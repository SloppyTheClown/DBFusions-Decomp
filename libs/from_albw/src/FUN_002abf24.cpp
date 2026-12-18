// armcc: 4.1
// 0x2ABF24. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds4/f_3D25C8.cpp (ALBW 0x003D25C8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS4_H
#define DS4_H
typedef unsigned short u16;
typedef unsigned int u32;
#endif
extern "C" u32 FUN_002abf24(u32* a0, u16* p) {
    if (p[0] != 0x2f) return 0xe0e046c9u;
    while (p[1] == 0x2f) p++;
    a0[0] = (u32)p;
    a0[1] = (u32)p;
    a0[2] = (u32)(p + 1);
    while (*(u16*)(a0[2]) == 0x2f) a0[2] += 2;
    return 0;
}
