# Repo rules

Read `AGENTS.md` for the build/match verbs and layout.

* Never add game data: no code.bin, generated asm, assets or keys.
* Matched code follows `.claude/skills/decomp-code-rules/`: no inline asm,
  never edit the build settings or the target to get a match.
* Every magic number/address gets a comment with its why.
