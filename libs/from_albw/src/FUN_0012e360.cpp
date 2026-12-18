// armcc: 5.04
// 0x12E360. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003D56F0.cpp (ALBW 0x003D56F0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
#endif
extern u32 FUN_0012e308(u32);
u32 FUN_0012e360(u32 index) {
    if (index >= 4) return 0xD8E06BED;
    return FUN_0012e308(1u << index);
}
