// armcc: 4.1
// Small game functions matched by hand (hand batch b13k, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x4E7238 ---

// --- 0x4E7238: take the target's position once (while +0x26C is zero), else follow it
struct V238 { float x, y, z; };

struct O238 { char p0[0x26c]; V238 v; char p278[0x28c - 0x278]; void* target; };

extern "C" int FUN_0048d890(void* x);

extern "C" void FUN_0048d834(void* x);

extern "C" void FUN_004e4c6c(O238* o, V238* out, void* x);

extern "C" void FUN_004e6554(O238* o, void* x, int k);

extern "C" void FUN_004e7238(O238* o, void* x) {
    if (o->v.x == 0.0f && o->v.y == 0.0f && o->v.z == 0.0f) {
        if (FUN_0048d890(x)) {
            V238 t;
            FUN_004e4c6c(o, &t, x);
            FUN_0048d834(x);
            o->v.x = t.x; o->v.y = t.y; o->v.z = t.z;
            o->target = x;
        }
        return;
    }
    FUN_004e6554(o, x, 1);
}
