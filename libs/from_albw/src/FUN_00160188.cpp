// armcc: 4.1
// 0x160188. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/0010DE90/v0.cpp (ALBW 0x0010DE90), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#endif
struct S{u32 a,b,c;u16 d;u8 e;char gap;u32 sub;};
extern "C" void FUN_001601a8(void*);
extern "C" void FUN_00160188(S*p){p->b=0;p->c=0;p->a=0;p->d=0;p->e=0;FUN_001601a8(&p->sub);}
