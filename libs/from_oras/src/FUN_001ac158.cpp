// armcc: 4.1
// 0x1AC158. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
#endif
u32 FUN_001ac158(u8 *a0)
{
    if ((s32)(u32)a0 >= 0x20) {
        return (u32)(a0 - 32);
    }
    return ((u32)((s32)(u32)a0 >= 0x18 ? (a0 - 24) : a0) + ((s32)(u32)a0 >= 0x18 ? 0x5109D500 : 0x6C8DA500));
}
