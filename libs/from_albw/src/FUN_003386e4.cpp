// armcc: 5.04
// 0x3386E4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003DE0EC.cpp (ALBW 0x003DE0EC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned char u8;
typedef int s32;
#endif
struct OE0EC {u8 flag;u8 pad[0x3b];s32 value;};
extern "C" void FUN_003386e4(OE0EC*p){if(p->flag){p->value=-1;p->flag=0;}}
