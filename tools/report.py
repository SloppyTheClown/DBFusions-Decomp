"""Progress report for ByteMatch (objdiff report format, version 2).

CI has no code.bin (it is never committed), so CI cannot build or check
matches. The report is therefore made from two committed lists that contain
no game bytes:

* config/v2.2.0/report_functions.csv - every function: address, size, side
  (game/library), name. The denominator; changes only when the function
  list or the game/library labels change.
* config/v2.2.0/matched.csv - the functions the last passing local build
  placed: address, size (including its literal pool), source file. Written
  by `--update`, which refuses unless that build passed the sha1 gate.

Usage:
  python tools/report.py --update        after `ninja` passes, before committing
                                         (also refreshes the counts in README.md)
  python tools/report.py [-o report.json]  build the report (CI does this)

Matched sizes override the list's sizes, because the list leaves out a
function's literal pool and the build includes it.
"""
import argparse
import csv
import json
import posixpath
import re
import sys
from collections import defaultdict
from pathlib import Path, PurePosixPath

ROOT = Path(__file__).resolve().parent.parent
CONFIG = ROOT / 'config' / 'v2.2.0'
FUNCTIONS_CSV = CONFIG / 'report_functions.csv'
MATCHED_CSV = CONFIG / 'matched.csv'
README = ROOT / 'README.md'
# The line above a function that needs `#pragma O2`/`Ospace`/`Otime` in its file to match. The build
# accepts it, but the original source almost certainly had no such pragma, so it is counted apart.
PRAGMA_MARK = re.compile(r'^// matches only with a pragma: #pragma \w+\n.*?FUN_([0-9a-fA-F]{8})\s*\(', re.M)
README_COUNTS = re.compile(r'(<!-- counts: written by tools/report.py --update -->\n).*?(<!-- end counts -->)', re.S)
BUILD_REPORT = ROOT / 'build' / 'report.json'
SOURCE_SUFFIXES = ('.cpp', '.c', '.s')
# Units group functions by side and 64 KB of address space: armlink placed
# objects in link order, so nearby functions mostly come from the same
# library or game area. Real per-file units come once functions are in their
# original files (src/<original path>).
UNIT_SPAN = 0x10000
SIDES = {'game': 'Game code', 'library': 'Libraries (SDK, CRI, Pia, NEX, runtime)'}
# Where a side's source lives, for units with nothing matched yet.
SIDE_SOURCE_ROOTS = {'game': 'src', 'library': 'libs'}


def fail(message: str):
    sys.exit(f'report.py: {message}')


def source_for(object_path: str) -> str:
    """build/obj/src/x/y.o -> src/x/y.cpp (whichever source suffix exists)."""
    relative = Path(object_path).relative_to('build/obj').with_suffix('')
    for suffix in SOURCE_SUFFIXES:
        candidate = relative.with_suffix(suffix)
        if (ROOT / candidate).exists():
            return candidate.as_posix()
    fail(f'no source file for {object_path}')


def update_matched():
    """Copy the passing build's matched list into config/ (run locally)."""
    if not BUILD_REPORT.exists():
        fail(f'{BUILD_REPORT.relative_to(ROOT)} missing: run ninja first')
    build = json.loads(BUILD_REPORT.read_text())
    if not build.get('ok'):
        fail('the last build failed its sha1 gate; fix it before updating matched.csv')
    rows = sorted((int(f['address'], 16), f['size'], source_for(f['object']))
                  for f in build['functions'])
    with open(MATCHED_CSV, 'w', newline='') as handle:
        out = csv.writer(handle, lineterminator='\n')
        out.writerow(['address', 'size', 'source'])
        for address, size, source in rows:
            out.writerow([f'{address:08X}', f'{size:X}', source])
    print(f'wrote {len(rows)} matched functions to {MATCHED_CSV.relative_to(ROOT).as_posix()}')


def read_csv(path: Path) -> list[dict]:
    if not path.exists():
        fail(f'{path.relative_to(ROOT).as_posix()} missing')
    with open(path, newline='') as handle:
        return list(csv.DictReader(handle))


def pragma_matches() -> set[int]:
    """Addresses of the matched functions whose source carries the pragma mark."""
    rows = read_csv(MATCHED_CSV)
    marked = set()
    for source in {row['source'] for row in rows}:
        path = ROOT / source
        if path.exists():
            marked |= {int(a, 16) for a in PRAGMA_MARK.findall(path.read_text(encoding='utf-8'))}
    return marked & {int(row['address'], 16) for row in rows}


def game_counts() -> dict:
    """Matched game functions and bytes, split into clean and pragma-only matches."""
    game = {int(r['address'], 16): int(r['size'], 16) for r in read_csv(FUNCTIONS_CSV) if r['side'] == 'game'}
    matched = {int(r['address'], 16): int(r['size'], 16) for r in read_csv(MATCHED_CSV)}
    matched = {a: size for a, size in matched.items() if a in game}
    pragma = pragma_matches() & matched.keys()
    total_bytes = sum(matched.get(a, size) for a, size in game.items())
    return {'functions': len(game), 'bytes': total_bytes,
            'clean': (len(matched) - len(pragma), sum(s for a, s in matched.items() if a not in pragma)),
            'pragma': (len(pragma), sum(matched[a] for a in pragma))}


