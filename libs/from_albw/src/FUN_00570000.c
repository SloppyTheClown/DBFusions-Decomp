// armcc: 4.1
// armcc-flags: --c99
// 0x570000. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0048C378_replace_rauto_1211.c (ALBW 0x0048C378), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned FUN_001921c8(unsigned, unsigned, unsigned, unsigned);
void FUN_00570000(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned t1, t2, t3, t4, t5, t7;
  if ((int)a1 < 0) {
    return;
  }
  t1 = *(unsigned *)((char *)a0);
  t2 = *(unsigned *)((char *)a0 + 4);
  t3 = t1 + 1;
  if ((int)t2 < (int)t3 || (int)t1 < (int)a1) {
    return;
  }
  if (((int)t2 < (int)t3 || (int)t1 > (int)a1) && ((int)t2 >= (int)t3 || (int)t2 > (int)t3)) {
    t4 = *(unsigned *)((char *)a0 + 8);
    t5 = a1 + 1;
    int t9 = t1 - a1;
    t7 = t4 + (t5 << 2);
    FUN_001921c8(t7, t4 + (a1 << 2), t9 << 2, t5);
  }
  *(unsigned *)((char *)*(unsigned *)((char *)a0 + 8) + (a1 << 2)) = a2;
  *(unsigned *)((char *)a0) = *(unsigned *)((char *)a0) + 1;
  return;
}
