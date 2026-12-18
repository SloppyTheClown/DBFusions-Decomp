// armcc: 4.1
// 0x193234. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003C7DD4.cpp (ALBW 0x003C7DD4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#endif
struct Pair3C7D {u32 a,b;};
struct Obj3C7D {u8 value,flag;u16 zero;Pair3C7D pair;};
void FUN_00193234(Obj3C7D* p,u32 x,Pair3C7D y){p->zero=0;p->value=x;p->flag=0;p->pair=y;}
