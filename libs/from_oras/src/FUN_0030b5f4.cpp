// armcc: 4.1
// 0x30B5F4. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllSkyTrip/generated/twins_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_0030b600(u32);
u8 *FUN_0030b5f4(u8 *a0)
{
    u32 v0 = FUN_0030b600((u32)(a0 + 8));
    return ((u8 *)v0 - 8);
}
