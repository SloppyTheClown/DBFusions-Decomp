// armcc: 4.1
// 0x1834F8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds1/func_0010CF28.cpp (ALBW 0x0010CF28), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
extern "C" void* FUN_00185334(void*);
extern "C" void* DAT_00711444;
struct VB {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void*, u32);
};
struct S {
    void FUN_001834f8(VB* a1, u32 a2);
};
void S::FUN_001834f8(VB* a1, u32 a2) {
    if (!a1) {
        a1 = (VB*)FUN_00185334(DAT_00711444);
        if (!a1) return;
    }
    a1->v6(this, a2);
}
