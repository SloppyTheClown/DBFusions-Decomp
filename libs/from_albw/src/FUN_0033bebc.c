// armcc: 4.1
// armcc-flags: --c99
// 0x33BEBC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003E16D4_replace_pragma1126.c (ALBW 0x003E16D4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned FUN_0033bd60(unsigned);
extern unsigned FUN_0033bee8(unsigned, unsigned);
void FUN_0033bebc(unsigned a0, unsigned a1)
{
  unsigned h901, t1;
  *(unsigned char *)((char *)a0 + 4) = a1;
  if (a1 == 1) {
    t1 = *(unsigned *)((char *)a0 + 0x68);
    FUN_0033bd60(t1);
  }
  h901 = a1;
  FUN_0033bee8(*(unsigned *)((char *)a0 + 0x68), h901);
  return;
}
