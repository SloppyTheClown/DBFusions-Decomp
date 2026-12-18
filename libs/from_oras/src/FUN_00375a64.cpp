// armcc: 5.04
// 0x375A64. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllField/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_005415b8(u32);
u32 FUN_00375a64(u8 *a0)
{
    if (*(u32 *)(a0 + 52) == 0) {
        return *(u32 *)(a0 + 52);
    }
    return FUN_005415b8(*(u32 *)(a0 + 52));
}
