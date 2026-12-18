// armcc: 5.04
// 0x1F31BC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt21/func_0058FBFC.cpp (ALBW 0x0058FBFC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT21_RANGE_H
#define GPT21_RANGE_H
typedef unsigned int u32;
#endif
u32 FUN_001f31bc(u32 bits){
    u32 value=bits<<1;
    u32 kind=value<<8;
    if(kind)kind=4;
    if(value>>24)kind|=1;
    if((~value&0xff000000u)==0)kind|=2;
    if(kind==1)kind=5;
    return kind;
}
