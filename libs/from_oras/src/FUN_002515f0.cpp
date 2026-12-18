// armcc: 4.1
// 0x2515F0. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/DllKawaigari/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern "C" u8 DAT_0071099c[];
u32 FUN_002515f0()
{
    if (*(u32 *)DAT_0071099c != 0) {
        *(u32 *)DAT_0071099c = 0;
    }
    return 0;
}
