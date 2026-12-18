// armcc: 5.04
// 0x184D14. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef signed int s32;
#endif
bool FUN_00184d14(u8 *a0, u8 *a1)
{
    return ((1 + ((s32)*(u32 *)a0 >> 31)) == *(s8 *)a1);
}
