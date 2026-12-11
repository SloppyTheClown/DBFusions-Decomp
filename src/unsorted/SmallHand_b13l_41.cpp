// armcc: 4.1
// Small game functions matched by hand (hand batch b13l, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x50571C ---

extern "C" void* memset(void* p, int v, unsigned int n);

// --- 0x50571C: take the current camera, drop the old buffer, allocate and clear a new one
struct M71c { float m[8]; int k; };

struct O71c { void* heap; int i4; int i8; void* pc; void* p10; int i14; u8 b18; char p19[0x20 - 0x19]; void* buf; u8 b24; };

extern "C" void FUN_00556650(M71c* m);

extern "C" void* FUN_00555414(M71c* m);

extern "C" void FUN_003006c8(void* p);

extern "C" void* FUN_0011a558(int size, void* heap);

extern "C" void FUN_0050571c(O71c* o) {
    M71c a;
    FUN_00556650(&a);
    M71c b = a;
    o->p10 = FUN_00555414(&b);
    if (void* old = o->pc) {
        FUN_003006c8(old);
        o->pc = 0;
    }
    o->i4 = -1;
    o->i8 = 0;
    o->buf = FUN_0011a558(0x11490, o->heap);
    memset(o->buf, 0, 0x11490);
    o->i8 = 0;
    o->i14 = 0;
    o->b18 = 1;
    o->b24 = 0;
}
