// armcc: 5.04
// 0x2E8814. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_002e8ae0(u32, u32, u32, u32);
u32 FUN_002e8814(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    *(u32 *)(a0 + 124) = a2;
    FUN_002e8ae0((u32)a0, a1, a2, a3);
    *(u32 *)(a0 + 124) = 0;
    return 0;
}
