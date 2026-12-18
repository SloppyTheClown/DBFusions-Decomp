// armcc: 4.1
// 0x1AC184. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003CDC3C.cpp (ALBW 0x003CDC3C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
extern u8 DAT_008135a0[];
struct P{void* v;P(void*p):v(p){}operator void*()const{return v;}};
extern void FUN_00193998(P,void*,u32,u32);
void FUN_001ac184(void*p,u32 n){FUN_00193998(P(DAT_008135a0),p,n,0x1000);}
