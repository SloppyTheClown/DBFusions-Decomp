// armcc: 5.04
// 0x12CA24. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned int u32;
#endif
u32 FUN_00146110();
u32 FUN_0012ca24(u32 a0)
{
    if (a0 == 0) {
        return 0xE0409FFF;
    }
    return FUN_00146110();
}
