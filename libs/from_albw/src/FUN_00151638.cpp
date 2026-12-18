// armcc: 5.04
// 0x151638. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_00108DA8.cpp (ALBW 0x00108DA8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
#endif
struct Global108D {u32 word;u8 active;};
extern Global108D DAT_006ff518;
extern "C" s8 FUN_001ac1a0();
extern "C" void FUN_0012df68();
extern "C" void FUN_00160c88();
extern "C" void FUN_00151638(s32 off){
    if(off){if(DAT_006ff518.active){FUN_0012df68();DAT_006ff518.active=0;}}
    else if(FUN_001ac1a0()){FUN_00160c88();DAT_006ff518.active=1;}
}
