// Small game functions matched by hand (hand batch b13s, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4B2CA0 ---

struct Glob6fbeec { u8 pad[0x1338]; s8 tab[1]; };

extern "C" Glob6fbeec* DAT_006fbeec;

// --- 0x4B2CA0: reset an entity (first field of arg 2) and register it
struct Ent2ca0 { void* h; u8 pad[0x124 - 4]; int f124; };

extern "C" void FUN_0042f7f8(void* h, int a, int b);

extern "C" void FUN_0042fae8(void* h);

extern "C" void FUN_004768a8(void* h, int a);

extern "C" void FUN_00491134(void* g, void* h);

extern "C" void FUN_004f2a78(void* h, int a);

extern "C" int FUN_00153680(void* g, void* h);

extern "C" void FUN_003b2494(void* g, void* h);

extern "C" void FUN_003f7fa8(void* g, int n, void* h);

extern "C" void* DAT_006fbd64;

extern "C" u8* DAT_006fdc24;

extern "C" int FUN_004b2ca0(int unused, Ent2ca0* o) {
    void* h = o->h;
    FUN_0042f7f8(h, 0, 0);
    FUN_0042fae8(h);
    FUN_004768a8(h, 0);
    FUN_00491134(DAT_006fbd64, h);
    FUN_004f2a78(h, 1);
    if (o->f124 == 1) {
        int n = FUN_00153680((void*)DAT_006fbeec, o->h);
        if (n >= 0) {
            FUN_003b2494(DAT_006fdc24 + 0x75bc, o->h);
            FUN_003f7fa8(DAT_006fdc24 + 0x1064, n, o->h);
        }
    }
    return 1;
}
