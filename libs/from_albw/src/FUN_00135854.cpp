// armcc: 5.04
// 0x135854. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_00104A2C.cpp (ALBW 0x00104A2C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef int s32;
#endif
extern "C" void FUN_001515f8(s32);
extern "C" void FUN_0015220c(s32);
extern "C" void FUN_00135854(s32 mode) {
    switch(mode) {
    case 0:FUN_001515f8(3);break;
    case 1:FUN_001515f8(2);break;
    case 2:FUN_001515f8(1);return;
    default:return;
    }
    FUN_0015220c(mode);
}
