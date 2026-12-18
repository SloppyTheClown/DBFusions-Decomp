// armcc: 5.04
// 0x33AF3C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/nm1/r_003E06F4.cpp (ALBW 0x003E06FC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT16_RANGE_H
#define GPT16_RANGE_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct PFE {void*p;u32 n;};
struct CFE {u8 pad[0x28];PFE pair;};
extern "C" bool FUN_0033af3c(CFE* c,void*q,u32 n){if(!q)return false;c->pair.p=q;c->pair.n=n;return true;}
