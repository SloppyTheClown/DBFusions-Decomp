// armcc: 4.1
// 0x34C388. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_002.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00301e60(u32, u32);
void FUN_0034c388(u8 *a0)
{
    FUN_00301e60((u32)(a0 + 2832), (u32)0xB4);
    *(u32 *)(a0 + 2716) = (u32)((u8 *)*(u32 *)(a0 + 2680) + 1);
}
