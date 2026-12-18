// armcc: 5.04
// 0x12E588. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_0014a4a0(u32);
u32 FUN_0012e588(u8 *a0)
{
    if (*(u32 *)(a0 + 132) == 0) {
        return *(u32 *)(a0 + 132);
    }
    return FUN_0014a4a0(*(u32 *)(a0 + 132));
}
