// Small game functions matched by hand (hand batch c14h, hand levers by Opus (c14h: bool fields, u8 setters, callee signatures), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3DD68C ---

extern "C" void* FUN_003f2f10(void* o, u32 hash);

// --- 0x3DD68C: when state 2 and idle, restart the 0x88 member; then re-resolve a node if a counter changed
struct O68c { u8 p0[0x1e]; u8 b1e; u8 p1f[0xd]; u8 b2c; u8 p2d[0x5b]; u8 f88[0x430]; int f4b8; u8 p4bc[0x44e4 - 0x4bc]; u8 b44e4; u8 p44e5[0x472c - 0x44e5]; int f472c; u8 p4730[0x4b50 - 0x4730]; int f4b50; };

extern "C" int DAT_006fd7e8;

extern "C" void FUN_00502c98(int g);

extern "C" int FUN_005552f0(int g);

extern "C" void FUN_00373194(void* o);

extern "C" void FUN_003730f8(void* o, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* blk, int a);

extern "C" void* FUN_00374d18(void* o);

extern "C" void FUN_003eb5f8(void* n, void* x, int a, int b, int c, int d);

extern "C" void FUN_00375104(void* o);

extern "C" void FUN_003f3494(void* o);

static inline void SetM(O68c* o, u8 m) { o->b44e4 = m; }

extern "C" void FUN_003dd68c(O68c* o) {
    int g = DAT_006fd7e8;
    FUN_00502c98(g);
    if (o->b2c == 2 && o->b1e == 0 && FUN_005552f0(g) == 0) {
        FUN_00373194(o->f88);
        FUN_003730f8(o->f88, 5, 0xff219560);
        o->f4b8 = 0x29febdc1;
        SetM(o, 3);
        FUN_003f2a54(o, 0x3ff5896c, o->f88, 1);
    }
    if (o->f4b50 != o->f472c) {
        void* r6 = (char*)o + 0x44e8;
        void* n = FUN_003f2f10(o, 0x895f72a4);
        void* x = FUN_00374d18(r6);
        FUN_003eb5f8(n, x, 0, 0, 0, 1);
        o->f4b50 = *(int*)((char*)r6 + 0x244);
    }
    FUN_00375104((char*)o + 0x44e8);
    FUN_003f3494(o);
}
