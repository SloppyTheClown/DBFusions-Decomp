# semantic/ - equivalent but not yet matching

C++ for functions that compile to *different* bytes than retail but are
believed to do the same thing (near misses: register choice, scheduling,
block order). The matching build (`ninja`) ignores this folder.
`python tools/patch.py` compiles it into a fixed-address patched code.bin
(`build/patched/`), so the code can be boot-tested before it matches.

Rules:
* One function per slot; it must fit the retail slot (up to the next
  function's start) and use only data that already exists in the image.
* When a file starts to match, move it to `src/` and delete it here.
* "Believed equivalent" is not proven: a boot that never reaches the
  function shows nothing. Note in the file which game action runs it, once
  known.

| File | Retail difference |
|---|---|
| FUN_00179444.cpp | fatal-error throw: registers for the three constants only |
| FUN_00397158.cpp | remove id from list: where i=0 is set |
| FUN_0039c7cc.cpp | flag clear: count register and mov/movne order |
| FUN_0040726c.cpp | register allocation only |
| FUN_004072c4.cpp | scheduling: a load before vmrs |
| FUN_004dfb18.cpp | register allocation only |
