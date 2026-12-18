// armcc: 5.04
// 0x2D3724. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
void FUN_002d3724(u8 *a0, u32 a1, u8 *a2)
{
    *(u32 *)(a0 + 72) = a1;
    *(u32 *)(a0 + 76) = *(u32 *)a2;
}
