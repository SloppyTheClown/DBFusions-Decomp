// armcc: 4.1
// 0x33F0F8. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_002.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
#endif
u32 FUN_0033f3c8(u8 *, u32, u32);
u32 FUN_0033f0f8(u8 *a0, u32 a1)
{
    if ((s32)*(u32 *)(a0 + 4) <= 0) {
        return 0xD8A0A064;
    }
    return FUN_0033f3c8((a0 + 12), *(u32 *)(a0 + 4), a1);
}
