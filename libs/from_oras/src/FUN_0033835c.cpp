// armcc: 5.04
// 0x33835C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_001601a8(u8 *, u32);
u32 FUN_001601a8(u8 *);
u32 FUN_001601a8(u32);
u32 FUN_0033835c(u8 *a0)
{
    if (*(u8 *)a0 != 0) {
        return *(u8 *)a0;
    }
    FUN_001601a8((u32)(a0 + 52));
    *(u8 *)a0 = (u8)1;
    return 1;
}
