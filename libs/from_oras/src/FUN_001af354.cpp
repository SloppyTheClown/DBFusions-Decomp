// armcc: 4.1
// 0x1AF354. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_001799b0(u8 *, u8);
u32 FUN_001af354(u8 *a0)
{
    if (*(u8 *)(a0 + 100) != 0) {
        return (u32)a0;
    }
    return FUN_001799b0(a0, *(u8 *)(a0 + 100));
}
