// Small game functions matched by hand (hand batch c15c, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.
#include "game/character_limit.h"

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3EC97C: look up a record by (b + running sum of a table prefix) and test it
extern "C" int FUN_00422ef0();

extern "C" int FUN_0058eee0(int a, int b);

extern "C" void* FUN_0012abf0(void* g, u32 h, int z);

extern "C" int FUN_0056aa24(void* p, int a, int b);

struct Pr97c { int p0; int p4; int f8; };

extern "C" u8* DAT_006fd854;

extern "C" int DAT_005e46f0[];

extern "C" int FUN_003ec97c(u32 a, int b0) {
    int b = b0;
    if (a == 0 || a == 2) {
        if (!FUN_0058eee0(FUN_00422ef0(), b)) return 0;
        if (b == SYSTEM_CHARACTER(0xC)) b = 0;
    }
    u8* g = DAT_006fd854 + 0x578;
    int s = 0;
    for (u32 i = 0; i < a; i++) s += DAT_005e46f0[i + 1];
    b += s;
    Pr97c* p = (Pr97c*)FUN_0012abf0(g, 0x1c39fe82, 0);
    return (FUN_0056aa24((void*)p->f8, 1, b) & 0xff) == 0;
}

// --- 0x4A3088: tear down the scene helpers under the global owner, then release the optional object at +0x4f8
struct Vt3088 { void (*f[14])(void*); void (*s38)(void*, int); };

struct Vo3088 { Vt3088* vt; };

struct Sb3088 { u8 p0[0x18]; Vo3088* o18; };

struct Gm3088 { u8 p0[0x324]; Vo3088* o324; u8 p328[0x484 - 0x328]; Vo3088* o484; u8 p488[0x494 - 0x488]; u8 b494; u8 p495[0x4f8 - 0x495]; Vo3088* o4f8; };

extern "C" Gm3088* DAT_006fbf00;

extern "C" u8* DAT_006fdc24;

extern "C" int FUN_003a0774(void* p);

extern "C" void FUN_003cfc9c(void* p, int a, int b);

extern "C" void FUN_0039f930(void* p);

extern "C" void FUN_003758c0(void* p);

extern "C" void FUN_00375770(void* p, int a);

extern "C" void FUN_00375a64(void* p);

extern "C" void FUN_003b22a0(void* p, int a);

extern "C" void FUN_003de58c(void* p, int a);

extern "C" void FUN_003b1f00(void* p);

extern "C" void FUN_004a4764(Gm3088* g);

extern "C" int FUN_00158e28(void* p, u32 hash);

extern "C" void FUN_0037100c(void* p);

extern "C" void FUN_004a3088(void) {
    if (DAT_006fbf00) {
        if (FUN_003a0774(DAT_006fdc24 + 0x83f0)) {
            Sb3088* sb = (Sb3088*)(DAT_006fdc24 + 0x83f0);
            Vo3088* v = sb->o18;
            int z = 0;
            v->vt->s38(v, z);
        }
        FUN_003cfc9c(DAT_006fdc24 + 0x7538, 0, 1);
        FUN_0039f930(DAT_006fdc24 + 0x8484);
        FUN_003758c0(DAT_006fdc24 + 0x8438);
        FUN_00375770(DAT_006fdc24 + 0x8438, 0);
        FUN_00375a64(DAT_006fdc24 + 0x8438);
        FUN_003b22a0(DAT_006fdc24 + 0x75bc, 0);
        FUN_003de58c(DAT_006fdc24 + 0x84bc, 0);
        FUN_003b1f00(DAT_006fdc24 + 0x8850);
        if (DAT_006fbf00->b494) {
            DAT_006fbf00->o324->vt->f[3](DAT_006fbf00->o324);
            DAT_006fbf00->o484->vt->f[3](DAT_006fbf00->o484);
        }
        FUN_004a4764(DAT_006fbf00);
        if (FUN_00158e28(DAT_006fbf00->o4f8, 0xe169a008)) {
            if (DAT_006fbf00->o4f8) {
                FUN_0037100c(DAT_006fbf00->o4f8);
                if (DAT_006fbf00->o4f8) {
                    DAT_006fbf00->o4f8->vt->f[1](DAT_006fbf00->o4f8);
                }
                DAT_006fbf00->o4f8 = 0;
            }
        }
    }
}

// --- 0x552FD8: clamp a count by the limit of this node and each of its children, depth first
struct Vt2fd8;

struct Nd2fd8 { Vt2fd8* vt; u8 p4[4]; u8* l8; u8* lc; u8 b10; u8 p11[0x1ac - 0x11]; Nd2fd8* c1ac; u8 p1b0[0x1f8 - 0x1b0]; u32 w1f8; u8 p1fc[0x218 - 0x1fc]; Nd2fd8* c218; u8 p21c[4]; Nd2fd8* c220; u8 p224[4]; Nd2fd8* c228; };

struct Vt2fd8 { int (*f[20])(Nd2fd8*); };

static inline Nd2fd8* Link2fd8(u8* l) { return l ? (Nd2fd8*)(l - 4) : 0; }