def update_readme():
    """Rewrite the table of counts between the two marker comments in README.md."""
    counts = game_counts()
    lines = ['| Game code | Functions | Bytes |', '|---|---|---|']
    for key, label in (('clean', 'Matched'), ('pragma', 'Matches only with a pragma')):
        n, size = counts[key]
        lines.append(f'| {label} | {n:,} ({percent(n, counts["functions"]):.2f}%) '
                     f'| {size:,} ({percent(size, counts["bytes"]):.2f}%) |')
    lines.append(f'| Total in the game | {counts["functions"]:,} | {counts["bytes"]:,} |')
    text, found = README_COUNTS.subn(lambda m: m[1] + '\n'.join(lines) + '\n' + m[2],
                                     README.read_text(encoding='utf-8'))
    if found != 1:
        fail('README.md has no single block of counts to update')
    README.write_text(text, encoding='utf-8')


def percent(part: int, total: int) -> float:
    return 100.0 * part / total if total else 0.0


def measures(functions: list[dict]) -> dict:
    """objdiff Measures; 64-bit fields are strings in protobuf JSON."""
    total = sum(f['size'] for f in functions)
    matched = sum(f['size'] for f in functions if f['matched'])
    matched_n = sum(1 for f in functions if f['matched'])
    return {
        'fuzzy_match_percent': percent(matched, total),
        'total_code': str(total),
        'matched_code': str(matched),
        'matched_code_percent': percent(matched, total),
        'total_functions': len(functions),
        'matched_functions': matched_n,
        'matched_functions_percent': percent(matched_n, len(functions)),
        'complete_code': str(matched),
        'complete_code_percent': percent(matched, total),
    }


def unit_source_path(side: str, members: list[dict]) -> str | None:
    """Folder for ByteMatch's "View source" (unit metadata.source_path).

    Our units are address ranges, not files, so this is the deepest folder
    holding every matched function of the unit. ByteMatch searches a folder
    for files named after the function's start address (FUN_<address>.cpp
    style) and falls back to the whole repo, so a broad folder still works.
    None when the matches share no folder (library code placed in both
    libs/ and src/unsorted/trivial/): the field is then left out and
    ByteMatch searches the whole repo.
    """
    folders = [str(PurePosixPath(f['source']).parent) for f in members if f['source']]
    if not folders:
        return SIDE_SOURCE_ROOTS[side]
    return posixpath.commonpath(folders) or None


def build_report() -> dict:
    functions = {}
    for row in read_csv(FUNCTIONS_CSV):
        address = int(row['address'], 16)
        functions[address] = {'address': address, 'size': int(row['size'], 16),
                              'side': row['side'], 'name': row['name'],
                              'matched': False, 'source': None}
    problems = []
    for row in read_csv(MATCHED_CSV):
        address = int(row['address'], 16)
        function = functions.get(address)
        if function is None:
            problems.append(f'0x{address:X} is matched but not in report_functions.csv')
        elif not (ROOT / row['source']).exists():
            problems.append(f'0x{address:X}: source {row["source"]} is missing (stale matched.csv?)')
        else:
            function.update(matched=True, size=int(row['size'], 16), source=row['source'])
    if problems:
        fail('\n  '.join(['matched.csv does not fit the repo:'] + problems[:20]))

    groups = defaultdict(list)
    for function in functions.values():
        groups[(function['side'], function['address'] // UNIT_SPAN * UNIT_SPAN)].append(function)

    units = []
    for (side, start), members in sorted(groups.items()):
        members.sort(key=lambda f: f['address'])
        unit_measures = measures(members)
        unit_measures['total_units'] = 1
        complete = all(f['matched'] for f in members)
        unit_measures['complete_units'] = int(complete)
        units.append({
            'name': f'{side}/{start:08X}-{start + UNIT_SPAN - 1:08X}',
            'measures': unit_measures,
            'sections': [{'name': '.text', 'size': unit_measures['total_code'],
                          'fuzzy_match_percent': unit_measures['fuzzy_match_percent']}],
            'functions': [{
                'name': f['name'],
                'size': str(f['size']),
                'fuzzy_match_percent': 100.0 if f['matched'] else 0.0,
                'address': str(f['address']),
                'metadata': {'virtual_address': str(f['address'])},
            } for f in members],
            'metadata': {'complete': complete, 'progress_categories': [side]},
        })
        source_path = unit_source_path(side, members)
        if source_path:
            units[-1]['metadata']['source_path'] = source_path

    everything = list(functions.values())
    top = measures(everything)
    top['total_units'] = len(units)
    top['complete_units'] = sum(1 for u in units if u['metadata']['complete'])
    categories = []
    for side, label in SIDES.items():
        members = [f for f in everything if f['side'] == side]
        categories.append({'id': side, 'name': label, 'measures': measures(members)})
    return {'version': 2, 'measures': top, 'units': units, 'categories': categories}


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    parser.add_argument('--update', action='store_true',
                        help='write config/v2.2.0/matched.csv from the last passing build')
    parser.add_argument('-o', '--output', type=Path, default=Path('report.json'))
    args = parser.parse_args()
    if args.update:
        update_matched()
        update_readme()
        return
    report = build_report()
    args.output.write_text(json.dumps(report, indent=1) + '\n')
    lines = [f'{args.output}: version 2, {len(report["units"])} units']
    for name, block in [('all', report['measures'])] + [
            (c['id'], c['measures']) for c in report['categories']]:
        lines.append(f'  {name:8} {block["matched_functions"]:6} / {block["total_functions"]:6} '
                     f'functions, {int(block["matched_code"]):9,} / {int(block["total_code"]):9,} '
                     f'bytes ({block["matched_code_percent"]:.3f}%)')
    counts = game_counts()
    lines.append(f'  of the game functions, {counts["pragma"][0]} ({counts["pragma"][1]:,} bytes) match only with a pragma')
    print('\n'.join(lines))


if __name__ == '__main__':
    main()
