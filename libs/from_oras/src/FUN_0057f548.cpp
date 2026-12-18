// armcc: 5.04
// 0x57F548. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_005.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
#endif
u32 FUN_0057f548(u8 *a0)
{
    return ((s32)(*(u32 *)(a0 + 12) - *(u32 *)(a0 + 4)) >> 1);
}
