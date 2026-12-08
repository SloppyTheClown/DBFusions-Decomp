"""Build code.bin: place every compiled object over the retail image and check it.

Usage: python tools/link.py <output> <object>... (or @<file listing objects>)
Every function compiled from src/ is written at its retail address; the parts
no source covers yet stay as they are in your code.bin. The build passes only
if every function matches and the result has the retail sha1.
Writes <output> and build/report.json (what is matched, for progress).
"""
import hashlib
import json
import sys
from pathlib import Path

import elf
from place import place
from target import BUILD, ROOT, Target


def main():
    if len(sys.argv) < 3:
        raise SystemExit(__doc__)
    output = Path(sys.argv[1])
    objects = []
    for argument in sys.argv[2:]:
        objects += Path(argument[1:]).read_text().split() if argument.startswith('@') else [argument]
    target = Target()
    image = bytearray(target.image)
    placed = []   # (start, end, function name, object)
    failures = []
    for path in objects:
        result = place(elf.Object(Path(path).read_bytes()), target)
        failures += [f'{path}: {problem}' for problem in result.problems]
        for function in result.functions:
            if not function.matches:
                detail = '; '.join(function.problems) or 'bytes differ (python tools/match.py <source> shows where)'
                failures.append(f'{path}: {function.name} at 0x{function.address:X}: {detail}')
            start = function.address - target.base
            image[start:start + len(function.code)] = function.code
            placed.append((function.address, function.address + len(function.code), function.name, path))
    placed.sort()
    for (_, end, name, path), (start, _, other, other_path) in zip(placed, placed[1:]):
        if start < end:
            failures.append(f'{name} ({path}) overlaps {other} ({other_path})')

    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_bytes(image)
    sha1 = hashlib.sha1(image).hexdigest()
    if sha1 != target.settings['sha1']:
        failures.append(f'{output.name} sha1 is {sha1}, retail is {target.settings["sha1"]}')
    text_size = int(target.settings['text_end'], 16) - target.base
    matched = sum(end - start for start, end, _, _ in placed) if not failures else 0
    report = {
        'sha1': sha1,
        'ok': not failures,
        'functions': [{'name': name, 'address': f'0x{start:X}', 'size': end - start,
                       'object': Path(path).as_posix()} for start, end, name, path in placed],
        'matched_bytes': matched,
        'text_bytes': text_size,
    }
    (BUILD / 'report.json').write_text(json.dumps(report, indent=1))
    if failures:
        print('\n'.join(failures))
        raise SystemExit(f'FAILED: {len(failures)} problem(s)')
    print(f'OK: {output.relative_to(ROOT) if output.is_absolute() and ROOT in output.parents else output} '
          f'matches retail ({sha1}); {len(placed)} functions, {matched} bytes '
          f'= {100 * matched / text_size:.3f}% of text')


if __name__ == '__main__':
    main()
