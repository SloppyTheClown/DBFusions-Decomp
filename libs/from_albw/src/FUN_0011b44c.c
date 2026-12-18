// armcc: 4.1
// armcc-flags: --c99
// 0x11B44C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/005FEB58_replace_pragma1126.c (ALBW 0x005FEB58), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern char DAT_006fef14[];
extern char DAT_006ff504[];
extern void FUN_00301e60(void *, unsigned);
extern unsigned FUN_0012c60c(void);
unsigned FUN_0011b44c(unsigned a0)
{
  unsigned t1, t4, t6, t7, v0, v1;
  t1 = (unsigned)DAT_006ff504;
  v1 = 0x854;
  *(unsigned *)((char *)t1) = a0;
  FUN_00301e60((void *)(a0), v1);
  v0 = FUN_0012c60c();
  t4 = *(unsigned *)((char *)t1);
  *(unsigned *)((char *)t4 + 0x800) = v0;
  if (v0 == 0) {
    v0 = (unsigned)DAT_006fef14;
    t6 = *(unsigned *)((char *)v0);
    if (t6 != 0) {
      t7 = 0;
      v1 = 0x100;
      v0 = 0x10000;
      ((unsigned (*)(unsigned, unsigned, unsigned, unsigned))t6)(v0, v1, t7, t4);
    }
    v1 = 0;
    v0 = (-1);
    *(unsigned *)((char *)t1) = v1;
    return v0;
  }
  v1 = 1;
  v0 = 0;
  *(unsigned *)((char *)t1 + 4) = v1;
  return v0;
}
