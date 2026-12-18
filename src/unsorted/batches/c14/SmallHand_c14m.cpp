// Small game functions matched by hand (hand batch c14m, Opus, 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3888A4: bind four models + four slot models to a source, or to a default hash
struct Slot3888a4 { void* model; char p[8]; };

struct O3888a4 { char p[0x33c]; void* m33c; void* m340; void* m344; char q[0x350 - 0x348]; Slot3888a4 slots[4]; };

extern "C" void* FUN_0017046c(void* src);

extern "C" void* FUN_0058a1f8(void* src);

extern "C" void* FUN_00588678(void* src, int i);

extern "C" void* FUN_00588aa8(void* src, int i);

extern "C" void* FUN_0058786c(void* src, int i);

extern "C" void* FUN_0058a100(void* src, int i);

extern "C" void FUN_001256ac(void* model, void* res, int a, int b);

extern "C" void FUN_0013cc0c(void* model, u32 hash, int a, int b, void* ctx);

extern void* DAT_006fe9b8;

extern "C" void FUN_003888a4(O3888a4* o, void* src) {
    if (src) {
        FUN_001256ac(o->m33c, FUN_0017046c(src), 1, 0);
        FUN_001256ac(o->m340, FUN_0058a1f8(src), 1, 0);
        FUN_001256ac(o->m344, FUN_0058a1f8(src), 1, 0);
        void* res[4];
        res[0] = FUN_00588678(src, 0);
        res[1] = FUN_00588aa8(src, 0);
        res[2] = FUN_0058786c(src, 0);
        res[3] = FUN_0058a100(src, 0);
        for (u32 i = 0; i < 4; i++) FUN_001256ac(o->slots[i].model, res[i], 1, 0);
    } else {
        FUN_0013cc0c(o->m33c, 0xeea99657, 1, 0, DAT_006fe9b8);
        FUN_0013cc0c(o->m340, 0xeea99657, 1, 0, DAT_006fe9b8);
        FUN_0013cc0c(o->m344, 0xeea99657, 1, 0, DAT_006fe9b8);
        for (u32 i = 0; i < 4; i++) FUN_0013cc0c(o->slots[i].model, 0xeea99657, 1, 0, DAT_006fe9b8);
    }
}

// --- 0x42835C: merge two records (averages, max, copies) into out
struct R42835c {
    char p0[4]; u8 m4; u8 m5; u8 m6; u8 m7; u8 m8; u8 m9; u8 ma; u8 mb; u8 mc; u8 md; u16 me;
    char p10[8]; int m18; int m1c; int m20; u32 m24; u16 m28; u16 m2a; u16 m2c; u16 m2e; u32 m30;
    u16 m34; u16 m36; u16 m38; char p3a[2]; u8 m3c; u8 m3d; char p3e[2]; int m40; int m44; int m48;
    u16 m4c; u8 m4e; u8 m4f; int m50;
};

extern "C" void FUN_0042835c(void* self, R42835c* o, R42835c* a, R42835c* b, int v) {
    o->m4 = 0;
    o->m5 = v;
    o->m6 = a->m6;
    o->m7 = a->m7 || b->m7;
    o->m8 = a->m8;
    o->m9 = a->m9;
    o->ma = a->ma;
    o->mb = a->mb;
    o->m18 = a->m18;
    o->m1c = a->m1c;
    o->m20 = a->m20;
    o->mc = a->mc;
    o->md = a->md;
    o->me = a->me;
    o->m24 = (a->m24 + b->m24) >> 1;
    o->m28 = (u32)(a->m28 + b->m28) >> 1;
    o->m2a = (u32)(a->m2a + b->m2a) >> 1;
    o->m2c = (u32)(a->m2c + b->m2c) >> 1;
    o->m2e = (u32)(a->m2e + b->m2e) >> 1;
    o->m30 = (a->m30 + b->m30) >> 1;
    o->m34 = (u32)(a->m34 + b->m34) >> 1;
    o->m36 = (u32)(a->m36 + b->m36) >> 1;
    o->m38 = (u32)(a->m38 + b->m38) >> 1;
    o->m3c = a->m3c > b->m3c ? a->m3c : b->m3c;
    o->m3d = 0;
    o->m40 = a->m40;
    o->m44 = a->m44;
    o->m48 = a->m48;
    o->m4c = a->m4c;
    o->m4e = 0;
    o->m4f = 0;
    o->m50 = 0;
}

// --- 0x46751C: step a timed playback sequence
struct H46751c { char p[0xb28]; bool mb28; char q[0xb44 - 0xb29]; int mb44; };

struct G46751c { char p[0x33fcc]; H46751c* h; };

struct O46751c {
    char p0[8]; int m8; char p0c[4]; int m10; char p14[0x18c - 0x14]; u32 count; int m190[0x80]; int m390[0x100];
    u32 m790; u8 m794; char p795[3]; u32 m798; u32 m79c; int m7a0; int m7a4; u8 m7a8;
};

struct S46751c { char p[0x94]; u8 m94; };

