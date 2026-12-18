// armcc: 5.04
// 0x5AE9BC. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllField/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_0018c8e8(u32);
u32 FUN_005ae9bc(u8 *a0)
{
    if (*(u32 *)(a0 + 4) == 0) {
        return *(u32 *)(a0 + 4);
    }
    FUN_0018c8e8(*(u32 *)(a0 + 4));
    *(u32 *)(a0 + 4) = 0;
    return 0;
}
