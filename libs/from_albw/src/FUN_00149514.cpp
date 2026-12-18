// armcc: 4.1
// 0x149514. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3D127C.cpp (ALBW 0x003D127C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef int s32;
#endif
extern "C" s32 FUN_00134fe4();
extern "C" s32 FUN_003005e4(const char*);
extern "C" s32 FUN_00150f1c(void*, const char*, s32, s32);
extern void* DAT_00711190;
extern const char DAT_005edd10[];
s32 FUN_00149514() {
  s32 r = FUN_00134fe4();
  bool neg = r < 0;
  if (neg) return r;
  return FUN_00150f1c(&DAT_00711190, DAT_005edd10, FUN_003005e4(DAT_005edd10), 0);
}
