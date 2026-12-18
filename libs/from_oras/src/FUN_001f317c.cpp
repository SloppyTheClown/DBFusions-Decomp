// armcc: 5.04
// 0x1F317C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_001f317c(u8 *a0)
{
    if (*(u8 *)(a0 + 260) == 0) {
        return (u32)a0;
    }
    *(u8 *)(a0 + 260) = (u8)0;
    *(u32 *)(a0 + 60) = 0;
    *(u32 *)(a0 + 76) = 0;
    *(u32 *)(a0 + 92) = 0;
    *(u32 *)(a0 + 96) = 0;
    *(u32 *)(a0 + 124) = 0;
    *(u32 *)(a0 + 64) = 0;
    *(u32 *)(a0 + 80) = 0;
    *(u32 *)(a0 + 100) = 0;
    *(u32 *)(a0 + 104) = 0;
    *(u32 *)(a0 + 128) = 0;
    return (u32)a0;
}
