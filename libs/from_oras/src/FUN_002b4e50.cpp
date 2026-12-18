// armcc: 5.04
// 0x2B4E50. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllTitle/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned int u32;
#endif
u32 FUN_00170004(u32);
bool FUN_002b4e50(u32 unused, u32 value)
{
    u32 v0 = FUN_00170004(value);
    return (v0 == 2);
}
