// armcc: 4.1
// Small game functions matched by hand (hand batch b12, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x40C3AC --- forwards a 5-float struct by value
struct S40c3ac { float v[5]; };

struct O40c3ac { char p[0x20]; void* m20; };

extern "C" void FUN_0040d610(void* p, int a, int b, int c, S40c3ac s);

extern "C" void FUN_0040c3ac(O40c3ac* o, int a, int b, int c, S40c3ac s) {
    FUN_0040d610(o->m20, a, b, c, s);
}

// --- 0x451AD8 ---

typedef unsigned int u32;

// --- 0x451AD8 ---
struct T451ad8 { char p[0x5c]; u32 bits[8]; };

struct O451ad8 { int m0; int m4; T451ad8* t; int mc; };

extern "C" void FUN_00451ad8(O451ad8* o, int i, u32 v) {
    o->t->bits[i] |= v;
    if (v == 1) o->mc = i;
}
