// armcc: 4.1
// 0x16B288. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt27/func_003E46C8.cpp (ALBW 0x003E46C8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT27_RANGE_H
#define GPT27_RANGE_H
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
#endif
struct Timeout {u64 v;};
extern s32 FUN_0016bad0(void*,s32,u32,u32,u32,Timeout);
s32 FUN_0016b288(void*p,u32 a,u32 b,u32 c,Timeout d){return FUN_0016bad0(p,5,a,b,c,d);}
