// armcc: 4.1
// 0x33BEE8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3E1700.cpp (ALBW 0x003E1700), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern u8 DAT_00813614[];
extern "C" void FUN_00339510(void*, u32);
extern "C" void FUN_0033a094(void*, u32);
extern "C" void FUN_0033bee8(char* self, u32 v) {
    *(u8*)(self + 0xd) = (u8)v;
    if (v == 0) return;
    if (v == 1) {
        FUN_00339510(DAT_00813614, *(u32*)self & 0xff);
        *(u8*)(self + 0xc) = 0;
        FUN_0033a094(DAT_00813614, *(u32*)self & 0xff);
        return;
    }
    if (v == 2) {
        FUN_00339510(DAT_00813614, *(u32*)self & 0xff);
    }
}
