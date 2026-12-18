// armcc: 5.04
// 0x2DDBB8. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_002ddbb8(u32 a0, u8 *a1)
{
    if ((u32)a1 == 0) {
        return (u32)a1;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a1 + 48)))((u32)a1);
    return v0;
}
