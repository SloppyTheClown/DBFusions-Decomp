// armcc: 4.1
// 0x108C1C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_006ff540[];
bool FUN_00108c1c()
{
    return ((*(u32 *)(DAT_006ff540 + 24) & 7) == 6);
}
