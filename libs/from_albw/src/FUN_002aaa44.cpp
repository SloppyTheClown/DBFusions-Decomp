// armcc: 4.1
// armcc-flags: --cpu=ARM1176JZ-S
// 0x2AAA44. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D10C4.cpp (ALBW 0x003D10C4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
extern u32 DAT_00711194;
extern u32 DAT_00711190;
u32 FUN_002ab0f4(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 FUN_002aac40(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
u32 FUN_002aaa44(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) {
    if (DAT_00711194 != 0) {
        return FUN_002ab0f4(a, b, c, d, e, f, g);
    }
    if (DAT_00711190 == 0) {
        return 0xe0810bf8;
    }
    return FUN_002aac40(a, b, c, d, e, f, g);
}
