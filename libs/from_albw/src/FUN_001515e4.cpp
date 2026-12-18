// armcc: 5.04
// 0x1515E4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt19/func_003E452C.cpp (ALBW 0x003E452C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT19_RANGE_H
#define GPT19_RANGE_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct Sub {u32 a;u8 pad[0x3c];u32 b;void set(u32 x,u32 y){a=x;b=y;}};
struct Global {u8 pad[0x14];Sub s;};
extern Global DAT_006ff55c;
void FUN_001515e4(u32 a,u32 b){DAT_006ff55c.s.set(a,b);}
