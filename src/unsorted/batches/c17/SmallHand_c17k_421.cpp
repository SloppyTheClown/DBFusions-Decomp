// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/LibraryCallees.h"
struct O {
    char p[0x38];
    unsigned char* col;
    char q[0x8e0 - 0x3c];
    unsigned fl;
    int z;
    unsigned mx;
};

// --- 0x50DE34
extern "C" void FUN_0050de34(O* o, unsigned i, unsigned n, const float* c) { do { if (0.0f > c[0]) return; } while (0); for (unsigned k = 0; k < (unsigned)n; k++) { o->col[i * 4] = (unsigned char)(c[0] * 255.0f);
        o->col[i * 4 + 1] = (unsigned char)(c[1] * 255.0f);
        o->col[i * 4 + 2] = (unsigned char)(c[2] * 255.0f);
        o->col[i * 4 + 3] = (unsigned char)(c[3] * 255.0f);
        i++; } o->fl |= 8; if ((unsigned)i > o->mx) o->mx = i; }
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
extern "C" void* memset(void* p, int v, unsigned int n);
struct Ent4641f0 {
    u8 pad00[8];
    u8 b8;
    u8 b9;
    u8 pad0a[0x26];
    int f30;
    u8 pad34[0x2c];
};
struct Slot4641f0 {
    u8 pad00[4];
    int f4;
    int f8;
    u8 pad0c[4];
    s8 b10;
    u8 b11;
    u8 pad12[0xe];
};
struct Sub4641f0 {
    u8 pad00[0x70];
    int f70;
};
struct Mgr4641f0 {
    u8 pad00[0x400];
    Sub4641f0 s400;
    u8 pad474[0x928 - 0x474];
    u32 f928;
    int f92c;
    int f930[10];
    int f958;
    u8 pad95c[0x498c - 0x95c];
    Slot4641f0 slot[5];
    u8 pad4a2c[0xc004 - 0x4a2c];
};
struct G4641f0 {
    u8 pad00[0x34c];
    int f34c;
};
extern "C" Mgr4641f0* DAT_006fcdf4;
extern "C" G4641f0* DAT_006fceb0;
extern "C" void FUN_0046cf48(Mgr4641f0* m);
extern "C" void FUN_0046eba0(Mgr4641f0* m, Ent4641f0* e, int n, int a, int b);
extern "C" void FUN_0046d1b8(Mgr4641f0* m, Ent4641f0* e, int n, int a, int b);
extern "C" void FUN_0046436c(void* o, Ent4641f0* e, int n, int a);
extern "C" void FUN_0046d06c(Mgr4641f0* m, void* buf, int a, int b, int c, int d, int e);
extern "C" void FUN_00463c68(void* o);
static inline void Part0_4641f0(u32& mask, Mgr4641f0* m, u32& i, Ent4641f0* const& e) {
    int k = e[i].f30;
    m->f930[i] = k;
    mask |= 1 << k;
}

// --- 0x4641F0
extern "C" void FUN_004641f0(void* o, Ent4641f0* e, int n) {
    Mgr4641f0* m;
    FUN_0046cf48(DAT_006fcdf4);
    if (DAT_006fceb0 != 0 && DAT_006fceb0->f34c == 1) FUN_0046eba0(DAT_006fcdf4, e, n, 1, 1);
    else FUN_0046d1b8(DAT_006fcdf4, e, n, 1, 1);
    m = DAT_006fcdf4;
    Sub4641f0* s = &m->s400;
    if (s != 0 && s->f70 == 1) {
        FUN_0046436c(o, e, n, 1);
        return;
    }
    u32 i;
    u32 mask = IdR(0);
    for (i = 0; i < (u32)n; i++) {
        Part0_4641f0(mask, m, i, e);
    }
    m->f928 = mask;
    m->f958 = n;
    u8 buf[0x60];
    memset(buf, 0, 0x60);
    int b9 = e->b9;
    int b8 = e->b8;
    i = 0;
    int zero = i;
    for (; i < 5; i++) {
        Slot4641f0* sl = &DAT_006fcdf4->slot[i];
        if (sl->b11 == 0) break;
        {
            *(int*)(buf + 0x24) = sl->f4;
            *(int*)(buf + 0x28) = sl->f8;
            *(int*)(buf + 0x2c) = sl->b10;
            FUN_0046d06c(DAT_006fcdf4, buf, 0, b9, b8, zero, zero);
        }
    }
    FUN_00463c68(o);
}
