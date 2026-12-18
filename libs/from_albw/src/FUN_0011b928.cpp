// armcc: 4.1
// 0x11B928. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/006020AC_replace_prov1.cpp (ALBW 0x006020AC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef signed int s32;
extern char DAT_0079bf30[];
struct Obj006020AC {
    char _0[0x154];
    s32 m154;
    char _158[0x15c - 0x158];
    void (*m15c)(s32);
};
void FUN_0011b928() {
    Obj006020AC* g = (Obj006020AC*)DAT_0079bf30;
    if (g->m15c != 0) g->m15c(0x400);
    g->m154 = (g->m154 + 1) % 0x7fffffff;
}
