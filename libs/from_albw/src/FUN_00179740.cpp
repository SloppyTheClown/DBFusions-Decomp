// armcc: 5.04
// 0x179740. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003D3554.cpp (ALBW 0x003D3554), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
struct Request3D355 {u32 value;s8 a,b,unused,c,d,e;s16 f;};
struct Obj3D355;
extern void FUN_00179774(Obj3D355*,u32,s32,s32,s32,s32,s32,s32);
#endif
void FUN_00179740(Obj3D355* p,const Request3D355* r) {
    FUN_00179774(p,r->value,r->a,r->b,r->c,r->d,r->e,r->f);
}
