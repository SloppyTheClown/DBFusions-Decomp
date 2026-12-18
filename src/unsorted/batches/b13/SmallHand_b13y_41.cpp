// armcc: 4.1
// Small game functions matched by hand (hand batch b13y, Claude (Opus 5.5 + Sonnet agents), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x56A008: free the buffers of an object (+0x140 record block, per-node 0xFC-byte items at +0x10C via 0x55F4F4, +0x128 / +0x12C via their own release calls, +0x130, +0x134)
struct O6a00 { char p0[0x104]; u32 cnt; char p1[0x10c - 0x108]; char* items; char p2[0x128 - 0x110]; void* m128; void* m12c; void* m130; void* m134; void* m138; void* m13c; void* m140; u32 m144; void* heap; };

extern "C" void FUN_001570d0(void* heap, void* p);

struct N5f4f;
extern "C" void FUN_0055f4f4(N5f4f* o);  // 0x55F4F4, not yet matched

extern "C" void FUN_0013a3e4(void* p);

extern "C" void FUN_005138f8(void* p);

extern "C" void FUN_0056a008(O6a00* o) {
    if (o->m140) {
        FUN_001570d0(o->heap, o->m140);
        o->m140 = 0;
    }
    o->m144 = 0;
    for (u32 i = 0; i < o->cnt; i++) FUN_0055f4f4((N5f4f*)(o->items + i * 0xfc));
    FUN_0055f4f4((N5f4f*)o);
    FUN_001570d0(o->heap, o->items);
    if (o->m128) {
        FUN_0013a3e4(o->m128);
        FUN_001570d0(o->heap, o->m128);
    }
    if (o->m12c) {
        FUN_005138f8(o->m12c);
        FUN_001570d0(o->heap, o->m12c);
    }
    if (o->m130) FUN_001570d0(o->heap, o->m130);
    if (o->m134) FUN_001570d0(o->heap, o->m134);
}

// --- 0x55F4F4: detach all children (child at +0xD8, sibling at +0xDC, parent at +0xD4, flags |= 0x1FF), then detach self from its own parent
struct N5f4f { char p[0xcc]; u32 flags; u32 pd0; N5f4f* parent; N5f4f* child; N5f4f* sib; };

extern "C" void FUN_0055f4f4(N5f4f* o);
