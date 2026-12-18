// armcc: 5.04
// 0x3375DC. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_00814bc8[];
u32 FUN_0033772c(u8 *, u32, u32, u32);
void FUN_003375dc(u32 a0, u32 a1, u32 a2)
{
    FUN_0033772c(DAT_00814bc8, a0, a1, a2);
}
