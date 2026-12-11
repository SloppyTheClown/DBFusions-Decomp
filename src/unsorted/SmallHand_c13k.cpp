// Small game functions matched by hand (hand batch c13k, Claude (Sonnet batches m11-m15), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4FAB0C ---

struct Poly_ab0c { virtual void d0(); virtual void d1(); };

struct Obj_ab0c { u8 p0[0xec]; u32 wec; Poly_ab0c* wf0; };

extern "C" int DAT_006fe08c;

extern "C" int DAT_006fd80c;

extern "C" void FUN_0038aef0(void* p);

extern "C" void* FUN_003db9c0(void* p);

extern "C" void FUN_004f37d8(void* p);

extern "C" void* FUN_00501eac(void* p);

extern "C" void FUN_004f5fec(void* p, u32 v);

extern "C" void FUN_00501f90(void* p, int a);

extern "C" void* FUN_00559e68(void* p, int v);

extern "C" int FUN_004fab0c(Obj_ab0c* o, int a) {
    FUN_0038aef0((u8*)DAT_006fe08c + 4);
    if (DAT_006fe08c != 0) {
        operator delete(FUN_003db9c0((void*)DAT_006fe08c));
        DAT_006fe08c = 0;
    }
    if (DAT_006fd80c != 0) {
        FUN_004f37d8(FUN_00559e68(o, DAT_006fd80c));
    }
    if (o->wf0 != 0) {
        o->wf0->d1();
        o->wf0 = 0;
    }
    if (o->wec != 0) {
        FUN_004f5fec(FUN_00501eac(o), o->wec);
        o->wec = 0;
    }
    FUN_00501f90(o, a);
    return 0;
}

// --- 0x502A80 ---

extern "C" int FUN_00556bb0();

extern "C" void FUN_00555478(int a, int b, int c, int d);

extern "C" int FUN_00555630();

extern "C" int FUN_00119208(int i);

extern "C" void FUN_00502a80(u8* o, int idx) {
    int sig = idx * 2;
    u8* p;
    int sh = FUN_00556bb0();
    p = o + idx + 0x2000;
    p[0x6b] |= 1 << sh;
    FUN_00555478(0xff, sig, 0, 0);
    if (FUN_00555630() != 0) {
        int all = 1;
        for (u32 i = 0; i < 2; i++) {
            if (FUN_00119208(i & 0xff) != 0) {
                if ((p[0x6b] & (1 << i)) == 0) all = 0;
            }
        }
        if (all != 0) {
            p[0x6b] |= 4;
            FUN_00555478(0xff, sig + 1, 0, 0);
        }
    }
}
