// armcc: 4.1
// armcc-flags: --c99
// 0x183D40. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0056137C_replace_pragma1126.c (ALBW 0x0056137C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned FUN_0015f4ec(unsigned, unsigned);
unsigned FUN_00183d40(unsigned a0, unsigned a1)
{
  unsigned lv[2];
  unsigned t1, t2, t3, t4, t5, t6, t7;
  t1 = *(unsigned *)((char *)a0);
  t2 = t1 & (-2);
  t3 = FUN_0015f4ec((unsigned)&lv[0], t2);
  t4 = t3 & (-2147483647-1);
  if ((int)t4 >= 0) {
    t5 = *(unsigned *)((char *)&lv[0]);
    t6 = *(unsigned *)((char *)&lv[1]);
    t7 = a0 + 0xC;
    *(unsigned *)((char *)t7) = t5;
    *(unsigned *)((char *)t7 + 4) = t6;
    *(unsigned *)((char *)a1) = t5;
    *(unsigned *)((char *)a1 + 4) = t6;
  } else {
    *(unsigned *)((char *)a0 + 0xC) = 0;
    *(unsigned *)((char *)a0 + 0x10) = 0;
  }
  return t3;
}
