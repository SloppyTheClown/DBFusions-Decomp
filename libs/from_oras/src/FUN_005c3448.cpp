// armcc: 4.1
// 0x5C3448. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_006.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_005c3448(u8 *a0)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
    *(u8 *)(a0 + 16) = (u8)0;
    return (u32)a0;
}
