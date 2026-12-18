// armcc: 5.04
// 0x33A734. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/nm2/func_003DFF04.cpp (ALBW 0x003DFF04), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct CFEFC {u8 pad[0x3c];u32 count;u8 gap[0x15];u8 kind;};
extern "C" u32 FUN_0033a734(CFEFC*c){return c->count*c->kind*640+32;}
