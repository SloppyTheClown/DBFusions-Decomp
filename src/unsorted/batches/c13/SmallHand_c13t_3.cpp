// Small game functions matched by hand (hand batch c13t, Claude (Sonnet hand batches n09/n10/o01, assembled by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4DA398 ---

struct Sb398 { u8 p0[0x38]; int f38; }; struct Ent398 { u8 p0[0x25cc]; u8 k25cc; u8 p25cd[0x27]; Sb398 sb; };

struct Gl398 { u8 p0[0x13e0]; int tab[0x390]; };

struct St398 { u8 p0[0x48]; u16 h48; u8 b4a; u8 b4b; u8 b4c; u8 p4d[7]; int f54; };

extern "C" Gl398* DAT_006fbeec;

extern "C" void* DAT_006fbd34;

extern "C" void* memset(void* p, int v, unsigned int n);

extern "C" int FUN_00488f24(Gl398* g, int k);

extern "C" void FUN_0049917c(void* p);

extern "C" int FUN_0049b504(Gl398* g);

extern "C" Ent398* FUN_0049b3cc(Gl398* g, int i);

extern "C" void FUN_0051beac(int p, int k);

extern "C" void FUN_004c3d58(Ent398* e);

extern "C" void FUN_00136d00(Ent398* e);

extern "C" int FUN_00476260(int v);

static inline Sb398* sbOf398(Ent398* e) { return &e->sb; }

extern "C" int FUN_004da398(St398* s) {
    int* tab = DAT_006fbeec->tab;
    int h = FUN_00488f24(DAT_006fbeec, 0);
    FUN_00488f24(DAT_006fbeec, 1);
    FUN_0049917c(DAT_006fbd34);
    memset(tab, 0, 0xe40);
    for (int i = 0; FUN_0049b504(DAT_006fbeec) > i; i++) {
        Ent398* e = FUN_0049b3cc(DAT_006fbeec, i);
        FUN_0051beac(sbOf398(e)->f38, 1);
        if (e->k25cc == 3) {
            FUN_004c3d58(e);
            FUN_00136d00(e);
        }
    }
    s->b4c = 0;
    s->b4b = 0;
    if (FUN_00476260(h)) {
        s->b4c = 1;
    } else {
        s->b4c = 2;
    }
    s->f54 = -1;
    s->b4a++;
    s->h48 = 0;
    return 0;
}
