# AGENTS.md - project adapter for the decomp skills

The skills in `.claude/skills/` are architecture-neutral; this file maps
their verbs to this project.

## Target
* Dragon Ball Fusions (3DS, USA), update v2.2.0 `code.bin`, loaded at
  0x100000 (text to 0x5E0000, then rodata and data; bss follows the image).
* ARMv6K (MPCore) with VFP; mostly ARM, some Thumb.
* Compilers: game code is ARM Compiler 5.04 [Build 82] (the default); library
  code is ARM Compiler 4.1 [Build 1454], chosen by a `// armcc: 4.1` line in the
  first 10 lines of a source file. Both use the flags in
  `config/v2.2.0/target.json`; never change them to get a match.
  `tools/target.py` explains how the two were told apart.
* Success = the function's compiled bytes equal the retail bytes at its
  address AND `ninja` reports the retail sha1 for the rebuilt `code.bin`.

## Verbs
| Verb | Command |
|---|---|
| configure | `python configure.py --armcc <4.1 armcc.exe> --armcc5 <5.04 armcc.exe> [--code-bin <code.bin>]` (again after adding/removing a source) |
| build + gate | `ninja` (compiles `src/` and `libs/*/src/`, places every function, checks the sha1; about a second) |
| match <file> | `python tools/match.py <source> [--size <hex>]` - verdict per function and a retail/yours listing where they differ |
| patched image | `python tools/patch.py [--mods] [--src <dir>] [--install-azahar <user dir>] [--install-luma <sd root>] [--uninstall]` - retail + `nonmatching/` at the retail slots, `build/patched/code.bin` + `code.ips`; for boot tests |
| disasm | `python tools/disasm.py <address> <size> [--thumb]` |
| report | `build/report.json` (written by `ninja`: matched functions and bytes) |
| publish progress | after a passing `ninja`: `python tools/report.py --update` (writes `config/v2.2.0/matched.csv`; commit it). CI (`.github/workflows/report.yml`) runs `python tools/report.py` to make the objdiff report for ByteMatch, artifact `USA_v2.2.0_report` |
| xref / permute | not set up yet |
| rules | `.claude/skills/decomp-code-rules/` |

## Writing a source file
* A function's symbol decides where it goes. Unknown names stay
  `extern "C" ... FUN_<8 hex digits>(...)` and data `DAT_<8 hex digits>`;
  these resolve by themselves. A real name needs a row in
  `config/v2.2.0/symbols.csv` (`name,address,kind`; the name as the compiler
  emits it, so mangled for C++; kind `arm`, `thumb`, `data` or `bss`).
  `match.py` prints the emitted name when it has no address for it.
* Several functions per file are fine; each is checked on its own.
* Thumb functions: `#pragma thumb` above them. A Thumb function must be listed
  as `thumb` in `symbols.csv` (callers need it to link as `blx`).
* A function's own data (`__FUNCTION__` strings, tables, statics) is compared
  with the image at the address the retail code refers to.
* A helper that is not inlined has no address and fails the file: give it its
  real address or make it inline the way the original did.
* Exception: a virtual function the retail linker dropped (armlink virtual
  function elimination: never called directly, so its vtable slots hold 0).
  When the only references to an unplaced function are words of its own
  vtable that are 0 in the image, the function is dropped and those words
  check as 0 (e.g. the empty D1 dtor of a subclass whose D0 is in retail).
  Any other reference to it is still a "no address" problem.
* Exception: a one-instruction function from another file (`X; bx lr`) that
  armlink inlined at every call and then dropped. Retail has `X` where the
  `bl` was. Leave it undefined and list it in `config/v2.2.0/linker_inlined.csv`
  (`name,instruction,source`: mangled name, the instruction word in hex, why);
  place.py writes that word over each `bl` to it. For an empty callee
  (`e1a00000`) it also does so for a conditional `bl`.
* File placement: `src/<original path>` when the binary names the file
  (`Z:\DOF\program\src\...` strings), else `src/unsorted/functions/<first 4 digits>/FUN_<address>.cpp`
  (`functions/0038/FUN_0038652c.cpp`). Files with many small hand-matched functions go to
  `src/unsorted/batches/<batch>/`.
  Library code (`// armcc: 4.1`) goes under `libs/<library>/`: Nintendo SDK
  in `libs/nn/src/nn/<module>/` (headers `libs/nn/include/nn/`), library
  functions of unknown family in `libs/unsorted/src/FUN_<address>.cpp`.
  Trivial one-liners matched by template (empty, getters, setters, thunks...)
  are grouped by shape in `src/unsorted/trivial/<shape>.cpp`; a function moves
  out to its owner's file once that is known.

* Markers in the first 10 lines: `// armcc: 4.1` picks the compiler, `// armcc-flags: <flags>` adds
  flags for this file only.
* `UNPLACED_<name>`: a function of a third-party file that retail does not have (dropped by the
  linker) or has in another form. It is neither placed nor counted; placed code may not refer to it.
  Also used (`extern "C"`) in `static_init/` for a function that only keeps an unused variable in the data layout.
* `src/unsorted/static_init/`: one file per static initialiser. armcc writes `__sti___<length>_<file name>_cpp...` from
  the file-scope objects, so renaming such a file means changing its row in `symbols.csv`.

## Layout
`src/`, `include/` = matched game source and headers; `libs/<name>/src`,
`libs/<name>/include` = library code (`nn` = Nintendo SDK, `unsorted` =
family not known yet; `zlib` = zlib 1.2.5, linked twice; `from_<project>` = byte-matching code from
that project, names are guesses; each is split into its own repo later);
**`nonmatching/` = everything that is not byte-matched** (patched image only, never counted; its README
has the label every file needs); `config/v2.2.0/` = target settings, symbols
and `functions.csv` (every function's address/size/mode), `report_functions.csv`
(progress denominator: address/size/game-or-library/name) and `matched.csv`
(last passing build's matches, for the CI report); `tools/` = the build (`elf.py`, `place.py`, `link.py`, `match.py`,
`disasm.py`, `patch.py`); `orig/v2.2.0/` = your code.bin (gitignored); `build/` = output.
