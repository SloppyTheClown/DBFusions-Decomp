// armcc: 5.04
// 0x11DB2C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00136338(u32);
u8 *FUN_0011db2c(u32 a0, u32 a1)
{
    u32 v0 = FUN_00136338(a1);
    return (((u8 *)(v0 + a0) + 15360) + 916);
}
