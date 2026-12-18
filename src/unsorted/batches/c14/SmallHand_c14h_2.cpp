// Small game functions matched by hand (hand batch c14h, hand levers by Opus (c14h: bool fields, u8 setters, callee signatures), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4654A8 ---

struct Ob_54a8 { u8 p0[0x10]; int w10; u8 p14[0x3f - 0x14]; u8 b3f; u8 p40[8]; int w48; u8 p4c[0x15c - 0x4c]; u8 b15c; u8 p15d[0x188 - 0x15d]; bool b188; };

struct Mg_54a8 { u8 p[0x1110]; u8 b1110; };

extern "C" void FUN_004622a0(void* p);

extern "C" void FUN_00464c70(void* p);

extern "C" void FUN_00463868(void* p);

extern "C" void FUN_0046e714(int a, int b);

extern "C" void FUN_00109d98(Mg_54a8* m);

extern "C" int DAT_006fcdf4;

extern "C" Mg_54a8* DAT_006fced8;

extern "C" Mg_54a8* FUN_004606e8(Mg_54a8* m, int a);

inline void SetB1110(u8 v) { DAT_006fced8->b1110 = v; }
extern "C" void FUN_004654a8(Ob_54a8* o, int flag) {
    FUN_004622a0((u8*)o + 0x68);
    FUN_00464c70((u8*)o + 0x84);
    FUN_00463868((u8*)o + 0x50);
    o->b15c = 0;
    o->b3f = 0;
    o->w48 = 0;
    FUN_0046e714(DAT_006fcdf4, o->w10);
    o->w10 = -1;
    Mg_54a8* m = DAT_006fced8;
    if (m != 0) {
        if (o->b188 != 0) {
            m = FUN_004606e8(m, 1); o->b188 = 0;
        }
    }
    if (flag != 0) m = DAT_006fced8;
    FUN_00109d98(m);
    SetB1110(0);
}

// --- 0x3C4BA4 ---

// 0x3C4BA4
struct Oba4 { char p0[0x1e]; u8 b1e; char p1f[0x2c - 0x1f]; u8 b2c; char p2d[0x88 - 0x2d]; Obj373194 obj; u8 b44e4; char p44e5[3]; int x44e8; };

extern "C" void* DAT_006fd7e8;

extern "C" void FUN_00502c98(void* g);

extern "C" int FUN_005552f0(void* g);

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);

extern "C" void FUN_003744b8(void* p);

extern "C" void FUN_003f3494(void* o);

static inline void SetM(Oba4* o, u8 m) { o->b44e4 = m; }

extern "C" void FUN_003c4ba4(Oba4* o) {
    void* g = DAT_006fd7e8;
    FUN_00502c98(g);
    if (o->b2c == 2 && o->b1e == 0 && !FUN_005552f0(g)) {
        o->obj.Reset();
        FUN_003730f8(&o->obj, 5, 0xff219560);
        o->obj.data[(0x4b8 - 0x88) / 4] = 0x29febdc1;
        SetM(o, 4);
        FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
    }
    FUN_003744b8(&o->x44e8);
    FUN_003f3494(o);
}

// --- 0x3CA200 ---

extern "C" void FUN_003ca200(Oba4* o) {
    if (o->b2c == 2 && o->b1e == 0 && !FUN_005552f0(DAT_006fd7e8)) {
        o->obj.Reset();
        FUN_003730f8(&o->obj, 5, 0xff219560);
        o->obj.data[(0x4b8 - 0x88) / 4] = 0x29febdc1;
        SetM(o, 3);
        FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
    }
    FUN_003744b8(&o->x44e8);
    FUN_003f3494(o);
}

// --- 0x452B80 ---

// 0x452B80: one-shot flag once both 0x501EE8 and 0x501E7C records of x are ready
struct R52 { char p0[0x50]; u8 b50; u8 b51; };

struct G52 { char p0[0x34]; u8 b34; };

extern "C" G52* DAT_006fcb78;

