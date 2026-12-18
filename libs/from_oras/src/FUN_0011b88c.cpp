// armcc: 4.1
// 0x11B88C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_001.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned int u32;
#endif
u32 FUN_001512bc();
u32 FUN_0011b88c(u32 a0)
{
    if (a0 == 0x20000) {
        FUN_001512bc();
        return 0x1F2FFFFF;
    }
    if (a0 != 0x30000) {
        return 0;
    }
    FUN_001512bc();
    return 0x1F5FFFFF;
}
