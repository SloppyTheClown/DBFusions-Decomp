// armcc: 5.04
// 0x337F50. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3DCDC4.cpp (ALBW 0x003DCDC4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned int u32;
typedef int s32;
#endif
struct This { u32* m0; s32 m4; u32 pad8; s32 m0c; };
extern void FUN_002fef5c(void*, const void*, u32);
void FUN_00337f50(This* self, const void* src, s32 n) {
  FUN_002fef5c(&self->m0[self->m0c], src, n * 4);
  s32 v = self->m0c + n;
  self->m0c = v;
  s32 mm = self->m4; if (v >= mm) self->m0c = 0;
}
