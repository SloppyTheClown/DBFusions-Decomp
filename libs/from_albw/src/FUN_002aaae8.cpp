// armcc: 5.04
// 0x2AAAE8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D1168.cpp (ALBW 0x003D1168), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
extern "C" u32 DAT_00711194;
extern "C" u32 DAT_00711190;
extern "C" u32 FUN_002ab1b0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern "C" u32 FUN_002aacfc(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
u32 FUN_002aaae8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    u32 e2 = e;
    u32 f2 = f;
    if (DAT_00711194 != 0) {
        return FUN_002ab1b0(a, b, c, d, e2, f2);
    }
    if (DAT_00711190 == 0) {
        return 0xE0810BF8u;
    }
    return FUN_002aacfc(a, b, c, d, e2, f2);
}
