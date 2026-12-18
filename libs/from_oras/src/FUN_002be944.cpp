// armcc: 5.04
// 0x2BE944. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_002c0a7c(u32, u32);
u32 FUN_002c0a18(u32, u32);
u32 FUN_002be944(u8 *a0, u32 a1)
{
    u32 v0 = FUN_002c0a7c((u32)a0, a1);
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = FUN_002c0a18((u32)a0, (u32)(a0 + 16));
    if (v1 == 0) {
        return v1;
    }
    *(u8 *)(a0 + 13) = (u8)1;
    return 1;
}
