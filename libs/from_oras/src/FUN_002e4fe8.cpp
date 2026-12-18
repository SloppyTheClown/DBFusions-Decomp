// armcc: 5.04
// 0x2E4FE8. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_0028B65C.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
#endif
struct Unk_Fwd0028B65C_Obj {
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
};
struct Unk_Fwd0028B65C {
    u8 unk_0[0x2B8];
    Unk_Fwd0028B65C_Obj* m_p;
    void FUN_002e4fe8();
};
void Unk_Fwd0028B65C::FUN_002e4fe8() {
    if (m_p) {
        m_p->vf9();
    }
}
