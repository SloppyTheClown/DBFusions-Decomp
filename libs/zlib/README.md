# zlib 1.2.5

Third-party code under the zlib licence (`LICENSE`). The game links it twice, once built with
armcc 4.1 and once with armcc 5.04, so each copy has its own wrappers and names:

| Folder | What |
|---|---|
| `zlib-1.2.5/` | the zlib sources. Changed: `OTHER_*` guards in `deflate.c`, `trees.c`, `inflate.c` (each marked in place) |
| `src/armcc41/`, `src/armcc504/` | one wrapper per file; `names.h` gives each function its name in that copy |
| `include/sys/types.h` | empty stand-in, not part of zlib |

`UNPLACED_` names are functions that were not found in the game. They are compiled but neither
placed nor counted. In the 5.04 copy `inflate`, `fill_window`, `_tr_stored_block` and `crc32` are
in the game with different bytes, so their bodies are left out and they keep `FUN_` names.
`deflateBound` is identical in both copies and exists once; it is listed under 5.04.
