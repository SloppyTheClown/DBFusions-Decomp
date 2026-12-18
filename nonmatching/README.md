# nonmatching/ - code that is NOT byte-matched

Nothing in this folder is part of the matching decompilation. `ninja` never compiles it, it is not
in `matched.csv`, and it is not counted as progress. Byte-matched code is in `src/` and `libs/`,
and only there.

| Folder | What | In the patched image |
|---|---|---|
| `near_miss/` | our C++ that should do what the retail function does, but compiles to other bytes | always |
| `external/` | the same, taken from another project (origin and licence in the file) | always |

`python tools/patch.py` builds this folder into `build/patched/code.bin` at the retail addresses.

## Mods
Code that changes what the game does on purpose is not kept here. It is in the port's repo,
`DBFusions-Recomp`, under `mods/`. `python tools/patch.py --src <mod folder> --mods` builds such a source.

## Rules
* The first line of every source is
  `// NOT BYTE-MATCHED. Kind: <near miss|external|mod>. Origin: <this project | project, commit, path, licence>.`
  `patch.py` refuses a file without it, and `configure.py` refuses a file with it in `src/` or `libs/`.
* Follow it with `// Retail difference:` (mods: `// Changes:`) and `// Tested:` lines. Say what
  was run. "Not tested" is a valid entry, "should work" is not.
* One function per slot. It must fit the retail slot (up to the next function's start) and may use
  only data that already exists in the image.
* When a file starts to match, move it to `src/` without the label and delete it here.
* A boot that never reaches the function proves nothing about it.
