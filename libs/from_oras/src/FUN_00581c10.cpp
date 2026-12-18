// armcc: 5.04
// 0x581C10. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_005.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00581c10(u8 *a0)
{
    return (*(u32 *)(a0 + 4) != 0 ? (u32)((u8 *)*(u32 *)(a0 + 4) + 12) : *(u32 *)(a0 + 4));
}
