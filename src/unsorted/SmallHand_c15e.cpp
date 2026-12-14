// Small game functions matched by hand (hand batch c15e, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x47A104: clear a flag, run two state steps, tail call when a flag byte of the second object is set
struct O47a1 { u8 p0[0x33]; u8 b33; };

struct P47a1 { u8 p0[0x25e4]; u8 b25e4; };

extern "C" int FUN_00479ba4(O47a1* o, int k);

extern "C" void FUN_0047a42c(O47a1* o, int k);

extern "C" void FUN_00479c5c(O47a1* o);

extern "C" void FUN_0047a104(O47a1* o, P47a1* p) {
    o->b33 = 0;
    if (FUN_00479ba4(o, 3)) FUN_0047a42c(o, 2);
    if (p->b25e4) FUN_00479c5c(o);
}
