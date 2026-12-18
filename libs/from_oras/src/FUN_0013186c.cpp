// armcc: 5.04
// 0x13186C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_003.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00163fc4(u32);
extern "C" u8 DAT_006ffc58[];
u32 FUN_00163fc4();
u32 FUN_0013186c()
{
    if (*(u32 *)DAT_006ffc58 == 0) {
        return *(u32 *)DAT_006ffc58;
    }
    FUN_00163fc4(*(u32 *)DAT_006ffc58);
    *(u32 *)DAT_006ffc58 = 0;
    return 0;
}
