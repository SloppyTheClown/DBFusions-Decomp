// armcc: 5.04
// 0x2AAAAC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3D112C.cpp (ALBW 0x003D112C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned int u32;
#endif
extern void* DAT_00711194;
extern void* DAT_00711190;
extern "C" u32 FUN_002ab174(u32);
extern "C" u32 FUN_002aacc0(u32);
u32 FUN_002aaaac(u32 a0) {
  if (DAT_00711194) return FUN_002ab174(a0);
  if (DAT_00711190) return FUN_002aacc0(a0);
  return 0xe0810bf8;
}
