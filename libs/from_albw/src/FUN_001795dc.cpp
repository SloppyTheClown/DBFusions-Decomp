// armcc: 5.04
// 0x1795DC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/0010C3A8/v3.cpp (ALBW 0x0010C3A8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned short u16;
typedef unsigned int u32;
#endif
struct M{char pad[0x12];u16 flags;u32 exchange(u32 v){u16 old=flags;u32 ret=old&1;v&=1;old&=~1;flags=v|old;return ret;}};
struct S{char pad[0x24];M m;};
extern "C" u32 FUN_001795dc(S*p,u32 v){return p->m.exchange(v);}
