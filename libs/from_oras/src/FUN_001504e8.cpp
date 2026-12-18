// armcc: 5.04
// 0x1504E8. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/generated/tiny_003.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
u32 FUN_00163fc4(u32);
extern "C" u8 DAT_00711a2c[];
u32 FUN_00163fc4();
u32 FUN_001504e8()
{
    if (*(u32 *)DAT_00711a2c == 0) {
        return *(u32 *)DAT_00711a2c;
    }
    FUN_00163fc4(*(u32 *)DAT_00711a2c);
    *(u32 *)DAT_00711a2c = 0;
    return 0;
}
