// armcc: 4.1
// 0x581A90. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_005.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
bool FUN_00581a90(u8 *a0)
{
    return (((*(u32 *)(a0 + 4) << 22) >> 30) == 0);
}
