// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct U {
    char p[0x2fec];
    s8 b2fec;
    char q[0x3b04 - 0x2fed];
    struct W {
        char p[0x108];
        int x108;
    }
    * x3b04;
};
struct O {
    int x0;
    char l[0x60];
    int x64, x68, x6c;
    char q[0xf0 - 0x70];
    char f0[4];
};
extern O* DAT_006fbf7c;
extern "C" void FUN_005383c8(void*);
extern "C" u8 FUN_004dfaec(void*);
extern "C" void FUN_00538324(void*, int, int, int, int);
extern "C" U* FUN_004c4040(void*, int);
extern "C" int FUN_001121f0(void*);
extern "C" void FUN_004e17f0(void*);
extern "C" void FUN_004c3fa4(void*);
extern "C" void FUN_004ab300(O*);
extern "C" int FUN_004aaf34(O*);
extern "C" u32 LoadWord_2c(void*);
static inline void Hi(O* g, const int& z) { g->x64 = z;
    FUN_004c3fa4(g->f0);
}
static inline bool Tst(O* g, u32& i) {
    U* const& u = FUN_004c4040(g->l, i);
    return FUN_001121f0(u) && !u->b2fec;
}
static inline u32 Nm(O* g) {
    return LoadWord_2c(g->l);
}
static inline void Chk(O* g) { u32 i = 0; u32 n = Nm(g); int z = 0; bool c = i < n; while (c) { if (Id(Tst(g, i))) { Hi(g, z); return; } i++;
        c = i < Nm(g); } g->x64 = 2; }

// --- 0x4A9688: state step of a menu object: checks its slots for a free entry, starts it or ends (count read before `int z = 0`, then `bool c = i < n`)
extern "C" int FUN_004a9688() { O* g = DAT_006fbf7c; if (!g) return 0; if (!g->x64) FUN_004ab300(g); if (g->x64 == 2) return 3; FUN_005383c8(g->f0);
    int r = FUN_004dfaec(g->f0); if (r == 1) { FUN_00538324(g->f0, 2, -1, -1, -1);
        r = 0;
    } else if (r == 3) { Chk(g); if (g->x64 == 2) { r = FUN_004aaf34(g);
        } else r = 0; FUN_004e17f0(g->f0); } return r; }
