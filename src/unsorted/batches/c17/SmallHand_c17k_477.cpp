// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
#define LIB_100050(a, b, c, x...) snprintf((char*)(a), b, (const char*)(c), ##x)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Ow {
    char p[0x110];
    void* x110;
    void* x114;
    void* x118;
    void* x11c;
    void* x120;
    inline void L11c(struct O* o, const char* n, int k);
};
struct O {
    char p[0x20];
    Ow* w;
    void* x24;
};
struct M {
    char p[0x339c];
    int id;
};
struct G {
    char p[0x58];
    int x58;
    char q[0x97c - 0x5c];
    int x97c;
    char r[0x4988 - 0x980];
    M* m;
};
extern void* DAT_006fbd64;
extern G* DAT_006fcdf4;
extern void* DAT_006fef00;
extern "C" int FUN_00501e54(Ow*);
extern "C" void FUN_004917c8(int);
extern "C" void FUN_00491840(void*);
extern "C" int FUN_0046455c(int);
extern "C" const char* FUN_004918fc(void*);
extern "C" void* FUN_00501eac(Ow*);
extern "C" void* FUN_004f5ea0(void*, const char*, int, u32, int);
extern "C" u8 FUN_00491920(void*);
extern "C" int FUN_00451c6c(int);
extern "C" void FUN_00491a40(void*, char*, int);
extern "C" void* FUN_00124574(void*, char*, int, int);
extern "C" const char* Nop_Call(const char*);
static inline int Hp(Ow* w) {
    return FUN_00501e54(w);
}
#define SET(f, n) { Ow* w = o->w; w->f = FUN_004f5ea0(FUN_00501eac(o->w), n, FUN_00501e54(w), 0, k); }
inline void Ow::L11c(O* o, const char* n, int k) {
    x11c = FUN_004f5ea0(FUN_00501eac(o->w), n, FUN_00501e54(this), 0, k);
}

// --- 0x4FB55C: loads the files of the battle command panel
extern "C" void FUN_004fb55c(O* o) {
    FUN_004917c8(Hp(o->w));
    FUN_00491840(DAT_006fbd64);
    int k = FUN_0046455c(DAT_006fcdf4->x58) ? 7 : 6;
    const char* nm = FUN_004918fc(DAT_006fbd64);
    SET(x110, Nop_Call("batpac"));
    SET(x114, nm);
    SET(x118, "batmax");
    char b[0x20] = {0};
    LIB_100050((char*)&b, 0x20, "comm%c", FUN_00491920(DAT_006fbd64) + 0x61);
    { Ow* const& r = o->w;
        Ow* w = r;
        int h = Hp(r);
        w->x11c = FUN_004f5ea0(FUN_00501eac(o->w), (char*)&b, h, 0, k); }
    if (DAT_006fcdf4->x97c == 0) {
        char c[0x20] = {0};
        LIB_100050((char*)&c, 0x20, "adv_%st", FUN_00451c6c(DAT_006fcdf4->m->id));
        SET(x120, (char*)&c);
    }
    char d[0x40] = {0};
    FUN_00491a40(DAT_006fbd64, (char*)&d, 0x40);
    o->x24 = FUN_00124574(DAT_006fef00, (char*)&d, 1, Hp(o->w));
}
