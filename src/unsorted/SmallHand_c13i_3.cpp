// Small game functions matched by hand (hand batch c13i, Claude (Sonnet batches m05-m10), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3A0BDC: look up a resource by key, create it when missing (flag = created)
struct MBdc { u8 p[5]; u8 b5; u8 b6; };

struct NdBdc { u8 p[8]; MBdc* m8; };

struct ResBdc { NdBdc* node; u8 flag; };

extern "C" void* FUN_00422ef0();

extern "C" NdBdc* FUN_00590a70(void* g, u32 key, u32 mask);

extern "C" NdBdc* FUN_0058ecb8(void* g, u32 key, u32 mask);

extern "C" NdBdc* FUN_00423a44(void* g, int a, u32 key, int v, int b, int c);

// --- 0x3A0BDC: look up a resource by key, create it when missing (flag = created)
extern "C" ResBdc* FUN_003a0bdc(ResBdc* o, u32 key, int v) {
    o->flag = 0;
    o->node = FUN_00590a70(FUN_00422ef0(), key, ~0x0F000000);
    if (o->node == 0) {
        if ((key & 0xf0000000) == 0) {
            o->node = FUN_0058ecb8(FUN_00422ef0(), key, ~0x0F000000);
            if (o->node != 0) return o;
        }
        o->node = FUN_00423a44(FUN_00422ef0(), 0, key, v, 0, 0);
        o->flag = 1;
    }
    return o;
}
