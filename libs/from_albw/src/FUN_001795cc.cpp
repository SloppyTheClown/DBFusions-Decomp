// armcc: 5.04
// 0x1795CC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/func_0010C398.cpp (ALBW 0x0010C398), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned short u16;
#endif
struct M{char pad[0x10];u16 a;u16 swap(u16 v){u16 old=a;a=v;return old;}};
struct S{char pad[0x24];M m;};
extern "C" u16 FUN_001795cc(S*p,u16 v){return p->m.swap(v);}
