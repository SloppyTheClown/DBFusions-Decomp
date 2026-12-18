"""Build a patched code.bin: retail code plus the functions in nonmatching/.

Usage: python tools/patch.py [--mods] [--src <dir>] [--install-azahar <user dir>] [--install-luma <sd root>]
                             [--uninstall]

nonmatching/ holds C++ that does what the retail function does but compiles
to other bytes (near_miss/, external/). The matching build never takes it; this
fixed-address build does, so it can be tested in an emulator. Every file must
carry the label described in nonmatching/README.md.

Code that changes the game on purpose (kind "mod") does not live in this repo, but
--src <its folder> --mods builds it. A mod that changes more than whole functions
passes a Change to run() from its own script.

Nothing moves: every function from --src (default nonmatching/) is compiled,
relocated to its retail address and written there, and it must fit the
retail slot (up to the next function's start, from config/<version>/
functions.csv, or to an unlisted function the game calls or points to). Everything else stays byte-for-byte retail; the tool checks
that no byte outside the patched slots changed.

Limits (each is reported, not silently patched around):
* a function that owns new data (strings, tables) cannot be placed: the data
  has no slot. Only data that already exists in the image may be used.
* armlink inlined bodies of two-instruction functions into their callers
  (place.py branch_inline); patching such a callee does not change those
  copies. A slot of 8 bytes or less is refused for that reason.

Writes build/patched/code.bin, code.ips (the same change as an IPS patch,
offsets into code.bin) and manifest.json. --install-* copies code.bin where
the emulator or Luma looks for an exefs code replacement:
  Azahar/Citra: <user dir>/load/mods/<title id>/exefs/code.bin
  Luma3DS:      <sd root>/luma/titles/<title id>/code.bin
The title id is the base game's: both load base-game mods for its update.
"""
import argparse
import csv
import hashlib
import json
import re
import shutil
import struct
import subprocess
import sys
from bisect import bisect_right
from pathlib import Path

import elf
from match import compile_command
from place import place
from target import BUILD, CONFIG, ROOT, Target

OUT = BUILD / 'patched'
LABEL = re.compile(r'// NOT BYTE-MATCHED\. Kind: (near miss|external|mod)\. Origin: (\S.*)\.\s*$')
FOLDER_KIND = {'near_miss': 'near miss', 'external': 'external'}
SMALLEST_SLOT = 9   # see the module docstring: slots of 8 bytes or less may be inlined by armlink
IPS_EOF = 0x454F46  # 'EOF': an IPS record may not start at this offset
IPS_MAX_RECORD = 0xFFFF
IPS_MERGE_GAP = 4   # join changed runs closer than this; a record header is 5 bytes


def function_starts():
    """Sorted retail function start addresses from functions.csv."""
    path = CONFIG / 'functions.csv'
    if not path.exists():
        raise SystemExit(f'missing {path}: the function list is needed for slot sizes')
    with open(path, newline='') as rows:
        return sorted(int(row['address'], 16) for row in csv.DictReader(rows))


def slot_size(starts, address, text_end):
    """Bytes from a function start to the next function start, or None if not a start."""
    index = bisect_right(starts, address) - 1
    if index < 0 or starts[index] != address:
        return None
    following = starts[index + 1] if index + 1 < len(starts) else text_end
    return following - address


def returns(instruction: int) -> bool:
    """Is this ARM word an unconditional return: bx lr, or pop {..., pc}."""
    return instruction == 0xE12FFF1E or instruction & 0xFFFF8000 == 0xE8BD8000


