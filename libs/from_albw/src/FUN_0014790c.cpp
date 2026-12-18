// armcc: 4.1
// 0x14790C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3C7AB0.cpp (ALBW 0x003C7AB0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct T { u8 pad[8]; u32 m8; };
extern "C" void FUN_00176838(u32);
extern "C" void FUN_00178a6c(u32);
T* FUN_0014790c(T* self) {
  u32* p = &self->m8;
  u32 v = *p;
  if ((v & ~1u) != 0) {
    if (v & 1) FUN_00176838(v);
    FUN_00178a6c(*p & ~1u);
    *p = 0;
  }
  return self;
}
