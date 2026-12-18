// armcc: 5.04
// 0x2AAB50. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3D11D0.cpp (ALBW 0x003D11D0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned int u32;
#endif
extern void* DAT_00711194;
extern void* DAT_00711190;
extern "C" u32 FUN_002ab220(u32, u32, u32, u32, u32);
extern "C" u32 FUN_002aad6c(u32, u32, u32, u32, u32);
u32 FUN_002aab50(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
  if (DAT_00711194) return FUN_002ab220(a0, a1, a2, a3, a4);
  if (DAT_00711190) return FUN_002aad6c(a0, a1, a2, a3, a4);
  return 0xe0810bf8;
}
