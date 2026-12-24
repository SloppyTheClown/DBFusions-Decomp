"""Place a compiled object at its retail addresses and compare it with the image.

This is the project's linker for the matching build. Nothing can move in a
byte-matching build, so each function goes to the address its symbol names,
its relocations are applied there, and the result must equal the retail bytes.

Data a function owns (`__FUNCTION__` strings, tables, statics) is checked, not
placed: the retail word at each reference says where the data lives, and the
compiled bytes must equal the image there. Zero bytes at the end of a piece
are not compared, because the padding after it belongs to whatever follows.

Relocation formulas: "ELF for the ARM Architecture" (ARM IHI 0044), REL form,
so the addend is read from the place being relocated.
"""
from dataclasses import dataclass, field

import elf

R_ARM_NONE = 0
R_ARM_PC24 = 1
R_ARM_ABS32 = 2
R_ARM_REL32 = 3
R_ARM_THM_CALL = 10
R_ARM_CALL = 28
R_ARM_JUMP24 = 29
R_ARM_TARGET1 = 38  # armcc uses it like ABS32
ARM_LINKER_NOP = 0xE1A00000  # mov r0,r0: what armlink writes for --branchnop
ARM_BX_LR = 0xE12FFF1E
ARM_BL_ALWAYS = 0xEB         # top byte of an unconditional ARM bl
ARM_NOP = 0xE1A00000         # mov r0,r0, what armlink writes for a call to an empty function
# armlink's ARM->Thumb interworking veneer, placed right before its Thumb target:
# `add ip, pc, #1; bx ip` (pc reads veneer+8 = the target, +1 = Thumb state).
# Census of the retail text: 20 such veneers, no other veneer shape; every ARM
# b, conditional b or conditional bl to a Thumb function (142) goes through
# one, while all unconditional bl (1202) became blx and none use a veneer.
ARM_VENEER_ADD_IP_PC_1 = 0xE28FC001
ARM_VENEER_BX_IP = 0xE12FFF1C
ARM_VENEER_SIZE = 8
# A function of a third-party file that the game does not have (the linker dropped it) or has
# in another form. The name says so, and the function is neither placed nor counted.
UNPLACED = 'UNPLACED_'
GENERATED = '<Func'  # armcc's name for the array destructor helpers it writes


def _arm_uses_pc(instruction: int) -> bool:
    """True when an ARM instruction may read or write pc (or is a branch/ldm).

    Conservative bit-field check for armlink branch inlining: Rn (16-19), Rd
    (12-15) and, in register forms, Rm (0-3). movw/movt keep an immediate in
    bits 16-19, so only their Rd counts.
    """
    group = (instruction >> 25) & 7
    if group in (0b100, 0b101):          # ldm/stm, b/bl
        return True
    if (instruction >> 20) & 0xFB == 0x30:   # movw / movt (0011 0x00)
        return (instruction >> 12) & 0xF == 0xF
    fields = [(instruction >> 16) & 0xF, (instruction >> 12) & 0xF]
    if group in (0b000, 0b011):          # register operand forms
        fields.append(instruction & 0xF)
    return 0xF in fields


def branch_inline(callee_body: int, after: int):
    """What armlink's branch inlining writes in place of `bl callee`, or None.

    Fusions was linked with armlink branch inlining on: a bl to a function that
    is only `bx lr` becomes the NOP `mov r0,r0`, and a bl to `X; bx lr` becomes
    `X` (X not using pc and not a branch). Evidence (a census of the retail
    text): 0 of ~74 000 ARM bl call such a function, while
    3 544 call two-instruction functions; the one-instruction callees still
    called all use pc, branch, or are `mov r0,r0` (a branchnop'd tail call that
    was still a `b` when inlining ran). This is the retail `add r0,rN,#imm;
    mov r0,r0` pattern: an empty constructor called on a member or local.
    `callee_body`/`after` are the callee's first two words.
    """
    if callee_body == ARM_BX_LR:
        return ARM_LINKER_NOP
    if after == ARM_BX_LR and callee_body != ARM_LINKER_NOP and not _arm_uses_pc(callee_body):
        return callee_body
    return None


