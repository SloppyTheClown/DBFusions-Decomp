# Contributing

Setup and build: see [README.md](README.md). Build/match commands and where
files go: see [AGENTS.md](AGENTS.md) (written for AI assistants, but it is
also the shortest reference for people).

## AI-assisted contributions
This project is itself built with AI assistance (see the README), so
AI-assisted pull requests are accepted on the same terms as ours:
* say in the PR that AI tools were used, and which;
* every function you mark as matched must pass `ninja` (retail sha1) and
  `python tools/match.py`, run by you, not only claimed;
* you have read what you submit: it follows the rules below and reads like
  code a programmer on the original team would have written.

## When a function counts as matched
Identical bytes are necessary but not enough. A matched function also has:
* **one declaration per type and per global**, in a header, not copied into
  each source file;
* **no offset casts** (`*(int *)((char *)p + 0x58)`): use a struct member,
  even a placeholder one;
* **real vtables**: virtual functions declared as `virtual` in their class;
* **no fake code**: no dummy temporaries, `volatile` locals, empty blocks,
  reused variables or other spellings whose only job is to steer the
  compiler;
* **no assembly**: no inline or embedded asm bodies.

A function that matches only with one of these is not matched yet; leave it
out or note it in the PR. Never change the compiler, its flags
(`config/v2.2.0/target.json`) or the target to get a match. That includes
optimisation pragmas: the older functions marked `// matches only with a
pragma` are stand-ins to be replaced, not examples to follow. When you find a
normal spelling for one, remove its mark (and the pragma, once nothing else in
the file needs it).

Compiler intrinsics that produce no instruction of their own, or only a `nop`
(`__schedule_barrier()`, `__memory_changed()`, `__nop()`), are a similar case.
The original source may have used them, but the bytes can't show it: some of
the uses here may only stand in for a normal spelling that is not known yet.
Try to match without them first, and replace one when you find that spelling.

## Style
* **Numbers:** hex in upper case (`0x9ABC`). Placeholder names keep the
  lower-case address the tools generate (`FUN_0039c7cc`, `DAT_006b1a20`).
* **Magic numbers and addresses** get a comment saying what they are and
  how we know.
* **Struct and class members** carry their offset on the left:
  ```cpp
  struct CharaStatus {
      /* 0x00 */ int hp;
      /* 0x04 */ int unk_04;
      /* 0x08 */ float speed;
  };
  ```
  Unknown members keep a placeholder named by offset (`unk_04`, or
  `u8 unk_10[0xC]` for a range). Do not delete members that look like
  padding until every function using the type is matched: code not yet
  decompiled may use them.
* **Types:** game code uses plain C types (`int`, `float`, `u8` where
  already used); SDK code uses the SDK's own typedefs (`s32`, `bit32`...).
  `int` and `long` are both 32-bit but mangle differently, so a C++ name
  in `symbols.csv` decides which one a parameter is.
* **Names:** use the game's own names first: `__FUNCTION__` strings,
  source paths (`Z:\DOF\program\src\...`) and assert text left in the
  binary. Otherwise a descriptive name you can justify, or keep the
  placeholder; a placeholder is better than a confident wrong name.
* **Headers:** forward-declare types instead of including their headers
  where a pointer or reference is enough.
* **Library code** (Nintendo SDK `nn::`, C/C++ runtime, middleware) is
  built with the older compiler: put `// armcc: 4.1` in the first 10 lines.
  It lives in `libs/<library>/` (`libs/nn/` for the SDK, laid out like
  zeldaret/3ds_sdk), not in `src/`.
  Game code is the priority; middleware (CRI, Pia, NEX) gets headers only,
  as game code needs them.
* Keep formatting changes and code changes in separate commits.
