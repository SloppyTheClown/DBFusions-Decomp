// armcc: 4.1
// armcc-flags: --c99
// 0x16042C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0010A98C.c (ALBW 0x0010A98C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
extern s8 DAT_006ff084;
extern void FUN_0011c358(u32, u8, u32);
extern void FUN_00176838(void);
void FUN_0016042c(u32 a0)
{
  u8 *base = (u8 *)0x1FF80000u;
  int r = (int)(a0 >> 27);
  u32 f;
  if (a0 & 0x80000000u) r -= 0x20;
  f = (base[0x14] & 1) | (u32)(int)DAT_006ff084;
  if (f == 0) {
    if (r == -1) FUN_0011c358(a0, 0, (u32)__return_address());
    FUN_00176838();
  } else if (r != -7 && r != 1) {
    FUN_0011c358(a0, 0, (u32)__return_address());
  }
}
