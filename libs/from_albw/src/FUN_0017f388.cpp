// armcc: 4.1
// 0x17F388. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds5/func_003E4838.cpp (ALBW 0x003E4838), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern "C" void FUN_00198dbc(void*);
struct S { int m0, m4, m8, mC, m10, m14, m18, m1C; };
void FUN_0017f388(S* out) {
    if (out == 0) return;
    S tmp;
    FUN_00198dbc(&tmp);
    out->m0 = tmp.m0;
    out->m4 = tmp.m4;
    out->m10 = tmp.m10;
    out->m14 = tmp.m14;
    out->m8 = tmp.m8;
    out->m18 = tmp.m18;
    out->mC = tmp.mC;
    out->m1C = tmp.m1C;
}
