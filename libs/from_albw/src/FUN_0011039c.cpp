// armcc: 4.1
// 0x11039C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/perm_local/imported/func_003CD2EC.cpp (ALBW 0x003CD2EC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
struct T {
u32 m0;
u8 b[0xc];
u32 a[0xc];
s32 b2[0xc];
};
void FUN_0011039c(T* self) {
  self->m0 = 0;
  for (unsigned int i = 0; 0xc > i; i++) {
    self->b[i] = 0;
    (*self).a[i] = 0;
self->b2[i] = -1;
     do {} while (0);
  }
}
