// armcc: 4.1
// Small game functions matched by hand (hand batch c14x, Sonnet batch agents, reviewed by Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3D464C: if flagged (byte 0x38 == 1 or word 0x30 == magic) poke a timer, then tail call
struct Obj464c { u8 p0[0x30]; int w30; int p34; u8 b38; };

extern "C" int FUN_0041ece8();

extern "C" void FUN_0041f1dc(int a);

extern "C" int FUN_004f562c();

extern "C" void FUN_004f5844(int a, int b, int c, int d);

extern "C" void FUN_00380270(Obj464c* o, int a);

extern "C" void FUN_003d464c(Obj464c* o, int a) {
    if (o->b38 == 1 || o->w30 == (int)0xc2c3a4a8) {
        FUN_0041f1dc(FUN_0041ece8());
        FUN_004f5844(FUN_004f562c(), 0x7d0, 0, -1);
    }
    FUN_00380270(o, a);
}
