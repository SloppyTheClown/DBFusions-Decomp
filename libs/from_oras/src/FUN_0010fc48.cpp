// armcc: 5.04
// 0x10FC48. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_0079bf30[];
void FUN_0010fc48(u32 a0)
{
    if (*(u32 *)(DAT_0079bf30 + 156) != 0) {
        *(u32 *)((u8 *)*(u32 *)(DAT_0079bf30 + 156) + 56) = a0;
    }
}