extern G46751c* DAT_006fde94;

static inline H46751c* GetH46751c() { G46751c* g = DAT_006fde94; return g ? g->h : 0; }

extern int DAT_006fed9c;

extern "C" void FUN_0046675c(O46751c* o, int a, u32 i);

extern "C" void FUN_0046751c(O46751c* o) {
    if (o->m10 != -1) return;
    S46751c* sub = (S46751c*)((u8*)o + 0x700);
    if (!o->m7a8) return;
    H46751c* h = GetH46751c();
    if (h && h->mb28 && h->mb44 != 0) return;
    u32 step = 60 / DAT_006fed9c;
    if (o->m79c >= step) { o->m79c -= step; return; }
    o->m79c = 0;
    if (sub->m94) {
        if (o->m798 < step) o->m798 = 0;
        else {
            o->m798 -= step;
            if (o->m798 != 0) return;
        }
        FUN_0046675c(o, 0, o->m790);
        o->m790++;
        if (o->m790 >= o->count) {
        stop:
            o->m790 = 0;
            o->m7a8 = 0;
            return;
        }
        o->m79c = o->m7a4;
        return;
    }
    for (u32 i = 0; i < o->count; i++) {
        u32 k = o->m790 + i;
        if (k >= o->count) {
            o->m794 = 0;
            o->m790 = 0;
            o->m7a8 = 0;
            return;
        }
        if (o->m390[k] != 0 && o->m190[k] >= 0) {
            FUN_0046675c(o, 1, k);
            if (sub->m94) {
                o->m790 = k;
                o->m798 = o->m7a0;
                return;
            }
            if (k >= o->count - 1) goto stop;
        }
    }
}

// --- 0x51B784: tear down the manager: free buffers, every group's items, then the groups
struct Item51b784 { int m0; void* m4; void* m8; char p[0x98 - 0xc]; };

struct Group51b784 { int m0; Item51b784* items; int count; char p[0x24 - 0xc]; };

struct O51b784 {
    u8 b0; void* m4; Group51b784* groups; int groupCount; void* m10; void* m14; void* m18; char p1c[4]; int m20;
    char p24[0x340 - 0x24]; void* m340; char p344[0x37c - 0x344]; void* m37c;
};

struct Heap51b784 { int m0; int m4; void* heap; };

extern Heap51b784 DAT_006fef04;

extern "C" void FUN_0015ab18(int a, int b);

extern "C" void FUN_0051a314(O51b784* o);

extern "C" void FUN_0051951c(O51b784* o);

extern "C" void FUN_001570d0(void* heap, void* p);

extern "C" void FUN_00518d04(O51b784* o);

extern "C" void FUN_005a9dfc(int h);

extern "C" void FUN_0019f124(void* p, int v);

extern "C" void FUN_0019f150(void* p, int v);

extern "C" void FUN_005aa4e0(void* p);

extern "C" void FUN_0015aa48(void* p, int a, int b);

extern "C" void FUN_001cc6fc(void* p);

extern "C" void FUN_001b3c44();

extern "C" void FUN_005aa0d8(void* p);

extern "C" void FUN_0019fb5c();

extern "C" void FUN_005ab874();

static inline void Rel51b784(void* p) { __nop(); FUN_001cc6fc(p); }

extern "C" void FUN_0051b784(O51b784* o) {
    FUN_0015ab18(0, 0);
    FUN_0051a314(o);
    FUN_0051951c(o);
    FUN_001570d0(DAT_006fef04.heap, o->m37c);
    o->m37c = 0;
    FUN_00518d04(o);
    if (o->m20 != -1) FUN_005a9dfc(o->m20);
    if (o->m14) {
        FUN_001570d0(DAT_006fef04.heap, o->m14);
        o->m14 = 0;
    }
    if (o->m18) {
        FUN_001570d0(DAT_006fef04.heap, o->m18);
        o->m18 = 0;
    }
    for (int g = 0; g < o->groupCount; g++) {
        Group51b784* gr = &o->groups[g];
        int n = gr->count;
        for (int i = 0; i < n; i++) {
            Item51b784* it = &gr->items[i];
            FUN_0019f124(it->m4, 0);
            FUN_0019f150(it->m4, 0);
            if (it->m8) {
                FUN_005aa4e0(it->m8);
                it->m8 = 0;
            }
            FUN_0015aa48(it->m4, 0, 0);
            Rel51b784(it->m4);
        }
        FUN_001570d0(DAT_006fef04.heap, gr->items);
        gr->items = 0;
    }
    __nop();
    FUN_001b3c44();
    void* gs = o->groups;
    FUN_001570d0(DAT_006fef04.heap, gs);
    o->groups = 0;
    FUN_005aa0d8(o->m340);
    __nop();
    __nop();
    FUN_0019fb5c();
    if (o->b0) {
        FUN_001570d0(DAT_006fef04.heap, o->m4);
        o->b0 = 0;
    }
    o->m4 = 0;
    FUN_005ab874();
}
