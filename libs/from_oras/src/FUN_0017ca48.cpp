// armcc: 4.1
// 0x17CA48. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_002.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_0071f680[];
u32 FUN_0017ca48(u32 a0)
{
    if (a0 <= 0x594) {
        *(u32 *)((u8 *)(a0 <= 0x594 ? (u32)DAT_0071f680 : 0x594)) = (a0 > 0x594 ? 0xE0E14826 : a0);
    }
    return (a0 > 0x594 ? 0xE0E14826 : 0);
}
