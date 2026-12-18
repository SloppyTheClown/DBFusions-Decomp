// armcc: 4.1
// 0x198DBC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003E3BB4_replace_arity2.cpp (ALBW 0x003E3BB4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern "C" void* FUN_0017f224();
extern "C" void FUN_001ae270(void*, void*);
struct Cls {
    int m0;
    int m4;
    int m8;
    char pad[0x10 - 0xc];
    int m10;
    int m14;
    int m18;
    void FUN_00198dbc();
};
void Cls::FUN_00198dbc() {
    void* r = FUN_0017f224();
    FUN_001ae270(r, this);
    int flags = m8;
    if ((flags & 0x70) == 0) {
        m8 = -1;
    } else {
        if ((flags & 0x20) == 0) m4 = m0;
        m8 = flags & 7;
    }
    m18 &= 7;
    if (m0 == 0) m8 = -1;
    if (m4 == 0) m8 = -1;
    if (m10 == 0) m18 = -1;
    m14 = m10;
}
