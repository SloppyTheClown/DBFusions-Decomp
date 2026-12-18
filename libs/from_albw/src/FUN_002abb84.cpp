// armcc: 5.04
// 0x2ABB84. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3D2210.cpp (ALBW 0x003D2210), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct T { u8 p0[0x130]; u8 b130; u8 p1[0x138 - 0x131];
           u32 m138, m13c, m140, m144, m148, m14c, m150, m154, m158, m15c, m160; };
extern "C" void FUN_002aba68(T*);
T* FUN_002abb84(T* self) {
  self->b130 = 0;
  self->m138 = 0;
  self->m144 = 0; self->m148 = 0; self->m14c = 0; self->m150 = 0;
  self->m154 = 0; self->m158 = 0; self->m15c = 0; self->m160 = 0;
  self->m13c = 0; self->m140 = 0;
  FUN_002aba68(self);
  return self;
}
