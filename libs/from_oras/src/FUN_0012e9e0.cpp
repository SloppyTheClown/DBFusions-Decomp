// armcc: 5.04
// 0x12E9E0. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_00163EB4.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef TYPES_H
#define TYPES_H
typedef unsigned int u32;
#endif
class Unk_163EB4 {
public:
    u32 m_0;
    u32 m_4;
    u32 m_8;
    void FUN_0012e9e0(const Unk_163EB4* src);
};
void Unk_163EB4::FUN_0012e9e0(const Unk_163EB4* src) {
    m_0 = src->m_0;
    m_4 = src->m_4;
    m_8 = src->m_8;
}
