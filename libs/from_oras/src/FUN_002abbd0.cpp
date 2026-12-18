// armcc: 5.04
// 0x2ABBD0. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_006ffab0[];
u32 FUN_002abbd0(u32 a0)
{
    if (a0 == 0) {
        return a0;
    }
    if (*(u32 *)(DAT_006ffab0 + 4) == 0) {
        return *(u32 *)(DAT_006ffab0 + 4);
    }
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(DAT_006ffab0 + 4)) + 4)))(*(u32 *)(DAT_006ffab0 + 4), a0);
    return v0;
}