extern "C" R52* FUN_00501ee8(void* x);

extern "C" R52* FUN_00501e7c(void* x);

struct O52 { char p0[9]; u8 b9; };

template<class T> inline void PSet_00452b80_0(T* g, unsigned char v) { g->b34 = v; }
extern "C" void FUN_00452b80(O52* o, void* x) {
    if (o->b9) return;
    if (FUN_00501ee8(x)->b51 == 1 && FUN_00501ee8(x)->b50 && FUN_00501e7c(x)->b51 == 1 && FUN_00501e7c(x)->b50) { PSet_00452b80_0(DAT_006fcb78, 0);
        o->b9 = 1;
    }
}

// --- 0x4A2A20 ---

extern "C" void* DAT_006fbeec;

// --- 0x4A2A20: input handling step
struct G2a20 { u8 p0[0x10]; u8 b10; };

struct L2a20 { int a; u8 b; L2a20(u8 y, int x) : a(x), b(y) {} };

struct P28_2a20 { u8 p0[0xb4]; int fb4; };

struct Obj2a20 { u8 p0[8]; void* p8; u8 pc[0x20 - 0xc]; int f20; u8 p24[4]; P28_2a20* p28; };

extern "C" G2a20* DAT_006fdc24;

extern "C" int FUN_004a6954(Obj2a20* o, int a, u8* b, int c);

extern "C" int FUN_00484ef8(void* g);

extern "C" void FUN_004a6f5c(Obj2a20* o, int a);

extern "C" int FUN_004a4a88(Obj2a20* o, int a);

extern "C" void FUN_004ade2c(void* p, int a);

extern "C" void FUN_004a7e74(Obj2a20* o, int a);

extern "C" void FUN_004a2a20(Obj2a20* o) {
    G2a20* g = DAT_006fdc24;
    if (g->b10 != 0) {
        g->b10 = 0;
    }
    L2a20 l(0, 4);
    if (FUN_004a6954(o, 0, &l.b, 1) == 0) {
        return;
    }
    if (FUN_00484ef8(DAT_006fbeec) == 0) {
        if (l.b != 0 && o->f20 != 0) {
            FUN_004a6f5c(o, 0);
        }
    }
    if (FUN_004a4a88(o, 4) != 0) {
        return;
    }
    if (FUN_00484ef8(DAT_006fbeec) == 0) {
        return;
    }
    if (o->p28->fb4 == 3) {
        FUN_004a7e74(o, 0xa);
        return;
    }
    FUN_004ade2c(o->p8, 1);
    FUN_004a7e74(o, 0x15);
}

// --- 0x445ACC: save and clear byte 0x15d of each item
typedef struct It_45acc { u8 b0; u8 p1[0xf]; int w10; u8 pad[0x15d - 0x14]; u8 b15d; } It_45acc;

typedef struct Own_45acc { u8 pad0[0x44]; It_45acc* items[0x10]; u8 pad1[0x104 - 0x84]; u8 saved[8]; u8 pad2[0x1f4 - 0x10c]; u32 count; u8 pad3[4]; u8 b1fc; u8 b1fd; } Own_45acc;

extern "C" It_45acc* FUN_0055ece4(void* registry, int entry);

extern "C" int DAT_0077271c;

inline void PSet_00445acc_0(Own_45acc* g, u8 v) { g->b1fc = v; }
extern "C" void FUN_00445acc(Own_45acc* o) {
    if (o->b1fc == 0) { PSet_00445acc_0(o, 1);
        o->b1fd = 1;
        for (u32 i = 0; i < o->count; i++) {
            o->saved[i] = 0;
            It_45acc* it = o->items[i];
            if (it->b0 != 0 && it->w10 != 0) {
                It_45acc* t = FUN_0055ece4(&DAT_0077271c, it->w10);
                if (t != 0) {
                    o->saved[i] = t->b15d;
                    t->b15d = 0;
                }
            }
        }
    }
}
