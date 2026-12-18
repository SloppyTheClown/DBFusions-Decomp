// armcc: 5.04
// 0x337DA4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003DCC18.cpp (ALBW 0x003DCC18), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef int s32;
struct GlobalLock3D;
extern GlobalLock3D DAT_00813614;
struct Obj3DCC {char pad30[0x30];s32 count;};
extern s32 FUN_00339a80(GlobalLock3D*);
#endif
void FUN_00337da4(Obj3DCC* p) {
    s32 amount=FUN_00339a80(&DAT_00813614);
    if(amount>=0)p->count+=amount;
}
