// armcc: 4.1
// 0x104A34. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/00101354/v0.cpp (ALBW 0x00101354), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
typedef int s32;
#endif
extern u32 DAT_006ffb6c;
extern u32 FUN_00108838(u32*);
void FUN_00104a34(){if(DAT_006ffb6c==0){u32 h=0;u32 r=FUN_00108838(&h);if((s32)(r&0x80000000)>=0)DAT_006ffb6c=h;}}
