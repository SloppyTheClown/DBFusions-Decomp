"""Minimal reader for the 32-bit little-endian ARM ELF objects armcc writes.

Only what the build needs: sections, symbols and REL relocations.
Layouts are from the ELF specification (Elf32_Ehdr, Elf32_Shdr, Elf32_Sym,
Elf32_Rel).
"""
import struct
from dataclasses import dataclass, field

SHT_PROGBITS = 1
SHT_SYMTAB = 2
SHT_RELA = 4
SHT_NOBITS = 8
SHT_REL = 9
SHF_ALLOC = 0x2
SHF_EXECINSTR = 0x4
SHN_UNDEF = 0
SHN_ABS = 0xFFF1
STT_OBJECT = 1
STT_FUNC = 2
STT_SECTION = 3
STB_LOCAL = 0


@dataclass
class Relocation:
    offset: int   # where in the section
    type: int     # R_ARM_* number
    symbol: int   # index into Object.symbols


@dataclass
class Section:
    index: int
    name: str
    type: int
    flags: int
    data: bytes   # empty for SHT_NOBITS
    size: int
    relocations: list = field(default_factory=list)

    @property
    def is_code(self) -> bool:
        return self.type == SHT_PROGBITS and bool(self.flags & SHF_ALLOC) and bool(self.flags & SHF_EXECINSTR)

    @property
    def is_data(self) -> bool:
        return (self.type in (SHT_PROGBITS, SHT_NOBITS) and bool(self.flags & SHF_ALLOC)
                and not self.flags & SHF_EXECINSTR)


@dataclass
class Symbol:
    name: str
    value: int
    size: int
    type: int
    bind: int
    section: int  # section index, SHN_UNDEF or SHN_ABS


class Object:
    def __init__(self, raw: bytes):
        if raw[:6] != b'\x7fELF\x01\x01':
            raise ValueError('not a 32-bit little-endian ELF file')
        shoff, = struct.unpack_from('<I', raw, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from('<HHH', raw, 0x2E)
        headers = [struct.unpack_from('<10I', raw, shoff + i * shentsize) for i in range(shnum)]

        def string(table: bytes, at: int) -> str:
            return table[at:table.index(b'\0', at)].decode('latin-1')

        def body(header) -> bytes:
            return b'' if header[1] == SHT_NOBITS else raw[header[4]:header[4] + header[5]]

        names = body(headers[shstrndx])
        self.sections = [Section(i, string(names, h[0]), h[1], h[2], body(h), h[5])
                         for i, h in enumerate(headers)]
        self.symbols = []
        for h in headers:
            if h[1] != SHT_SYMTAB:
                continue
            strings = body(headers[h[6]])  # sh_link = its string table
            table = body(h)
            for at in range(0, len(table), 16):
                name, value, size, info, _other, shndx = struct.unpack_from('<IIIBBH', table, at)
                self.symbols.append(Symbol(string(strings, name), value, size, info & 0xF, info >> 4, shndx))
        for h in headers:
            if h[1] == SHT_RELA:
                raise ValueError('RELA relocations are not expected from armcc')
            if h[1] != SHT_REL:
                continue
            target = self.sections[h[7]]  # sh_info = the section the entries apply to
            table = body(h)
            for at in range(0, len(table), 8):
                offset, info = struct.unpack_from('<II', table, at)
                target.relocations.append(Relocation(offset, info & 0xFF, info >> 8))

    def symbols_in(self, section: Section) -> list:
        return [s for s in self.symbols if s.section == section.index]
