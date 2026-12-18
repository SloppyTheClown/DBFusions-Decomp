// armcc: 4.1
// 0x33BE08. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003E15EC.cpp (ALBW 0x003E15EC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned char u8;
#endif
struct Obj3E15 {char pad[13];u8 value;};
extern void FUN_0033ba78(Obj3E15*);
void FUN_0033be08(Obj3E15* p){if(!p->value)FUN_0033ba78(p);}