def _can_inline_call(kind, top_byte, instruction):
    """True when armlink replaces this call with the callee's one instruction.

    A conditional bl (R_ARM_JUMP24) is only known to be replaced when the callee is empty:
    the nop is then written without the condition (retail 0x45D164 after `ldreq`).
    """
    if kind in (R_ARM_CALL, R_ARM_PC24) and top_byte == ARM_BL_ALWAYS:
        return True
    return kind == R_ARM_JUMP24 and top_byte & 0x0F == 0x0B and instruction == ARM_NOP


@dataclass
class Function:
    name: str
    address: int
    thumb: bool
    code: bytes          # relocated
    original: bytes
    regions: list        # [(offset, 'a' | 't' | 'd')] from the mapping symbols
    problems: list = field(default_factory=list)

    @property
    def matches(self) -> bool:
        return not self.problems and self.code == self.original


@dataclass
class Result:
    functions: list
    problems: list       # object-level: unplaced functions, own data that differs

    @property
    def matches(self) -> bool:
        return not self.problems and all(f.matches for f in self.functions)


class RelocationError(Exception):
    pass


def _signed(value: int, bits: int) -> int:
    value &= (1 << bits) - 1
    return value - (1 << bits) if value >> (bits - 1) else value


def _word(buffer, at: int) -> int:
    return int.from_bytes(buffer[at:at + 4], 'little')


def _half(buffer, at: int) -> int:
    return int.from_bytes(buffer[at:at + 2], 'little')


def _apply(buffer: bytearray, kind: int, at: int, place: int, symbol: int, to_thumb: bool):
    """Apply one relocation. `symbol` is the target's even address."""
    if kind == R_ARM_NONE:
        return
    if kind in (R_ARM_ABS32, R_ARM_TARGET1, R_ARM_REL32):
        value = symbol + _word(buffer, at) - (place if kind == R_ARM_REL32 else 0)
        buffer[at:at + 4] = ((value | to_thumb) & 0xFFFFFFFF).to_bytes(4, 'little')
    elif kind in (R_ARM_CALL, R_ARM_JUMP24, R_ARM_PC24):
        instruction = _word(buffer, at)
        offset = symbol + (_signed(instruction, 24) << 2) - place
        if not -(1 << 25) <= offset < (1 << 25):
            raise RelocationError(f'branch out of range ({offset:+#x})')
        if to_thumb:
            # Only an unconditional bl can become blx <label> (0xFA/0xFB + H bit).
            if instruction >> 24 != 0xEB:
                raise RelocationError('ARM branch to a Thumb function needs a veneer')
            instruction = 0xFA000000 | ((offset >> 1) & 1) << 24
        elif offset & 3:
            raise RelocationError('ARM branch to an unaligned address')
        elif offset == -4:
            # armlink --branchnop (its default): a relocated branch whose target
            # is the next instruction (pc+8-4) becomes a NOP, and armlink's ARM
            # NOP is `mov r0,r0` even for ARMv6K. This is the retail
            # `ldr r0,[r0,#imm]; mov r0,r0` pattern: a tail call into the
            # function placed right after (e.g. 0x408998 -> 0x4089A0).
            buffer[at:at + 4] = ARM_LINKER_NOP.to_bytes(4, 'little')
            return
        else:
            instruction &= 0xFF000000
        buffer[at:at + 4] = (instruction | (offset >> 2) & 0xFFFFFF).to_bytes(4, 'little')
    elif kind == R_ARM_THM_CALL:
        # ARMv6 Thumb bl: two halfwords with 11 offset bits each (22-bit, x2).
        high, low = _half(buffer, at), _half(buffer, at + 2)
        offset = symbol + (_signed((high & 0x7FF) << 11 | (low & 0x7FF), 22) << 1) - place
        opcode = 0xF800
        if not to_thumb:
            # blx to ARM counts from the word-aligned pc and clears bit 12.
            offset += place & 2
            opcode = 0xE800
            if offset & 3:
                raise RelocationError('Thumb blx to an unaligned address')
        if not -(1 << 22) <= offset < (1 << 22):
            raise RelocationError(f'Thumb bl out of range ({offset:+#x}); retail may use a veneer')
        buffer[at:at + 2] = (0xF000 | (offset >> 12) & 0x7FF).to_bytes(2, 'little')
        buffer[at + 2:at + 4] = (opcode | (offset >> 1) & 0x7FF).to_bytes(2, 'little')
    else:
        raise RelocationError(f'relocation type {kind} is not supported')


