// armcc: 5.04
// 0x12E020. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003D308C.cpp (ALBW 0x003D308C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
struct Holder3D30 {void* value;};
struct Obj3D30 {char pad18[0x18];Holder3D30 holder;};
extern void FUN_001795fc(Holder3D30*);
#endif
void FUN_0012e020(Obj3D30* p) {
    if(p->holder.value) {
        FUN_001795fc(&p->holder);
        p->holder.value=0;
    }
}
