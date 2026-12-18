// armcc: 5.04
// 0x1358BC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/func_00101788.cpp (ALBW 0x00101788), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
struct M{u32 a;char pad[0x3c];u32 b;void set(u32 x,u32 y){a=x;b=y;}};
struct S{char pad[0x20];M m;};
extern S DAT_006ff55c;
extern "C" void FUN_001358bc(u32 a,u32 b){DAT_006ff55c.m.set(a,b);}
