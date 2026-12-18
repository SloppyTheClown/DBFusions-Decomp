// armcc: 4.1
// armcc-flags: --c99
// 0x2ACF9C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D374C_replace_open_1208.c (ALBW 0x003D374C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern void FUN_0012d9c4(unsigned);
__svc(0x23) unsigned svc_23(void);
unsigned FUN_002acf9c(unsigned a0)
{
  unsigned h901, k1, t4, t8, t10;
  unsigned t11, t15;
  FUN_0012d9c4(a0 + 0x2C);
  a0 = a0 + 0x40;
  k1 = 0;
  if (*(unsigned *)((char *)a0) != 0) {
    svc_23();
    *(unsigned *)((char *)a0) = k1;
  }
  t4 = a0 + (-64);
  a0 = a0 + (-28);
  if (*(unsigned *)((char *)a0) != 0) {
    svc_23();
    *(unsigned *)((char *)a0) = k1;
  }
  t8 = t4 + 0x1C;
  h901 = t4 + 0x1C;
  if (*(unsigned *)((char *)h901) != 0) {
    svc_23();
    *(unsigned *)((char *)t8) = k1;
  }
  t10 = t8 + (-28);
  t11 = t10 + 0x10;
  if (*(unsigned *)((char *)t10 + 0x10) != 0) {
    svc_23();
    *(unsigned *)((char *)t11) = k1;
  }
  t15 = t10 + 8;
  if (*(unsigned *)((char *)t10 + 8) != 0) {
    svc_23();
    *(unsigned *)((char *)t15) = k1;
  }
  if (*(unsigned *)((char *)t10) != 0) {
    svc_23();
    *(unsigned *)((char *)t10) = k1;
  }
  return t10;
}
