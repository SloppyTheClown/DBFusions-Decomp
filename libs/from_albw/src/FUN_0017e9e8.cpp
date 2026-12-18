// armcc: 5.04
// 0x17E9E8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003CDD84.cpp (ALBW 0x003CDD84), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
#endif
extern u32 FUN_00198d14(u32, u32, u32, u32);
extern u32 FUN_00176838(u32);
u32 FUN_0017e9e8(u32 a, u32 b, u32 c, u32 d) {
    u32 failed = FUN_00198d14(a,b,c,d) >> 31;
    if (failed) return FUN_00176838(failed);
    return failed;
}
