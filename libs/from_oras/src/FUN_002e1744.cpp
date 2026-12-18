// armcc: 5.04
// 0x2E1744. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_0019638c();
u32 FUN_002e1744()
{
    u32 v0 = FUN_0019638c();
    return (v0 != 0 ? *(u32 *)((u8 *)v0 + 24) : v0);
}
