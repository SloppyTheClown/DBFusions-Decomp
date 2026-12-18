// Small game functions matched by hand (hand batch c13a, Claude (permuter pass), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4F54C8: create the current entry's handle once (-1 = none) and apply its settings; returns the handle

struct Ent4c8 { int p0; int h4; int f8; int fc; int p10; float f14; };

struct Obj4c8 { char p0[0x64]; int idx; };

extern "C" int* DAT_006fef08;

extern "C" void FUN_004f5844(Obj4c8* o, int arg1, int arg2, int arg3);

extern "C" int FUN_004f8518(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j);

extern "C" int FUN_00156104(int* p, int h);

extern "C" void FUN_0016e598(int a, int b, float c);

extern "C" int FUN_004f54c8(Obj4c8* o, int a, int b, int c) {
    FUN_004f5844(o, a, b, c);
    if (o->idx < 0) return -1;
    Ent4c8* e = (Ent4c8*)o + o->idx;
    if (e->h4 == -1) {
        int h;
        ((Ent4c8*)o + o->idx)->h4 = h = FUN_004f8518(e->f8, 0, 2, 0, a, b, c, 0, 0, -1);
        int hh = h; // a second copy of the result gives retail's register use (found by the permuter)
        if (hh != -1) {
            int r = FUN_00156104(DAT_006fef08, hh);
            if (r) {
                e = (Ent4c8*)o + o->idx;
                int fc = e->fc;
                FUN_0016e598(r, fc, e->f14);
            }
        }
    }
    e = (Ent4c8*)o + o->idx;
    return e->h4;
}

// --- 0x5380E0: queue record 7 for key k (sizes < 0 take the object's defaults), skipping a repeat of the current key

struct Ent80e0 { int key; int p4; int p8; int pc; u8 b10; u8 p11[7]; };

struct Rec80e0 { u8 p0[0x10]; int* k; u32 a2; };

struct Obj80e0 { u8 p0[0x1e]; u8 b1e; u8 p1f[5]; int f24; int f28; int f2c; u8 p30[0x434 - 0x30]; Ent80e0 e[1]; u8 pe[0x508 - 0x434 - 0x18]; int f508; };

extern "C" void FUN_0013c674(Obj80e0* o, int a, int key, int b, int c);

extern "C" Rec80e0* FUN_0013c5e0(Obj80e0* o, int a, int key, int b, int c);

extern "C" void FUN_00124ff4(Obj80e0* o);

extern "C" void FUN_005380e0(Obj80e0* o, int* k, u32 a2, int a3, int s0, int s1, int s2) {
    int n = o->f508;
    int cur = n; // copy of the count: retail's register use (found by the permuter)
    if (cur > 0 && o->e[cur].key == k[0]) return;
    if (s0 < 0) s0 = o->f24;
    if (s1 < 0) s1 = o->f28;
    if (s2 < 0) s2 = o->f2c;
    if (cur > 0 && a3 != 0) {
        FUN_0013c674(o, 0, k[0], s0, s1);
        Ent80e0* e = &o->e[o->f508];
        e->b10 = 1;
    }
    Rec80e0* r = FUN_0013c5e0(o, 7, k[0], 0, s0 + s1 + s2);
    r->k = k;
    r->a2 = a2;
    if (o->b1e) FUN_00124ff4(o);
}

// --- 0x51CA90: start entry idx: reset the timers, set the active/started flags and the value from the table

struct Nd4ca90 { int p0; Nd4ca90* next; void* f8; };

struct Obj4ca90 { u8 p0[0xf4]; Nd4ca90* f0f4; u8 pf8[0x190 - 0xf8]; int f190; float f194; float f198; int f19c; u8 p1a0[4]; float f1a4; u8 p1a8[0x1c4 - 0x1a8]; u8* f1c4; u8 p1c8[0x1e8 - 0x1c8]; float f1e8; float f1ec; u16 h1f0; u8 p1f2[0x304 - 0x1f2]; int f304; };

extern "C" void FUN_0055d5d4(void* a, int b, int c);

static inline float ToF4ca90(u32 x) { return (float)x; }

extern "C" void FUN_0051ca90(Obj4ca90* o, int idx) {
    Obj4ca90* p = o; // alias of o, used for most accesses: retail's register use (found by the permuter)
    if (p->f1c4) {
        float v = ToF4ca90(*(u32*)(p->f1c4 + 8 + idx * 16));
        if (p->h1f0 & 1) {
            p->h1f0 &= ~3;
            p->f1e8 = 0.0f;
            for (Nd4ca90* n = p->f0f4; n; n = n->next) FUN_0055d5d4(n->f8, 0, 1);
        }
        p->f198 = 0.0f;
        p->f190 = 0;
        o->f1a4 = 0.0f;
        p->f19c = 0;
        p->f1ec = 0.0f;
        u32 h = p->h1f0;
        if (!(h & 1)) {
            h |= 0x8000;
            h |= 1;
            p->h1f0 = h;
        } else if (h & 4) {
            h &= ~4;
            o->h1f0 = h;
        }
        o->f1e8 = v;
        o->f304 = idx;
    }
}
