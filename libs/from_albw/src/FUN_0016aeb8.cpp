// armcc: 5.04
// 0x16AEB8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003E3744.cpp (ALBW 0x003E3744), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
typedef int s32;
extern s32 FUN_0017f060();
struct Context3E37;
extern Context3E37* FUN_0017f224();
extern u32 FUN_0017f1ec(Context3E37*);
#endif
u32 FUN_0016aeb8() {
    if(!FUN_0017f060())return 0x202BF8;
    return FUN_0017f1ec(FUN_0017f224());
}
