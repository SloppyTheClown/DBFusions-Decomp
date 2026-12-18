// armcc: 5.04
// 0x12E1A8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3D4978.cpp (ALBW 0x003D4978), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef short s16;
#endif
struct T { s16 a0; s16 a2; s16 a4; s16 a6; s16 a8; s16 aA; };
void FUN_0012e1a8(T* self) {
  if (self->a0 < 0x28) self->a0 = 0x28;
  if (self->a2 < 0x24) self->a2 = 0x24;
  if (self->a6 > 0x91) self->a6 = 0x91;
  if (self->a8 > 0x91) self->a8 = 0x91;
  if (self->aA > 0x91) self->aA = 0x91;
}
