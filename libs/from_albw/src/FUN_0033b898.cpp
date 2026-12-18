// armcc: 4.1
// 0x33B898. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003E1068.cpp (ALBW 0x003E1068), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned int u32;
#endif
struct Sub3E10 {void FUN_0033b8b4(u32);};
struct Child3E10 {char pad[0x68];Sub3E10* inner;};
struct Obj3E10 {char pad[0x15dc];Child3E10* items[1];};
void FUN_0033b898(Obj3E10* p,u32 i,u32 n){p->items[i]->inner->FUN_0033b8b4(n);}
