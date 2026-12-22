// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void FUN_00100914(u16*, const u16*);
extern "C" void FUN_0010302a(u16*, const u16*);
extern const u16* DAT_00711d9c;
extern const u16* DAT_00711d98;
extern const u16* DAT_00711d80;
extern u8 DAT_00711dc4[3];
extern u16 DAT_0088553c[], DAT_00885552[], DAT_00885568[];
extern const u16 DAT_00616f14[];
extern const u16* DAT_0071ff58[];
extern const int DAT_00634ea4[];
extern "C" int FUN_0057b9d8();
extern "C" int FUN_0057b838();
extern "C" int FUN_0057a954();
static inline const u16* N0() {
    if (!DAT_00711dc4[0]) {
        FUN_00100914(DAT_0088553c, DAT_00711d9c);
        FUN_0010302a(DAT_0088553c, DAT_00616f14);
        DAT_00711dc4[0] = 1;
    }
    return DAT_0088553c;
}
static inline const u16* N1() {
    if (!DAT_00711dc4[1]) {
        FUN_00100914(DAT_00885552, DAT_00711d98);
        FUN_0010302a(DAT_00885552, DAT_00616f14);
        DAT_00711dc4[1] = 1;
    }
    return DAT_00885552;
}
static inline const u16* N2() {
    if (!DAT_00711dc4[2]) {
        FUN_00100914(DAT_00885568, DAT_00711d80);
        FUN_0010302a(DAT_00885568, DAT_00616f14);
        DAT_00711dc4[2] = 1;
    }
    return DAT_00885568;
}

// --- 0x57BFD8: writes a file name prefix from one of three lazily initialised static strings plus a per-kind suffix, returns the length
extern "C" int FUN_0057bfd8(u16* s, int cap, int a, int b) {
    int n = 0;
    if (a == 0 && b) {
        FUN_00100914(s, N0());
        s += FUN_0057b9d8();
        n = FUN_0057b9d8();
    }
    else if (a == 0) {
        FUN_00100914(s, N1());
        s += FUN_0057b838();
        n = FUN_0057b838();
    }
    else if (a == 1) {
        FUN_00100914(s, N2());
        s += FUN_0057a954();
        n = FUN_0057a954();
    }
    else s[0] = 0;
    FUN_00100914(s, DAT_0071ff58[a]);
    return DAT_00634ea4[a] + n;
}
