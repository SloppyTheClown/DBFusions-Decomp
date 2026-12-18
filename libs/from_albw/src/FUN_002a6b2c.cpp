// armcc: 4.1
// 0x2A6B2C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3C9420.cpp (ALBW 0x003C9420), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern u8 DAT_0079c230[];
extern u8 DAT_006d4074[];
extern "C" u8* FUN_00191720(void*);
extern "C" __svc(0x23) void closeHandle23(u32);
u32 FUN_002a6b2c(u32 a0, u32* a1, u32 a2) {
  u8* p = FUN_00191720(DAT_0079c230);
  if (p != 0) {
    *(u32*)p = (u32)DAT_006d4074;
    *(u32*)(p + 4) = a2;
    *a1 = (u32)p;
    return 0;
  }
  closeHandle23(a2);
  return 0xd8604659;
}
