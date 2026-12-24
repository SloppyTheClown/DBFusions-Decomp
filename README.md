# Dragon Ball Fusions decompilation

A work-in-progress matching decompilation of **Dragon Ball Fusions** (Nintendo
3DS, USA, update v2.2.0): C/C++ source that compiles back to a byte-identical
`code.bin` with the original compiler.

This repository contains **no game code or data**. You need your own legally
dumped copy of the game and its v2.2.0 update.

## Status
In progress: the build round-trips to the retail sha1, and matched functions
are listed in `config/v2.2.0/matched.csv`. Most are still in `src/unsorted/`
under placeholder names (`FUN_<address>`) until their owning class is known.
`ninja` prints the current count.

<!-- counts: written by tools/report.py --update -->
| Game code | Functions | Bytes |
|---|---|---|
| Matched | 7,266 (78.06%) | 856,984 (38.81%) |
| Matches only with a pragma | 71 (0.76%) | 8,744 (0.40%) |
| Total in the game | 9,308 | 2,207,876 |
<!-- end counts -->

"Matches only with a pragma" are functions that produce the retail bytes only
with an optimisation pragma (`#pragma O2`, `Ospace` or `Otime`) in their file.
The original source almost certainly had none there, so these are stand-ins
until a normal spelling is found. Each has a `// matches only with a pragma`
line above it, and no new ones are added. The badges below and ByteMatch count
both kinds together.

[![Code](https://bytematch.dev/SloppyTheClown/DBFusions-Decomp.svg?mode=shield&label=Code&measure=matched_code_percent)](https://bytematch.dev/SloppyTheClown/DBFusions-Decomp)
[![Functions](https://bytematch.dev/SloppyTheClown/DBFusions-Decomp.svg?mode=shield&label=Functions&measure=matched_functions)](https://bytematch.dev/SloppyTheClown/DBFusions-Decomp)

Live progress, split into game code and libraries (SDK, CRI, Pia, NEX,
runtime), is on [ByteMatch](https://bytematch.dev/SloppyTheClown/DBFusions-Decomp);
`python tools/report.py` prints the same numbers locally. Most matches so far
are small functions, which is why the function share is far ahead of the
byte share.

Progress is published as an objdiff report (artifact `USA_v2.2.0_report`,
read by [ByteMatch](https://bytematch.dev)). CI has no game files, so it cannot check matches itself:
`tools/report.py` builds the report from `config/v2.2.0/report_functions.csv`
(every function, game or library) and `config/v2.2.0/matched.csv`, which a
contributor refreshes with `python tools/report.py --update` after a passing
`ninja`. CI checks that every listed source file exists.

## Building
You need Windows, Python 3.10+, [ninja](https://ninja-build.org/), and the
two original compilers: **ARM Compiler 5.04 [Build 82]** (game code) and
**ARM Compiler 4.1 [Build 1454]** (library code; files marked `// armcc: 4.1`).
Neither is part of this repository.
1. Extract `code.bin` from your own v2.2.0 dump to `orig/v2.2.0/code.bin`
   (or pass its path with `--code-bin`).
2. `python configure.py --armcc <4.1 armcc.exe> --armcc5 <5.04 armcc.exe>`
3. `ninja` - compiles `src/` (game) and `libs/*/src/` (libraries), rebuilds
   `build/code.bin` and checks that it has the retail sha1.

To work on one file: `python tools/match.py src/<file>.cpp` compiles it and
shows, per function, whether it matches and where it differs
(`pip install capstone` for the listings).

## How the build works
This is a byte-matching build, so nothing in the image may move. Each
function in `src/` is compiled, placed at the retail address its symbol names
(`FUN_<address>` placeholders, or a row in `config/v2.2.0/symbols.csv`), its
relocations are applied there, and the bytes must equal the retail ones
(`tools/place.py`). Everything no source covers yet is taken from your
`code.bin`. A build where code can move (for mods) needs a real link with
relocations for the whole image; that is planned for later, and the sources
written now carry over to it.

## Code that is not byte-matched
Everything in `src/` and `libs/` is byte-matched; the build fails otherwise. Code that only does the
same as the game, comes from elsewhere without matching, or changes the game is kept apart in
[`nonmatching/`](nonmatching/README.md). Each source there says so in its first line, `ninja` never
compiles it and it is never counted as progress. `python tools/patch.py` puts it into a separate
patched image for testing and mods.

## AI use
**This project is developed with AI assistance.** Claude (Anthropic) does the
reverse engineering, writes and reviews source, and builds the tools; local
models draft candidate functions for small, simple cases. A human directs the
work and decides what is published. Commits made with Claude carry a
`Co-Authored-By: Claude` line.

What keeps AI output honest is the build, not the assistant's word:
* a function counts as matched only when the original compiler, with the
  original flags, turns its source into exactly the retail bytes, and the
  whole rebuilt `code.bin` keeps the retail sha1 (the functions that need an
  optimisation pragma are counted separately, see [Status](#status));
* matched source must also pass the code rules (no inline asm, no fake code
  that only steers the compiler, no changed build settings); see
  [CONTRIBUTING.md](CONTRIBUTING.md);
* every model-drafted function is reviewed (names, types, comments) before it
  enters `src/`.

Names and comments are interpretation and can be wrong even when the bytes
match; corrections are welcome.

## Credits
* [lemiur/Game-Decompilation-Skill-For-Claude](https://github.com/lemiur/Game-Decompilation-Skill-For-Claude)
  - the Claude decompilation skills used for matching work.
* [AlgebraManiacABC/3DS-Decomp-Pipeline](https://github.com/AlgebraManiacABC/3DS-Decomp-Pipeline)
  - 3DS split/link/verify pipeline studied.
* [zeldaret/oot3d](https://github.com/zeldaret/oot3d),
  [gradenGnostic/pokemoon](https://github.com/gradenGnostic/pokemoon),
  [mhvuze/mh4u-decomp](https://github.com/mhvuze/mh4u-decomp) - reference
  3DS decompilation setups studied.
* NecroRex - FusionStudio, a viewer and Blender add-on for the game's models,
  motions and effects. Its notes on the game's code gave the meaning and the
  proposed names of many functions here.
* [zeldaret/3ds_sdk](https://github.com/zeldaret/3ds_sdk) - 3DS SDK headers
  (error record layout).
* `albw-decomp-ai` contributors (MIT, `libs/from_albw/LICENSE`) and `oras-decomp` (CC0) - library
  functions that also match this game, in `libs/from_albw/` and `libs/from_oras/`. They were
  compiled and checked here like all other code.
* zlib 1.2.5 by Jean-loup Gailly and Mark Adler (zlib licence) in `libs/zlib/`, by way of
  `dqmj3-decomp` (CC0).
* [AI Signal: AI game decompilation how-to (2026)](https://aisignal.day/en/ai-game-decompile-howto-2026/)
  - workflow guide.
* Game code found by reverse engineering the game.

## License
The source and tools in this repository are released under
[CC0 1.0](LICENSE). This covers only the work written here, not the game.

Dragon Ball Fusions is © Bird Studio/Shueisha, Toei Animation, Bandai Namco
Entertainment. This project is not affiliated with or endorsed by them.