class HiddenEntries:
    """Retail functions that functions.csv does not list, found by how the game reaches them.

    Such a function looks like free space behind the one before it. 0x42DC80, right after 0x42DB28,
    was overwritten that way and the game crashed when it loaded a save."""

    def __init__(self, image: bytes, base: int, text_end: int):
        self.base = base
        self.words = struct.unpack(f'<{len(image) // 4}I', image[:len(image) // 4 * 4])
        self.references = []   # sorted (target, source)
        for index, word in enumerate(self.words):
            source = base + 4 * index
            if source < text_end and word >> 25 & 7 == 5 and word >> 28 != 15:   # b, bl
                offset = (word & 0xFFFFFF) - ((word & 0x800000) << 1)
                self.references.append((source + 8 + 4 * offset, source))
            # A data word may equal an address by chance: only one right after a return counts.
            if base < word < text_end and word % 4 == 0 and returns(self.words[(word - base) // 4 - 1]):
                self.references.append((word, source))
        self.references.sort()

    def limit(self, start: int, slot: int) -> int:
        """The slot, cut short at the first address in it that is entered from outside it."""
        first = bisect_right(self.references, (start, 0xFFFFFFFF))
        last = bisect_right(self.references, (start + slot - 1, 0xFFFFFFFF))
        within = self.references[first:last]
        # Code after an early return is reached by a branch inside the function: no new function.
        own = {target for target, source in within if start <= source < start + slot}
        for target, source in within:
            if target not in own:
                return target - start
        return slot


def changed_runs(old: bytes, new: bytes):
    """[(offset, length)] of differing bytes, runs closer than IPS_MERGE_GAP joined."""
    runs = []
    position = 0
    size = len(new)
    while position < size:
        if old[position] == new[position]:
            position += 1
            continue
        start = position
        end = position + 1
        while end < size:
            if old[end] != new[end]:
                end += 1
                continue
            gap_end = end
            while gap_end < size and gap_end - end < IPS_MERGE_GAP and old[gap_end] == new[gap_end]:
                gap_end += 1
            if gap_end < size and gap_end - end < IPS_MERGE_GAP:
                end = gap_end + 1
            else:
                break
        runs.append((start, end - start))
        position = end
    return runs


def make_ips(old: bytes, new: bytes) -> bytes:
    """IPS patch turning old into new (same length, under 16 MB)."""
    if len(old) != len(new) or len(new) > 0xFFFFFF:
        raise ValueError('IPS needs equal sizes under 16 MB')
    patch = bytearray(b'PATCH')
    for start, length in changed_runs(old, new):
        while length:
            if start == IPS_EOF:        # would read as the end marker: start one byte earlier
                start, length = start - 1, length + 1
            piece = min(length, IPS_MAX_RECORD)
            patch += start.to_bytes(3, 'big') + piece.to_bytes(2, 'big') + new[start:start + piece]
            start, length = start + piece, length - piece
    return bytes(patch + b'EOF')


def apply_ips(old: bytes, patch: bytes) -> bytes:
    """Apply an IPS patch (no RLE records); used to check make_ips."""
    if not patch.startswith(b'PATCH') or not patch.endswith(b'EOF'):
        raise ValueError('not an IPS patch')
    image = bytearray(old)
    position = 5
    while patch[position:position + 3] != b'EOF':
        offset = int.from_bytes(patch[position:position + 3], 'big')
        length = int.from_bytes(patch[position + 3:position + 5], 'big')
        if length == 0:
            raise ValueError('RLE record: not written by make_ips')
        image[offset:offset + length] = patch[position + 5:position + 5 + length]
        position += 5 + length
    return bytes(image)


def read_label(source: Path):
    """(kind, origin) from a nonmatching source's first line, or None."""
    with open(source, encoding='utf-8-sig') as text:
        found = LABEL.match(text.readline())
    return found.groups() if found else None


class Change:
    """What a mod kept outside this repo may add to the build. This one adds nothing."""

    origin = ''     # manifest text for the matched sources it rebuilds

    def matched_sources(self):
        """Byte-matched sources to rebuild; of those only the functions that change are patched in."""
        return []

    def unit(self, source: Path, folder: Path) -> Path:
        """The file to compile for `source`: itself, or a wrapper written to `folder`."""
        return source

    def apply(self, image: bytearray, target: Target, rebuilt):
        """Change `image` further. rebuilt = [(address, size)] already placed. Returns (manifest entries, problems)."""
        return [], []


def build(source_dir: Path, target: Target, mods=False, change=Change(), out=OUT):
    """Compile and place every source; returns (image, patches, failures)."""
    starts = function_starts()
    text_end = int(target.settings['text_end'], 16)
    hidden = HiddenEntries(target.image, target.base, text_end)
    image = bytearray(target.image)
    patches = []   # dicts for the manifest
    failures = []
    obj_dir = out / 'obj'
    obj_dir.mkdir(parents=True, exist_ok=True)
    sources = [(source, False) for source in sorted(source_dir.rglob('*.cpp'))]
    sources += [(source, True) for source in change.matched_sources()]
    for source, matched in sources:
        label = ('mod', change.origin) if matched else read_label(source)
        if label is None:
            failures.append(f'{source.name}: first line is not the NOT BYTE-MATCHED label (nonmatching/README.md)')
            continue
        kind, origin = label
        folder = None if matched else source.relative_to(source_dir).parts[0]
        if FOLDER_KIND.get(folder, kind) != kind:
            failures.append(f'{source.name}: labelled "{kind}" but is in {folder}/')
            continue
        if kind == 'mod' and not mods and not matched:
            continue
        obj = obj_dir / (source.stem + '.o')
        compiled = subprocess.run(compile_command(change.unit(source, obj_dir), obj, target.settings), capture_output=True, text=True)
        if compiled.returncode != 0:
            failures.append(f'{source.name}: compile error\n{(compiled.stdout + compiled.stderr).strip()}')
            continue
        result = place(elf.Object(obj.read_bytes()), target)
        failures += [f'{source.name}: {problem}' for problem in result.problems]
        for function in result.functions:
            where = f'{source.name}: {function.name} at 0x{function.address:X}'
            if function.problems:
                failures += [f'{where}: {problem}' for problem in function.problems]
                continue
            if matched and function.code == function.original:
                continue   # the change does not affect it
            slot = slot_size(starts, function.address, text_end)
            if slot is None and matched:
                slot = len(function.original)
            if slot is None:
                failures.append(f'{where}: not a retail function start (functions.csv)')
                continue
            slot = hidden.limit(function.address, slot)
            if slot < SMALLEST_SLOT:
                failures.append(f'{where}: slot is 0x{slot:X} bytes; armlink may have inlined it into callers')
                continue
            if len(function.code) > slot:
                failures.append(f'{where}: 0x{len(function.code):X} bytes do not fit the 0x{slot:X}-byte slot')
                continue
            start = function.address - target.base
            image[start:start + len(function.code)] = function.code
            patches.append({'name': function.name, 'address': f'0x{function.address:X}',
                            'size': len(function.code), 'slot': slot,
                            'kind': kind, 'origin': origin,
                            'matches_retail': function.code == function.original,
                            'source': (source.relative_to(ROOT) if ROOT in source.parents else source).as_posix()})
    changed, problems = change.apply(image, target, [(int(p['address'], 16), p['size']) for p in patches])
    patches += changed
    failures += problems
    patches.sort(key=lambda p: int(p['address'], 16))
    for first, second in zip(patches, patches[1:]):
        if int(first['address'], 16) + first['size'] > int(second['address'], 16):
            failures.append(f'{first["name"]} overlaps {second["name"]}')
    return image, patches, failures


def check_only_slots_changed(old: bytes, new: bytes, patches, base: int):
    """Every changed byte must lie inside a patched function's placed bytes."""
    allowed = [(int(p['address'], 16) - base, int(p['address'], 16) - base + p['size']) for p in patches]
    stray = []
    for start, length in changed_runs(old, new):
        for offset in range(start, start + length):
            if old[offset] != new[offset] and not any(lo <= offset < hi for lo, hi in allowed):
                stray.append(offset + base)
    return stray


def install(code_path: Path, destination: Path, uninstall: bool):
    if uninstall:
        if destination.exists():
            destination.unlink()
            print(f'removed {destination}')
        else:
            print(f'nothing installed at {destination}')
        return
    destination.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(code_path, destination)
    print(f'installed {destination}')


def run(source_dir: Path, target: Target, mods=False, change=Change(), out=OUT):
    """Build, check and write code.bin, code.ips and manifest.json to `out`; returns the path of code.bin."""
    image, patches, failures = build(source_dir.resolve(), target, mods, change, out)
    if failures:
        print('\n'.join(failures))
        raise SystemExit(f'FAILED: {len(failures)} problem(s); nothing written')
    stray = check_only_slots_changed(target.image, image, patches, target.base)
    if stray:
        raise SystemExit(f'FAILED: {len(stray)} byte(s) changed outside the patched slots, '
                         f'first at 0x{stray[0]:X} (a bug in this tool)')
    ips = make_ips(target.image, image)
    if apply_ips(target.image, ips) != image:
        raise SystemExit('FAILED: the IPS patch does not reproduce the image (a bug in this tool)')

    out.mkdir(parents=True, exist_ok=True)
    code_path = out / 'code.bin'
    code_path.write_bytes(image)
    (out / 'code.ips').write_bytes(ips)
    sha1 = hashlib.sha1(image).hexdigest()
    manifest = {'retail_sha1': target.settings['sha1'], 'sha1': sha1,
                'title_id': target.settings['title_id'].upper(), 'functions': patches}
    (out / 'manifest.json').write_text(json.dumps(manifest, indent=1))
    differing = [p for p in patches if not p['matches_retail']]
    for p in patches:
        note = '' if not p['matches_retail'] else ' (matches retail: move it to src/)'
        print(f'  {p["name"]} at {p["address"]}: 0x{p["size"]:X} of 0x{p["slot"]:X} bytes, {p["kind"]}{note}')
    shown = code_path.relative_to(ROOT) if ROOT in code_path.parents else code_path
    print(f'OK: {len(patches)} function(s), {len(differing)} differ from retail; '
          f'{shown.as_posix()} sha1 {sha1}, code.ips {len(ips)} bytes')
    return code_path


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    parser.add_argument('--src', type=Path, default=ROOT / 'nonmatching')
    parser.add_argument('--mods', action='store_true', help='also build sources of kind "mod" (they change the game)')
    parser.add_argument('--install-azahar', type=Path, metavar='USER_DIR')
    parser.add_argument('--install-luma', type=Path, metavar='SD_ROOT')
    parser.add_argument('--uninstall', action='store_true', help='remove what --install-* would write')
    args = parser.parse_args()

    target = Target()
    title_id = target.settings['title_id'].upper()
    if args.install_azahar and not (args.install_azahar / 'sdmc').is_dir():
        raise SystemExit(f'{args.install_azahar} has no sdmc folder: pass the Azahar user folder '
                         '(the one holding sdmc, nand, load, config)')
    if args.install_luma and not (args.install_luma / 'luma').is_dir():
        raise SystemExit(f'{args.install_luma} has no luma folder: pass the SD card root')
    destinations = []
    if args.install_azahar:
        destinations.append(args.install_azahar / 'load' / 'mods' / title_id / 'exefs' / 'code.bin')
    if args.install_luma:
        destinations.append(args.install_luma / 'luma' / 'titles' / title_id / 'code.bin')
    if args.uninstall:
        if not destinations:
            raise SystemExit('--uninstall needs --install-azahar or --install-luma')
        for destination in destinations:
            install(None, destination, True)
        return

    if not args.src.is_dir():
        raise SystemExit(f'{args.src} is not a folder')
    code_path = run(args.src, target, args.mods)
    for destination in destinations:
        install(code_path, destination, False)


if __name__ == '__main__':
    try:
        main()
    except KeyboardInterrupt:
        sys.exit(130)
