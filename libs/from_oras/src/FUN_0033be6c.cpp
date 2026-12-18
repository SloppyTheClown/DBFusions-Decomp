// armcc: 4.1
// 0x33BE6C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_00813614[];
u32 FUN_003399a0(u32, u32);
u32 FUN_0033be6c(u8 *a0)
{
    FUN_003399a0((u32)DAT_00813614, (*(u32 *)a0 & 0xFF));
    *(u8 *)(a0 + 12) = (u8)1;
    return 1;
}
