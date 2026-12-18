// armcc: 5.04
// 0x338990. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3DE2E0.cpp (ALBW 0x003DE2E0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
#endif
extern s8 DAT_006ff678[];
extern u8 DAT_00813614[];
extern "C" void FUN_00148db8(void*, u32);
extern "C" void FUN_0033a0fc(void*, u32);
void FUN_00338990() {
  s8 a = DAT_006ff678[0];
  s8 b = DAT_006ff678[1];
  if ((a & ~b) != 0) {
    FUN_00148db8(DAT_006ff678 + 8, 1);
    u8 one = 1;
    DAT_006ff678[2] = one;
    FUN_0033a0fc(DAT_00813614, one);
    DAT_006ff678[1] = one;
  }
}
