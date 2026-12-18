"""Compile one source file and compare each of its functions with the retail bytes.

Usage: python tools/match.py <source> [--size <hex>] [--quiet]
  --size   bytes of retail code to show for a function that does not match
           (default: the compiled size). Use the function's real size when the
           attempt is shorter or longer than the original.
  --quiet  verdict lines only, no listings.
Exit code 0 when every function in the file matches.
"""
import difflib
import subprocess
import sys
from pathlib import Path

import elf
from disasm import listing
from place import place
from target import BUILD, ROOT, Target, compiler, extra_flags, include_dirs


def compile_command(source: Path, obj: Path, settings: dict) -> list:
    includes = [arg for folder in include_dirs() for arg in ('-I', str(folder))]
    return [compiler(source), *settings['flags'], *extra_flags(source), *includes, str(source), '-c', '-o', str(obj)]


def show_difference(target, function, size: int):
    theirs = listing(target, target.read(function.address, size), function.address, function.thumb,
                     function.regions if size == len(function.code) else None)
    ours = listing(target, function.code, function.address, function.thumb, function.regions)
    width = min(44, max(len(line) for line in theirs + ['retail']))
    print(f'    {"retail":<{width}} | yours')
    matcher = difflib.SequenceMatcher(a=theirs, b=ours, autojunk=False)
    for tag, a0, a1, b0, b1 in matcher.get_opcodes():
        for row in range(max(a1 - a0, b1 - b0)):
            left = theirs[a0 + row] if a0 + row < a1 else ''
            right = ours[b0 + row] if b0 + row < b1 else ''
            print(f'  {" " if tag == "equal" else "!"} {left:<{width}} | {right}')


def main():
    arguments = sys.argv[1:]
    quiet = '--quiet' in arguments
    size = None
    if '--size' in arguments:
        size = int(arguments[arguments.index('--size') + 1], 16)
        del arguments[arguments.index('--size'):arguments.index('--size') + 2]
    sources = [a for a in arguments if not a.startswith('--')]
    if len(sources) != 1:
        raise SystemExit(__doc__)
    target = Target()
    source = Path(sources[0]).resolve()
    obj = BUILD / 'match' / (source.stem + '.o')
    obj.parent.mkdir(parents=True, exist_ok=True)
    compiled = subprocess.run(compile_command(source, obj, target.settings), capture_output=True, text=True)
    if compiled.returncode != 0:
        print('COMPILE ERROR')
        print((compiled.stdout + compiled.stderr).strip())
        raise SystemExit(2)
    result = place(elf.Object(obj.read_bytes()), target)
    for function in result.functions:
        verdict = 'MATCH' if function.matches else 'DIFFERENT'
        print(f'{verdict} {function.name} at 0x{function.address:X} (0x{len(function.code):X} bytes)')
        for problem in function.problems:
            print(f'  problem {problem}')
        if not function.matches and not quiet:
            show_difference(target, function, size or len(function.code))
    for problem in result.problems:
        print(f'PROBLEM {problem}')
    if not result.functions and not result.problems:
        print('PROBLEM the file defines no function')
        raise SystemExit(1)
    raise SystemExit(0 if result.matches else 1)


if __name__ == '__main__':
    main()
