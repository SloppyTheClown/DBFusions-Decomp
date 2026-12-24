// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned u32;
typedef unsigned char u8;
static inline void Pt(u32* d, u32 lo, u32 hi) { d[0] = lo;
    d[1] = hi; }
struct S {
    u8 on;
    u32 lo, hi;
    float t;
};
struct O {
    char p[0x2dd8];
    S s;
};
extern "C" void* FUN_0011ed10(u32, int, int, int, int, int, int);
static inline void Part0_4155b8(u32 lo, O* o, u32 hi, bool z) {
    u32 k = lo | hi;
    FUN_0011ed10(k ? 0xcf4d39b2 : 0xa0c41eb9, z, z, z, z, z, -1);
    S* s = &o->s; if (k) { s->on = 1;
        s->t = 0.0f; } else s->on = z; Pt(&s->lo, lo, hi);
}

// --- 0x4155B8
extern "C" void FUN_004155b8(O* o, u32 lo, u32 hi) { bool z = 0;
    Part0_4155b8(lo, o, hi, z); }
