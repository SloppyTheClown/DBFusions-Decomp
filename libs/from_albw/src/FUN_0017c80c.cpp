// armcc: 5.04
// 0x17C80C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003DD060.cpp (ALBW 0x003DD060), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned int u32;
#endif
struct PD060 {u32 a,b;};
extern "C" const PD060*FUN_00164090(PD060*);
extern "C" void FUN_001834b4(PD060*,const PD060*);
extern "C" void FUN_0017c80c(PD060*p){const PD060*q=FUN_00164090(p);FUN_001834b4(p,q);}
