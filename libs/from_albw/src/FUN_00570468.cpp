// armcc: 5.04
// 0x570468. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/00111A64/v2.cpp (ALBW 0x00111A64), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
struct Random{u32 x,y,z,w;};
u32 FUN_00570468(Random*p){u32 t=p->x^(p->x<<11);p->x=p->y;p->y=p->z;p->z=p->w;return p->w=(p->w^(p->w>>19))^(t^(t>>8));}
