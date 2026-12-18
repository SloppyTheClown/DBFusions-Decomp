// armcc: 5.04
// 0x17B7D0. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00196c80(u32, u32);
u32 FUN_0017b7d0(u8 *a0, u32 a1, u32 a2)
{
    *(u8 *)(a0 + 28) = (u8)a2;
    *(u32 *)(a0 + 16) = 0;
    *(u32 *)(a0 + 20) = a1;
    *(u32 *)((a0 + 20) + 4) = 0;
    u32 v4 = FUN_00196c80((u32)a0, a1);
    *(u32 *)(a0 + 12) = v4;
    *(u8 *)(a0 + 29) = (u8)0;
    *(u8 *)(a0 + 30) = (u8)0;
    return v4;
}
