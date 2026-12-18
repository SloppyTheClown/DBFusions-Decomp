// armcc: 5.04
// 0x2D4C44. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_0019638c();
u32 FUN_0017b154(u32, u32);
u32 FUN_002d4c44(u8 *a0)
{
    u32 v0 = FUN_0019638c();
    u32 v1 = FUN_0017b154(*(u32 *)((u8 *)v0 + 16), *(u32 *)(a0 + 376));
    if (v1 == 0) {
        return v1;
    }
    u32 v2 = FUN_0019638c();
    return *(u8 *)((u8 *)v2 + 48);
}
