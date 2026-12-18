// armcc: 5.04
// 0x2D8008. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_001ac784(u32);
u32 FUN_002b20e4(u32);
u32 FUN_002f2bec(u32);
u8 *FUN_002d8008(u8 *a0)
{
    u32 v0 = FUN_001ac784((u32)(a0 + 4));
    u32 v1 = FUN_002b20e4((u32)((u8 *)v0 + 560));
    u32 v2 = FUN_002f2bec((u32)((u8 *)v1 + 176));
    return ((u8 *)v2 - 740);
}
