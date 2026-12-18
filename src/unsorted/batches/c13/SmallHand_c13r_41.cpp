// armcc: 4.1
// Small game functions matched by hand (hand batch c13r, Claude (Sonnet batches m33, n01-n03), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x577DAC: construct an object with three embedded sub-objects (ctors return this)
struct Obj7dac { int m0; u8 b4; u8 p5[3]; int m8; int mc; int m10; int m14; u8 s18[8]; int m20; int m24; int m28; u8 s2c[8]; int m34; int m38; int m3c; u8 s40[8]; };

extern "C" Obj7dac* FUN_00578590(void* p);

extern "C" Obj7dac* FUN_00572b2c(void* p);

extern "C" Obj7dac* FUN_00572844(void* p);

extern "C" Obj7dac* FUN_00577dac(Obj7dac* o) {
    int z = 0;
    o->m0 = z;
    o->b4 = 2;
    o->m8 = z;
    o->mc = z;
    o->m10 = z;
    o->m14 = z;
    o = (Obj7dac*)((u8*)FUN_00578590(&o->s18) - 0x18);
    o->m20 = z;
    o->m24 = z;
    o->m28 = z;
    o = (Obj7dac*)((u8*)FUN_00572b2c(&o->s2c) - 0x2c);
    o->m34 = z;
    o->m38 = z;
    o->m3c = z;
    o = (Obj7dac*)((u8*)FUN_00572844(&o->s40) - 0x40);
    return o;
}
