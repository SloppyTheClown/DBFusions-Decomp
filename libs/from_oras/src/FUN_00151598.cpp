// armcc: 4.1
// 0x151598. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_006ff540[];
bool FUN_00151598()
{
    return ((*(u32 *)(DAT_006ff540 + 24) & 7) == 0);
}
