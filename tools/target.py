"""The build target: the retail image, its settings and its symbol addresses."""
import csv
import hashlib
import json
import os
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
VERSION = 'v2.2.0'
CONFIG = ROOT / 'config' / VERSION
ORIGINAL = ROOT / 'orig' / VERSION / 'code.bin'
BUILD = ROOT / 'build'
# Game code lives in src/ + include/; each library (Nintendo SDK, runtime...)
# has its own libs/<name>/src + libs/<name>/include, like oot3d's library/
# and RedPepper's Library/ (split into their own repos later).
LIBS = ROOT / 'libs'


def source_roots() -> list:
    """Folders whose .c/.cpp files are built: src/ and every libs/*/src/."""
    return [ROOT / 'src', *sorted(LIBS.glob('*/src'))]


def include_dirs() -> list:
    """-I folders, game headers first: include/ then every libs/*/include/."""
    return [ROOT / 'include', *sorted(LIBS.glob('*/include'))]

# Placeholder names carry their own address, so only real names and Thumb
# functions need a row in symbols.csv.
PLACEHOLDER = re.compile(r'^(FUN|DAT)_([0-9a-fA-F]{8})$')
# The same names as the C++ compiler mangles them: `void FUN_0010abcd(int)` -> _Z12FUN_0010abcdi,
# `void Foo::FUN_0010abcd()` -> _ZN3Foo12FUN_0010abcdEv (12 = the name's length).
MANGLED_PLACEHOLDER = re.compile(r'^_Z(?:NK?(?:\d+[A-Za-z_]\w*?)+)?12(FUN|DAT)_([0-9a-fA-F]{8})')


class Target:
    def __init__(self):
        self.settings = json.loads((CONFIG / 'target.json').read_text())
        self.base = int(self.settings['load_address'], 16)
        original = original_path()
        if not original.exists():
            raise SystemExit(f'missing {original}: copy code.bin from your own {VERSION} dump to '
                             f'orig/{VERSION}/ or pass configure.py --code-bin <path> (see README.md)')
        self.image = original.read_bytes()
        found = hashlib.sha1(self.image).hexdigest()
        if found != self.settings['sha1']:
            raise SystemExit(f'{original.name} has sha1 {found}, expected {self.settings["sha1"]}: '
                             f'this is not the {VERSION} code.bin')
        self.end = self.base + len(self.image)  # bss starts here
        # After the last nonzero byte come .bss variables and page padding, all zero in the image.
        self.zero_tail = self.base + len(self.image.rstrip(b'\0'))
        self.symbols = {}  # name -> (address, kind)
        with open(CONFIG / 'symbols.csv', newline='') as rows:
            for row in csv.DictReader(rows):
                self.symbols[row['name']] = (int(row['address'], 16), row['kind'])
        # Functions armlink inlined at every call and then dropped (no retail address):
        # name -> the one instruction of their `X; bx lr` body, written in place of each bl.
        self.linker_inlined = {}
        inlined_list = CONFIG / 'linker_inlined.csv'
        if inlined_list.exists():
            with open(inlined_list, newline='') as rows:
                for row in csv.DictReader(rows):
                    self.linker_inlined[row['name']] = int(row['instruction'], 16)
        self.thumb = {address for address, kind in self.symbols.values() if kind == 'thumb'}
        self.names = {address: name for name, (address, _kind) in self.symbols.items()}

    def address_of(self, name: str):
        """Address of a symbol, with bit 0 set for a Thumb function. None if unknown."""
        if name in self.symbols:
            address, kind = self.symbols[name]
            return address | 1 if kind == 'thumb' else address
        placeholder = PLACEHOLDER.match(name) or MANGLED_PLACEHOLDER.match(name)
        if placeholder:
            address = int(placeholder[2], 16)
            return address | 1 if address in self.thumb else address
        return None

    def name_of(self, address: int) -> str:
        """A name for an (even) address inside the image or bss, for listings."""
        if address in self.names:
            return self.names[address]
        text_end = int(self.settings['text_end'], 16)
        return f'FUN_{address:08x}' if address < text_end else f'DAT_{address:08x}'

    def read(self, address: int, size: int) -> bytes:
        start = address - self.base
        if start < 0 or start + size > len(self.image):
            raise ValueError(f'0x{address:X}+0x{size:X} is outside the image')
        return self.image[start:start + size]

    def word(self, address: int) -> int:
        return int.from_bytes(self.read(address, 4), 'little')


def _local(key: str):
    """A machine-specific setting recorded by configure.py."""
    local = BUILD / 'local.json'
    return json.loads(local.read_text()).get(key) if local.exists() else None


def original_path() -> Path:
    """Your code.bin: where configure.py --code-bin pointed, else orig/<version>/."""
    return Path(os.environ.get('CODE_BIN') or _local('code_bin') or ORIGINAL)


# Two compilers (found 2026-11-24): game code was built with ARM Compiler
# 5.04 (build 82 reproduces it), the libraries with 4.1 (build 1454). 5.04 is
# the only one that splits a +0x4988 member load as `add #0x4000; ldr [#0x988]`
# and the only one that gives game code's `movhs #1; movlo #0` order; 4.1 is the
# only one that copies library structs with `vldmia/vstmia`. A source file
# names its compiler with a `// armcc: 4.1` line near the top; without one it
# builds with 5.04.
COMPILER_MARKER = '// armcc: 4.1'
MARKER_LINES = 10  # the marker must be within the first lines of the file


def wants_armcc41(source) -> bool:
    """True when the source file carries the `// armcc: 4.1` marker."""
    with open(source, encoding='utf-8', errors='replace') as text:
        return any(line.strip() == COMPILER_MARKER for _, line in zip(range(MARKER_LINES), text))


FLAGS_MARKER = '// armcc-flags:'


def extra_flags(source) -> list:
    """Flags from a `// armcc-flags: ...` line near the top of the file.

    For library files whose original build used other settings (zlib: C90...).
    They go after the target's flags, and armcc lets the last one win."""
    with open(source, encoding='utf-8', errors='replace') as text:
        for _, line in zip(range(MARKER_LINES), text):
            if line.startswith(FLAGS_MARKER):
                return line[len(FLAGS_MARKER):].split()
    return []


def compiler(source=None) -> str:
    """Path of the armcc.exe for `source` (5.04 unless it is marked 4.1).

    The ARMCC variable overrides both (compiler sweeps). Without a source the
    5.04 path is returned."""
    path = os.environ.get('ARMCC')
    if not path:
        key = 'armcc' if source is not None and wants_armcc41(source) else 'armcc5'
        path = _local(key)
    if not path or not Path(path).exists():
        raise SystemExit('armcc not found: run configure.py --armcc <ARM Compiler 4.1 build 1454 '
                         'armcc.exe> --armcc5 <ARM Compiler 5.04 build 82 armcc.exe>, or set ARMCC')
    return path
