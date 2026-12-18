// armcc: 4.1
// 0x33B5B4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3E0D84.cpp (ALBW 0x003E0D84), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
#endif
struct T { u32 m0; s16 m4; u8 p6[0x6c - 6]; u16 m6c; };
extern u32 DAT_00813614[];
extern "C" void FUN_00339a10(void*, u32, s32);
void FUN_0033b5b4(T* self) {
  if (!(self->m6c & 0x8000)) return;
  FUN_00339a10(DAT_00813614, self->m0 & 0xff, self->m4);
  self->m6c &= ~0x8000;
}
