// armcc: 5.04
// 0x2D802C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_001ad638(u32);
u32 FUN_002b2174(u32);
u32 FUN_002be8c0(u32);
u8 *FUN_002d802c(u8 *a0)
{
    u32 v0 = FUN_001ad638((u32)(a0 + 740));
    u32 v1 = FUN_002b2174((u32)((u8 *)v0 - 176));
    u32 v2 = FUN_002be8c0((u32)((u8 *)v1 - 560));
    return ((u8 *)v2 - 4);
}
