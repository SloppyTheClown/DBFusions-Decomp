// armcc: 4.1
// 0x25F650. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllKawaigari/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#endif
u32 FUN_0025f650(u8 *a0, u8 *a1)
{
    if (a0 == 0) {
        return 0xFFFFFFD7;
    }
    if (a1 == 0) {
        return 0xFFFFFFE1;
    }
    *(u16 *)(a0 + 88) = *(u16 *)(a1 + 8);
    *(u16 *)(a0 + 90) = *(u16 *)(a1 + 38);
    *(u16 *)(a0 + 92) = *(u16 *)(a1 + 18);
    *(u16 *)(a0 + 94) = *(u16 *)(a1 + 38);
    *(u16 *)(a0 + 96) = *(u16 *)(a1 + 18);
    *(u16 *)(a0 + 98) = *(u16 *)(a1 + 28);
    *(u16 *)(a0 + 100) = *(u16 *)(a1 + 8);
    *(u16 *)(a0 + 102) = *(u16 *)(a1 + 28);
    return 0;
}
