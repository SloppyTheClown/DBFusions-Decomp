// armcc: 5.04
// 0x338808. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003DE244.cpp (ALBW 0x003DE244), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Record3DE {
    u32 a,b,c,d;
    union {u32 e; struct {u8 lo,flag;u16 hi;} bytes;} state;
    u32 f;
};
#endif
void FUN_00338808(Record3DE* p) {
    p->a=0;p->b=0;p->c=0;p->d=0;p->state.e=0;p->f=0;p->state.bytes.flag=0;
}
