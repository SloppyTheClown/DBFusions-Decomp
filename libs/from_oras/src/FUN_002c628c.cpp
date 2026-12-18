// armcc: 5.04
// 0x2C628C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_002338B0.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct Unk_Fwd002338B0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a0);
};
struct Unk_Fwd002338B0 {
    u8 unk_0[0x90];
    Unk_Fwd002338B0_Obj* m_p;
    void FUN_002c628c(u32 a0);
};
void Unk_Fwd002338B0::FUN_002c628c(u32 a0) {
    if (m_p) {
        m_p->vf16(a0);
    }
}
