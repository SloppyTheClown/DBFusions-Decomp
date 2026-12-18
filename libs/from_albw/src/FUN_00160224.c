// armcc: 4.1
// armcc-flags: --c99
// 0x160224. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/001081A4_replace_pragma1126.c (ALBW 0x001081A4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned FUN_0016024c(unsigned, unsigned, unsigned);
void FUN_00160224(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned t1, t2, t4, ka1;
  t1 = a2 + 0xF00;
  t2 = t1 + 0xFF;
  ka1 = a0 + 0x14;
  *(unsigned *)((char *)ka1) = a1;
  t4 = (t2 >> 0xC) << 0xC;
  FUN_0016024c(a0, t4, a3);
  return;
}
