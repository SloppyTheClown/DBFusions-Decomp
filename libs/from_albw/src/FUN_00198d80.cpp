// armcc: 4.1
// 0x198D80. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/0010AE00/v8.cpp (ALBW 0x0010AE00), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
struct S{u32 word;u32* volatile ptr;};
void FUN_00198d80(S*p,bool on){if(!p->ptr)return;u32 status;do{u32 old;u32*addr=p->ptr;old=__ldrex(addr);u32 flags=old>>24;if(on)flags|=1;else flags&=~1u;u32 value=(old&0xffffff)|(flags<<24);status=__strex(value,addr);}while(status);}