class _Placer:
    def __init__(self, obj: elf.Object, target):
        self.obj = obj
        self.target = target
        self.code_at = {}   # code section index -> address
        self.anchors = {}   # data section index -> {offset in section: retail address}
        self.problems = []
        self.eliminated = set()  # code section indices dropped by virtual function elimination

    def run(self) -> Result:
        code = [s for s in self.obj.sections if s.is_code and s.size]
        data = [s for s in self.obj.sections if s.is_data and s.size]
        primary = {}
        for section in code:
            primary[section.index] = self._place_code(section)
        for section in code:
            if section.index not in self.code_at:
                primary[section.index] = self._place_generated(section, code)
        for section in data:
            self.anchors[section.index] = {}
            for symbol in self.obj.symbols_in(section):
                address = self.target.address_of(symbol.name) if symbol.bind != elf.STB_LOCAL else None
                if address is not None:
                    self.anchors[section.index][symbol.value] = address
        # Every reference to own data tells where that data is in the image.
        for section in code:
            if section.index in self.code_at:
                self._collect_anchors(section, lambda offset, s=section: self.code_at[s.index] + offset)
        for _ in range(len(data) + 1):  # data pointing at data: settle in passes
            before = sum(len(a) for a in self.anchors.values())
            for section in data:
                self._collect_anchors(section, lambda offset, s=section: self._data_address(s, offset))
            if before == sum(len(a) for a in self.anchors.values()):
                break
        self.eliminated = self._eliminated_virtuals(code)
        for section in code:
            if section.index in self.code_at or section.index in self.eliminated:
                continue
            functions = [s.name for s in self.obj.symbols_in(section) if s.type == elf.STT_FUNC]
            if functions and all(name.startswith(UNPLACED) for name in functions):
                continue  # still an error if placed code refers to it (_resolve)
            names = ', '.join(functions)
            self.problems.append(f'no address for {names or section.name}: name it FUN_<address> or add it '
                                 f'to symbols.csv (a helper that was not inlined shows up here too)')

        functions = []
        for section in code:
            if section.index not in self.code_at:
                continue
            address = self.code_at[section.index]
            symbol = primary[section.index]
            buffer, problems = self._relocate(section, lambda offset, a=address: a + offset)
            regions = sorted((s.value, s.name[1]) for s in self.obj.symbols_in(section)
                             if s.name[:2] in ('$a', '$t', '$d'))
            functions.append(Function(symbol.name, address, bool(symbol.value & 1), bytes(buffer),
                                      self.target.read(address, section.size), regions, problems))
        for section in data:
            self._check_data(section)
        return Result(functions, self.problems)

    def _place_code(self, section):
        functions = [s for s in self.obj.symbols_in(section) if s.type == elf.STT_FUNC]
        for symbol in functions:
            address = self.target.address_of(symbol.name)
            if address is None:
                continue
            if (address & 1) != (symbol.value & 1):
                self.problems.append(f'{symbol.name}: compiled as {"Thumb" if symbol.value & 1 else "ARM"}, '
                                     f'but the symbol list says {"Thumb" if address & 1 else "ARM"}')
            self.code_at[section.index] = (address & ~1) - (symbol.value & ~1)
            return symbol
        return None  # run() decides: dropped by the linker, or a problem

    def _place_generated(self, section, code):
        """Place a helper armcc made up itself (`<Func1>`: destroys a file-scope array).

        Such a function has no name to look up, but the file's static initialiser passes its
        address to __aeabi_atexit: the retail word at that reference is where it lives. Its
        code is compared with retail like any other function's."""
        functions = [s for s in self.obj.symbols_in(section) if s.type == elf.STT_FUNC]
        if len(functions) != 1 or not functions[0].name.startswith(GENERATED):
            return None
        for user in code:
            if user.index not in self.code_at:
                continue
            for relocation in user.relocations:
                if (self.obj.symbols[relocation.symbol].section != section.index
                        or relocation.type not in (R_ARM_ABS32, R_ARM_TARGET1)):
                    continue
                address = self.target.word(self.code_at[user.index] + relocation.offset)
                if (address & 1) == (functions[0].value & 1) and self.target.base <= address < self.target.end:
                    self.code_at[section.index] = (address & ~1) - (functions[0].value & ~1)
                    return functions[0]
        return None

    def _eliminated_virtuals(self, code):
        """Unplaced code sections the retail linker dropped by virtual function elimination.

        armlink removes a virtual function that is never called directly and writes 0 into
        its vtable slots (seen as D1 = 0 in the Base5169C0 subclass vtables). A section
        counts as dropped only when something refers to it and every reference from placed
        code or own data is a vtable word that is 0 in retail; any other reference (a call,
        a nonzero slot) leaves it a normal 'no address' problem."""
        unplaced = {s.index for s in code if s.index not in self.code_at}
        verdict = {index: False for index in unplaced}  # False = no reference seen yet
        for section in self.obj.sections:
            if section.index not in self.code_at and section.index not in self.anchors:
                continue  # unplaced code, debug info, armcc's VFE notes: not image references
            for relocation in section.relocations:
                target = self.obj.symbols[relocation.symbol].section
                if target not in unplaced or verdict[target] is None:
                    continue
                zero_slot = False
                if section.index in self.anchors and relocation.type in (R_ARM_ABS32, R_ARM_TARGET1):
                    place = self._data_address(section, relocation.offset)
                    zero_slot = (place is not None and self.target.base <= place < self.target.end - 3
                                 and self.target.word(place) == 0)
                verdict[target] = True if zero_slot else None  # None = kept: a real reference
        return {index for index, dropped in verdict.items() if dropped}

    def _data_address(self, section, offset: int):
        """Retail address of an offset in an own-data section, from the nearest anchor at or before it."""
        anchors = self.anchors[section.index]
        before = [o for o in anchors if o <= offset]
        if before:
            return anchors[max(before)] + offset - max(before)
        if anchors:  # bytes ahead of the first referenced piece: assume they sit right before it
            return anchors[min(anchors)] - (min(anchors) - offset)
        return None

    def _collect_anchors(self, section, address_of):
        for relocation in section.relocations:
            symbol = self.obj.symbols[relocation.symbol]
            if symbol.section not in self.anchors or relocation.type not in (R_ARM_ABS32, R_ARM_TARGET1):
                continue
            place = address_of(relocation.offset)
            if place is None or not self.target.base <= place < self.target.end - 3:
                continue
            offset = symbol.value + _word(section.data, relocation.offset)
            self.anchors[symbol.section].setdefault(offset, self.target.word(place))

    def _resolve(self, symbol):
        """(even address, is Thumb function) of a relocation's target symbol."""
        if symbol.section == elf.SHN_ABS:
            return symbol.value, False
        if symbol.section == elf.SHN_UNDEF:
            address = self.target.address_of(symbol.name)
            if address is None:
                raise RelocationError(f'no address for {symbol.name}: name it FUN_/DAT_<address> '
                                      f'or add it to symbols.csv')
            return address & ~1, bool(address & 1)
        if symbol.section in self.code_at:
            thumb = symbol.type == elf.STT_FUNC and bool(symbol.value & 1)
            return self.code_at[symbol.section] + (symbol.value & ~1), thumb
        raise RelocationError(f'{symbol.name or "a section"} is in a part of this object that has no address')

    def _arm_to_thumb_veneer(self, thumb_function: int) -> int:
        """Address of the retail ARM->Thumb veneer in front of a Thumb function."""
        veneer = thumb_function - ARM_VENEER_SIZE
        if self.target.base <= veneer and \
                self.target.word(veneer) == ARM_VENEER_ADD_IP_PC_1 and \
                self.target.word(veneer + 4) == ARM_VENEER_BX_IP:
            return veneer
        raise RelocationError(f'ARM branch to Thumb 0x{thumb_function:X} needs a veneer, '
                              f'and the image has none in front of it')

    def _relocate(self, section, address_of):
        buffer = bytearray(section.data)
        problems = []
        for relocation in section.relocations:
            if relocation.type == R_ARM_NONE:
                continue  # changes no byte: armcc names library parts (_printf_str, ..) this way so that the linker keeps them
            symbol = self.obj.symbols[relocation.symbol]
            at = relocation.offset
            try:
                if symbol.section in self.eliminated:
                    # Vtable slot of a function the linker dropped: retail holds 0 there.
                    buffer[at:at + 4] = (0).to_bytes(4, 'little')
                elif symbol.section in self.anchors:
                    # Own data: the reference must be an absolute word; its value is the anchor.
                    if relocation.type not in (R_ARM_ABS32, R_ARM_TARGET1):
                        raise RelocationError(f'relocation type {relocation.type} to own data is not supported')
                    offset = symbol.value + _word(section.data, at)
                    address = self.anchors[symbol.section].get(offset)
                    if address is None:
                        raise RelocationError('reference to own data from a place outside the image')
                    buffer[at:at + 4] = address.to_bytes(4, 'little')
                elif symbol.section == elf.SHN_UNDEF and symbol.name in self.target.linker_inlined and \
                        _can_inline_call(relocation.type, buffer[at + 3],
                                         self.target.linker_inlined[symbol.name]):
                    # A `X; bx lr` callee from another file that armlink inlined at every
                    # call and then removed: the bl becomes X (config linker_inlined.csv).
                    buffer[at:at + 4] = self.target.linker_inlined[symbol.name].to_bytes(4, 'little')
                else:
                    address, thumb = self._resolve(symbol)
                    if relocation.type in (R_ARM_CALL, R_ARM_PC24) and not thumb and \
                            buffer[at + 3] == ARM_BL_ALWAYS and self.target.base <= address < self.target.end - 7:
                        # The callee's retail bytes equal ours in a matching build.
                        inlined = branch_inline(self.target.word(address), self.target.word(address + 4))
                        if inlined is not None:
                            buffer[at:at + 4] = inlined.to_bytes(4, 'little')
                            continue
                    if thumb and relocation.type in (R_ARM_CALL, R_ARM_JUMP24, R_ARM_PC24) and \
                            buffer[at + 3] != ARM_BL_ALWAYS:
                        # Only an unconditional bl can become blx; anything else reaches
                        # the Thumb function through the veneer armlink put in front of it.
                        address, thumb = self._arm_to_thumb_veneer(address), False
                    _apply(buffer, relocation.type, at, address_of(at), address, thumb)
            except RelocationError as error:
                problems.append(f'+0x{at:X}: {error}')
        return buffer, problems

    def _check_data(self, section):
        anchors = self.anchors[section.index]
        if not anchors:
            names = [s.name for s in self.obj.symbols_in(section) if s.type != elf.STT_SECTION and s.name[:1] != '$']
            if names and all(name.startswith(UNPLACED) for name in names):
                return
            self.problems.append(f'{section.name}: 0x{section.size:X} bytes of data that no placed function '
                                 f'refers to, so they cannot be checked')
            return
        if section.type == elf.SHT_NOBITS:
            # The image is padded with zeros to a whole page, so the start of retail's .bss lies
            # inside it. There (and only there) the image must hold zeros for the whole piece.
            starts = sorted(anchors)
            for offset, end in zip(starts, starts[1:] + [section.size]):
                address = anchors[offset]
                if address < self.target.end and (
                        address < self.target.zero_tail or
                        any(self.target.read(address, min(end - offset, self.target.end - address)))):
                    self.problems.append(f'{section.name}+0x{offset:X}: zero-initialised data, but the retail '
                                         f'reference points into the image (0x{address:X})')
            return
        buffer, problems = self._relocate(section, lambda offset: self._data_address(section, offset))
        self.problems += [f'{section.name}{p}' for p in problems]
        starts = sorted(anchors)
        pieces = [(0, starts[0])] if starts[0] else []
        pieces += [(start, end) for start, end in zip(starts, starts[1:] + [section.size])]
        for start, end in pieces:
            ours = bytes(buffer[start:end]).rstrip(b'\0')
            address = self._data_address(section, start)
            try:
                theirs = self.target.read(address, len(ours))
            except ValueError:
                theirs = None
            if ours != theirs:
                self.problems.append(f'{section.name}+0x{start:X}: own data differs from the image at '
                                     f'0x{address:X}: ours {ours[:24]!r}, retail {theirs and theirs[:24]!r}')


def place(obj: elf.Object, target) -> Result:
    return _Placer(obj, target).run()