extern "C" u32 FUN_00552fd8(Nd2fd8* o, u32 v) {
    u8 t = o->b10;
    if (t == 5) {
        u16 lim = (u32)o->c1ac;
        if (v > lim) v = lim;
    } else if (o->vt->f[10](o)) {
        u16 lim = o->w1f8;
        if (v > lim) v = lim;
    } else if (t == 0xc) {
        u16 lim = (u32)o->c1ac;
        if (v > lim) v = lim;
    } else if (t == 0x10) {
        u16 lim = (u32)o->c1ac;
        if (v > lim) v = lim;
    }
    Nd2fd8* c = Link2fd8(o->l8);
    if (c) {
        v = FUN_00552fd8(c, v);
        c = Link2fd8(c->lc);
        while (c) {
            v = FUN_00552fd8(c, v);
            c = Link2fd8(c->lc);
        }
    }
    if (t == 0x12) {
        if (o->c218) v = FUN_00552fd8(o->c218, v);
        if (o->c220) v = FUN_00552fd8(o->c220, v);
        if (o->c228) v = FUN_00552fd8(o->c228, v);
    } else if (t == 0x13) {
        if (o->c218) v = FUN_00552fd8(o->c218, v);
    } else {
        if (o->vt->f[11](o) && o->c1ac) v = FUN_00552fd8(o->c1ac, v);
    }
    return v;
}

// --- 0x462960: refresh a screen object when the global gate allows it
struct G2960 { u8 p0[0x4e]; u8 b4e; };

struct R2960 { u8 p0[0x14]; int m14; };

struct O2960 { u8 p0[0x1d9]; u8 b1d9; };

extern "C" G2960* DAT_006fcf14;

extern "C" R2960* FUN_0016c440();

extern "C" void FUN_004629c4(O2960* o, int a, int b);

extern "C" void FUN_00462c60(O2960* o);

extern "C" void FUN_0046276c(O2960* o);

extern "C" void FUN_00462960(O2960* o) {
    if (DAT_006fcf14 != 0 && DAT_006fcf14->b4e == 0) return;
    if (o->b1d9) {
        FUN_004629c4(o, FUN_0016c440()->m14, 0);
        FUN_00462c60(o);
    } else {
        FUN_0046276c(o);
    }
}

// --- 0x572AC4: store a pointer and count, tail call the setup when the pointer is set
struct Hd2ac4 { void* p; int n; };

extern "C" int FUN_00597dfc(Hd2ac4* o, void* p, int n);

extern "C" int FUN_00572ac4(Hd2ac4* o, void* p, int n) {
    o->p = p;
    o->n = n;
    if (p == 0) return 1;
    return FUN_00597dfc(o, p, n);
}

// --- 0x4936F4: write fields into the current slot (each guarded by the lock byte) and store a float pair
struct V3f4 { int x, y, z; };

struct O3f4 { u8 p0[0x80d8]; int idx; u8 pad[1]; u8 locked; };

// by value but not all float, so it travels on the stack while `scale` travels in s0
union Val3f4 { float v; int bits; };
struct Tail3f4 { float f5; float f6; int s7; };
struct Tail2f4 { Val3f4 f5; Val3f4 f6; };

extern "C" void FUN_00493878(O3f4* o, int a1, int a2, float scale, int s2, int s3, int s7);

extern "C" void FUN_00177ff8(void* d, void* s, int n);

extern "C" void FUN_004c432c(void* d);

static inline void SetMode(O3f4* o, int m) { if (!o->locked) *((u8*)o + 0x4000 + o->idx * 0x228 + 0x268) = m; }

static inline void SetV1(O3f4* o, V3f4* v) { if (!o->locked) *(V3f4*)((u8*)o + 0x4000 + o->idx * 0x228 + 0x250) = *v; }

static inline void SetV2(O3f4* o, V3f4* v) { if (!o->locked) *(V3f4*)((u8*)o + 0x4000 + o->idx * 0x228 + 0x25c) = *v; }

static inline void SetBufs(O3f4* o, void* src) {
    if (!o->locked) {
        for (int i = 0; i < 4; i++) {
            if (src) FUN_00177ff8((u8*)o + 0x4000 + o->idx * 0x228 + 0x28c, src, 357);
            else FUN_004c432c((u8*)o + 0x4000 + o->idx * 0x228 + 0x28c);
        }
    }
}

static inline void SetF5(O3f4* o, float f) { if (!o->locked) *(float*)((u8*)o + 0x4000 + o->idx * 0x228 + 0x284) = f; }

static inline void SetF6(O3f4* o, float f) { if (!o->locked) *(float*)((u8*)o + 0x4000 + o->idx * 0x228 + 0x3f4) = f; }

extern "C" void FUN_004936f4(O3f4* o, int a1, int a2, float scale, V3f4* v1, V3f4* v2, int mode, int s2, int s3, void* src, Val3f4 f5, Val3f4 f6, int s7) {
    float value5 = f5.v;
    float value6 = f6.v;
    FUN_00493878(o, a1, a2, scale, s2, s3, s7);
    int m = mode;
    SetMode(o, m);
    SetV1(o, v1);
    SetV2(o, v2);
    SetBufs(o, src);
    SetF5(o, value5);
    SetF6(o, value6);
}
