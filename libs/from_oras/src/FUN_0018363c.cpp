// armcc: 4.1
// 0x18363C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_003.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_0071f7d8[];
void FUN_0018363c(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)a0 = 0;
    *(u8 *)DAT_0071f7d8 = (u8)0;
    *(u8 *)(a0 + 8) = (u8)0;
}
