// armcc: 4.1
// 0x25DDAC. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllKawaigari/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_0071099c[];
u32 FUN_0025ddac(u32 a0)
{
    if (*(u32 *)DAT_0071099c == 0) {
        return 0xFFFFFFFF;
    }
    if (a0 <= 0x140) {
        *(u16 *)((u8 *)*(u32 *)DAT_0071099c) = (u16)a0;
    }
    if (a0 <= 0x140) {
        return 0;
    }
    return 0xFFFFFFFF;
}
