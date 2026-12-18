// armcc: 5.04
// 0x193E68. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/refine/0010C380_0.cpp (ALBW 0x0010C380), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned short u16;
typedef unsigned int u32;
#endif
struct S{u32 a,b;u16 c,d;};
extern "C" u32 FUN_00193e68(S*p,char*q){if(!q)return p->a;return *(u32*)(q+4+p->d);}
