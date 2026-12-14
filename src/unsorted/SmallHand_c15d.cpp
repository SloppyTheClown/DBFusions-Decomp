// Small game functions matched by hand (hand batch c15d, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x40C0E8: set up a move/state block from two source blocks and a lookup callback
struct O40c0 { float f0; int w4[0xb8]; int m2e4; int m2e8; int m2ec; int m2f0; int m2f4; int m2f8; int m2fc; int m300; int m304; int m308; int m30c; int m310; int m314; u8 b318; u8 b319; u8 p31a[2]; int m31c; u8 b320; u8 p321[3]; u8 blk324[0x1f8]; u8 b51c; u8 b51d; u8 b51e; u8 b51f; u8 b520; u8 b521; u8 p522[2]; int m524; int m528; int m52c; int m530; int m534; int m538; int m53c; int m540; int m544; int m548; int m54c; int m550; int m554; };

extern "C" void* memset(void* p, int v, unsigned int n);

extern "C" void FUN_00177ff8(void* d, void* s, u32 n);

extern "C" int FUN_0058bd74(void* r, void* p);

extern "C" __softfp void FUN_0040c0e8(O40c0* o, u8* p, void* q, void* r, float f) {
    o->b520 = 0;
    o->b521 = 0;
    memset(o->w4, 0, 0x2e0);
    o->f0 = f;
    FUN_00177ff8(o->blk324, p, 0x120);
    FUN_00177ff8((u8*)o + 0x444, q, 0xd8);
    o->m2e4 = FUN_0058bd74(r, (u8*)o + 0x41c);
    o->m2e8 = FUN_0058bd74(r, (u8*)o + 0x420);
    o->m2ec = FUN_0058bd74(r, (u8*)o + 0x424);
    o->m2f0 = FUN_0058bd74(r, (u8*)o + 0x428);
    o->m2f4 = FUN_0058bd74(r, (u8*)o + 0x430);
    o->m2f8 = FUN_0058bd74(r, (u8*)o + 0x434);
    o->m2fc = FUN_0058bd74(r, (u8*)o + 0x42c);
    o->b318 = 0;
    o->b319 = 0;
    o->m314 = *(u16*)(p + 0x114);
    o->m31c = p[0x118];
    o->b320 = 0;
    o->m310 = 0;
    o->m300 = *((u8*)o + 0x43d);
    o->m304 = *((u8*)o + 0x43e);
    o->m308 = -1;
    o->m30c = 0;
    o->m524 = 0; o->m528 = 0; o->m52c = 0; o->m530 = 0; o->m534 = 0; o->m538 = 0; o->m53c = 0;
    o->m540 = 0; o->m544 = 0; o->m548 = 0; o->m54c = 0; o->m550 = 0; o->m554 = 0;
    o->b51c = 0;
    o->b51d = 0;
    o->b51e = *((u8*)o + 0x43f) != 0;
    o->b51f = *((u8*)o + 0x43f) != 0;
}
