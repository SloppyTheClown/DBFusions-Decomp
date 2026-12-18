// armcc: 4.1
// Small game functions matched by hand (hand batch c13m, Claude (Sonnet batches m16-m19), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x57EBF4: read through a virtual call, allocate and init a 0x36c0 block, compare a u16 in it to the read value
struct Vt57ebf4 { void* pad[11]; int (*f11)(void*, void*, int, int); };

struct Ob57ebf4 { Vt57ebf4* vt; };

struct Bk57ebf4 { u8 pad[0x202c]; u8 b2c; u8 b2d; };

extern "C" void* FUN_002abca4(int size, int align);

extern "C" void FUN_002abbd0(void* p);

extern "C" int FUN_002a556c(void* p);

extern "C" int FUN_00147a88(void* p);

extern "C" int FUN_0057ebf4(Ob57ebf4* o) {
    int st[4];
    st[0] = 0;
    st[1] = 0;
    int hr = o->vt->f11(o, &st[2], 2, 1);
    u32 t = hr & 0x80000000;
    if ((int)t < 0) return hr;
    Bk57ebf4* b = (Bk57ebf4*)FUN_002abca4(0x36c0, 4);
    if (!b) return (int)0xc8610bf3;
    if (!FUN_002a556c(b)) {
        FUN_002abbd0(b);
        return (int)0xe0810bf8;
    }
    int hr2 = FUN_00147a88(b);
    int bad = (int)0xe0a1086c;
    u32 t2 = hr2 & 0x80000000;
    if ((int)t2 < 0) {
        FUN_002abbd0(b);
        return bad;
    }
    u32 lo = b->b2c;
    u32 hi = b->b2d;
    u32 v = lo | (hi << 8);
    FUN_002abbd0(b);
    return (*(u16*)&st[2] >= v) ? 0 : bad;
}
