"""Readable listing of a function: named branch targets, literal values, pool words.

Usage: python tools/disasm.py <address> <size> [--thumb]
Needs capstone (pip install capstone). Both sides of a comparison go through
the same code, so two listings differ only where the bytes differ.
"""
import re
import sys

import capstone

from target import Target

ARM = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
THUMB = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
PC_LOAD = re.compile(r'^(\w+), \[pc(?:, #(-?(?:0x)?[0-9a-f]+))?\]$')
PC_ADD = re.compile(r'^(\w+), pc, #((?:0x)?[0-9a-f]+)$')
BRANCH = re.compile(r'^#(0x[0-9a-f]+)$')
SWITCH = re.compile(r'^pc, \[pc, \w+, lsl #2\]$')  # armcc's jump through an inline table


def _value(target, value: int) -> str:
    """A pool word: a symbol name when it looks like an address, else the number."""
    if target.base <= (value & ~1) < target.end + 0x400000:  # image, then bss (size not known: 4 MB allowed)
        return target.name_of(value & ~1) if (value & ~1) < target.end or not value & 3 else f'0x{value:x}'
    return f'0x{value:x}'


def _walk(target, code: bytes, address: int, thumb: bool, regions, code_size):
    marked = dict(regions or [])
    literals, strings, labels = set(), set(), set()
    lines = []
    offsets = {}  # line number -> offset of the instruction on it
    at = 0
    mode = 't' if thumb else 'a'
    while at < len(code):
        # Past the instructions only the pool is left: stop after its last entry.
        past_code = code_size is not None and at >= code_size
        if past_code and not any(place >= at for place in literals | strings):
            break
        if at in marked:
            mode = marked[at]
        here = address + at
        left = len(code) - at
        if at in strings:
            end = code.find(b'\0', at)
            end = len(code) if end < 0 else end + 1
            end = min(len(code), (end + 3) & ~3)
            text = code[at:end].rstrip(b'\0').decode('latin-1')
            lines.append(f'.string {text!r}')
            at = end
            continue
        is_data = mode == 'd' or at in literals or past_code
        step = 2 if mode == 't' and not is_data else 4
        instruction = None
        if not is_data and left >= step:
            engine = THUMB if mode == 't' else ARM
            instruction = next(engine.disasm(code[at:at + 4], here, 1), None)
        if instruction is None:
            size = min(4, left)
            value = int.from_bytes(code[at:at + size], 'little')
            lines.append(f'.word {_value(target, value)}' if size == 4 else f'.byte 0x{value:x}')
            at += size
            continue
        mnemonic, operands = instruction.mnemonic, instruction.op_str
        pc = (here + 4) & ~3 if mode == 't' else here + 8
        load, add, branch = PC_LOAD.match(operands), PC_ADD.match(operands), BRANCH.match(operands)
        if mnemonic.startswith('ldr') and SWITCH.match(operands):
            # The table follows the next instruction; its entries point back into this function.
            entry = at + 8
            while entry + 4 <= len(code) and address <= int.from_bytes(code[entry:entry + 4], 'little') < address + len(code):
                literals.add(entry)
                entry += 4
        elif mnemonic.startswith(('ldr', 'vldr')) and load:
            where = pc + int(load[2] or '0', 0) - address
            literals.update(range(where, where + (8 if mnemonic.startswith('vldr') and load[1][0] == 'd' else 4), 4))
            if mnemonic.startswith('ldr') and 0 <= where <= len(code) - 4:
                operands = f'{load[1]}, ={_value(target, int.from_bytes(code[where:where + 4], "little"))}'
        elif mnemonic.startswith(('add', 'adr')) and add:
            where = pc + int(add[2], 0) - address
            if 0 <= where < len(code):
                strings.add(where)
                end = code.find(b'\0', where)
                operands = f'{add[1]}, pool string {code[where:end if end >= 0 else len(code)].decode("latin-1")!r}'
        elif mnemonic.startswith('b') and branch:
            goal = int(branch[1], 0)
            inside = address <= goal < address + len(code)
            if inside:
                labels.add(goal - address)
            operands = f'L{goal - address:x}' if inside else target.name_of(goal)
        offsets[len(lines)] = at
        lines.append(f'{mnemonic} {operands}'.strip())
        at += instruction.size
    # A branch target inside the function gets a label named after its offset.
    for line, offset in offsets.items():
        if offset in labels:
            lines[line] = f'L{offset:x}: {lines[line]}'
    return lines, at


def listing(target, code: bytes, address: int, thumb: bool, regions=None) -> list:
    """One text line per instruction or data word. `regions` are the object's
    mapping symbols, when there are any: [(offset, 'a' | 't' | 'd')]."""
    return _walk(target, code, address, thumb, regions, None)[0]


def function_size(target, address: int, code_size: int, thumb: bool, limit: int = 0x1000) -> int:
    """Size of a function with its literal pool, given the size of its
    instructions alone (what a disassembler reports). `limit` caps the search."""
    code = target.read(address, min(limit, target.end - address))
    return _walk(target, code, address, thumb, None, code_size)[1]


def main():
    arguments = [a for a in sys.argv[1:] if a != '--thumb']
    if len(arguments) != 2:
        raise SystemExit(__doc__)
    target = Target()
    address, size = int(arguments[0], 16), int(arguments[1], 16)
    print('\n'.join(listing(target, target.read(address, size), address, '--thumb' in sys.argv)))


if __name__ == '__main__':
    main()
