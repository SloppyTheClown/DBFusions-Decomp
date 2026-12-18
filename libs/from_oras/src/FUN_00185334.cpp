// armcc: 5.04
// 0x185334. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_005.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_00711454[];
u32 FUN_0018477c(u32, u32);
u32 FUN_00185334(u32 a0, u32 a1)
{
    u32 v0 = FUN_0018477c((u32)((u8 *)*(u32 *)DAT_00711454 + 36), a1);
    return *(u32 *)((u8 *)v0 + 100);
}
