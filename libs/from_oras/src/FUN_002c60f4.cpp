// armcc: 5.04
// 0x2C60F4. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_0023365C.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
#endif
struct Unk_Fwd0023365C_Obj {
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
};
struct Unk_Fwd0023365C {
    u8 unk_0[0x90];
    Unk_Fwd0023365C_Obj* m_p;
    void FUN_002c60f4();
};
void Unk_Fwd0023365C::FUN_002c60f4() {
    if (m_p) {
        m_p->vf11();
    }
}
