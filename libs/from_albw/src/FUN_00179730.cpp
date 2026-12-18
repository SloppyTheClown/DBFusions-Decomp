// armcc: 5.04
// 0x179730. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/func_0010C3C8.cpp (ALBW 0x0010C3C8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef signed char s8;
#endif
struct M{char pad[0x14];s8 a;s8 swap(s8 v){s8 old=a;a=v;return old;}};
struct S{char pad[0x24];M m;};
extern "C" s8 FUN_00179730(S*p,s8 v){return p->m.swap(v);}
