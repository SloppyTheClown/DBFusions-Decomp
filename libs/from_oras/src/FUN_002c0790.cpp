// armcc: 5.04
// 0x2C0790. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_0020387C.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef UNK_ALLOCHEADER_H
#define UNK_ALLOCHEADER_H
#ifndef TYPES_H
#define TYPES_H
typedef unsigned int u32;
#endif
struct Unk_AllocHeader {
    void (*m_free)(Unk_AllocHeader*);
    u32 m_unk4;
};
#endif
void* FUN_002c07c0(void* obj);
void FUN_00301fac(Unk_AllocHeader* header);
void FUN_002c0790(void* obj) {
    void* p = FUN_002c07c0(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            FUN_00301fac(header);
        }
    }
}
