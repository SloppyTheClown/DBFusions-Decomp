// armcc: 4.1
// armcc-flags: --c99
// 0x1792A0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0010AA40_replace_pragma1126.c (ALBW 0x0010AA40), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned FUN_00134fe4(void);
extern unsigned FUN_00176838(unsigned);
extern unsigned FUN_003005e4(unsigned);
extern unsigned FUN_00150f1c(unsigned, unsigned, unsigned, unsigned);
unsigned FUN_001792a0(unsigned a0, unsigned a1)
{
  unsigned r0, t1, t2, t3, t5, t6;
  t1 = FUN_00134fe4();
  t2 = t1 >> 0x1F;
  if (t2 != 0) {
    FUN_00176838(t2);
  }
  t3 = *(unsigned *)((char *)a0);
  r0 = t3;
  if (t3 != 0) {
    r0 = (-660536327);
  }
  if (t3 == 0) {
    t5 = FUN_003005e4(a1);
    t6 = FUN_00150f1c(a0, a1, t5, 0);
    r0 = t6;
    if ((int)(t6 & (-2147483647-1)) < 0) {
      r0 = (-652147717);
    }
  }
  return r0;
}
