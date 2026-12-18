// armcc: 4.1
// 0x178A6C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00178a6c(u8 *a0)
{
    if (a0 == 0) {
        return (u32)a0;
    }
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 48)))((u32)a0);
    return v0;
}
