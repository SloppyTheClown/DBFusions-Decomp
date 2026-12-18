// armcc: 4.1
// 0x33F060. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_002.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
#endif
extern "C" u8 DAT_0089daa8[];
u32 FUN_0033f310(u8 *, u32, u8);
u32 FUN_0033f060(u8 *a0)
{
    if ((s32)*(u32 *)(a0 + 4) <= 0) {
        return 0xD8A0A064;
    }
    if (*(u8 *)(DAT_0089daa8 + 4) == 0) {
        return 0xD8A0A3F8;
    }
    return FUN_0033f310((DAT_0089daa8 + 44), *(u32 *)(a0 + 4), *(u8 *)(DAT_0089daa8 + 4));
}
