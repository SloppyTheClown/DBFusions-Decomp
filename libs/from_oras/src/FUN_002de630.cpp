// armcc: 5.04
// 0x2DE630. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#endif
u16 FUN_002de630(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 60)))((u32)a0);
    return *(u16 *)(a0 + 20);
}
