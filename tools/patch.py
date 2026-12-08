"""Build a patched code.bin: retail code plus semantic (non-matching) functions.

Usage: python tools/patch.py [--src <dir>] [--install-azahar <user dir>]
                             [--install-luma <sd root>] [--uninstall]

A semantic function is C++ that does what the retail function does but does
not compile to the same bytes yet (a near miss). The matching build cannot
take it; this fixed-address build can, so it can be boot-tested in an
emulator before it matches, and it is the first step toward mods.

Nothing moves: every function from --src (default semantic/) is compiled,
relocated to its retail address and written there, and it must fit the
retail slot (up to the next function's start, from config/<version>/
functions.csv). Everything else stays byte-for-byte retail; the tool checks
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
import shutil
import subprocess
import sys
from bisect import bisect_right
from pathlib import Path

import elf
from match import compile_command
from place import place
from target import BUILD, CONFIG, ROOT, Target

OUT = BUILD / 'patched'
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


def build(source_dir: Path, target: Target):
    """Compile and place every source; returns (image, patches, failures)."""
    starts = function_starts()
    text_end = int(target.settings['text_end'], 16)
    image = bytearray(target.image)
    patches = []   # dicts for the manifest
    failures = []
    obj_dir = OUT / 'obj'
    obj_dir.mkdir(parents=True, exist_ok=True)
    for source in sorted(source_dir.rglob('*.cpp')):
        obj = obj_dir / (source.stem + '.o')
        compiled = subprocess.run(compile_command(source, obj, target.settings), capture_output=True, text=True)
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
            slot = slot_size(starts, function.address, text_end)
            if slot is None:
                failures.append(f'{where}: not a retail function start (functions.csv)')
                continue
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
                            'matches_retail': function.code == function.original,
                            'source': (source.relative_to(ROOT) if ROOT in source.parents else source).as_posix()})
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


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    parser.add_argument('--src', type=Path, default=ROOT / 'semantic')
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
    image, patches, failures = build(args.src.resolve(), target)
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

    OUT.mkdir(parents=True, exist_ok=True)
    code_path = OUT / 'code.bin'
    code_path.write_bytes(image)
    (OUT / 'code.ips').write_bytes(ips)
    sha1 = hashlib.sha1(image).hexdigest()
    manifest = {'retail_sha1': target.settings['sha1'], 'sha1': sha1,
                'title_id': title_id, 'functions': patches}
    (OUT / 'manifest.json').write_text(json.dumps(manifest, indent=1))
    differing = [p for p in patches if not p['matches_retail']]
    for p in patches:
        note = '' if not p['matches_retail'] else ' (matches retail: move it to src/)'
        print(f'  {p["name"]} at {p["address"]}: 0x{p["size"]:X} of 0x{p["slot"]:X} bytes{note}')
    print(f'OK: {len(patches)} function(s), {len(differing)} differ from retail; '
          f'build/patched/code.bin sha1 {sha1}, code.ips {len(ips)} bytes')
    for destination in destinations:
        install(code_path, destination, False)


if __name__ == '__main__':
    try:
        main()
    except KeyboardInterrupt:
        sys.exit(130)
