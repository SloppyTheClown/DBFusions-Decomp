// armcc: 4.1
// 0x183408. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_003.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00183408(u8 *a0)
{
    return *(u32 *)(((*(u32 *)(a0 - 4) & 1) != 0 ? ((u8 *)*(u32 *)(a0 - 4) - 1) : (((*(u32 *)(a0 - 4) & 1) != 0 ? ((u8 *)*(u32 *)(a0 - 4) - 1) : a0) - 16)) + 8);
}
