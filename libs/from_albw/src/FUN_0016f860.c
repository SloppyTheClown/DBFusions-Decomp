// armcc: 4.1
// armcc-flags: --c99
// 0x16F860. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/00561F74_replace_pragma1126.c (ALBW 0x00561F74), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned FUN_0016f8dc(unsigned, unsigned, unsigned);
unsigned FUN_0016f860(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned k1, r3, t2, t5, t6;
  r3 = 0;
  if (*(unsigned char *)((char *)a0) == 0) goto L8;
  t2 = *(unsigned char *)((char *)a0 + 1);
  if (t2 == 0) goto L4;
  if (t2 == 1) goto L6;
  goto L7;
L4:;
  if (*(unsigned char *)((char *)a0 + 2) == 0) goto L10;
  goto L7;
L6:;
  if (*(unsigned char *)((char *)a0 + 2) == 1) goto L10;
L7:;
  r3 = 1;
L8:;
  k1 = 0xF0040;
  *(unsigned *)((char *)a1) = r3;
  *(unsigned *)((char *)a1 + 4) = k1;
  t5 = a1 + 8;
  t6 = a0;
  if (a2 == 0) {
    t6 = t5;
  }
  if (a2 == 0) goto L11;
  return FUN_0016f8dc(*(unsigned *)((char *)t6 + 4) + 0x7C, t5, 1);
L10:;
  r3 = 2;
  goto L8;
L11:;
  return t6;
}
