// armcc: 5.04
// 0x338AD4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3DE504.cpp (ALBW 0x003DE504), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef float f32;
#endif
struct T { void* m0; u8 pad8[0x34 - 4]; f32 a[4]; f32 b[4]; f32 c[4]; };
void FUN_00338ad4(T* self, void* p) {
  self->m0 = p;
  for (int i = 0; i < 4; i++) {
    self->c[i] = 0.0f;
    self->b[i] = 0.0f;
    self->a[i] = 0.0f;
  }
}
