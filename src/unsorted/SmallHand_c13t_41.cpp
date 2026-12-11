// armcc: 4.1
// Small game functions matched by hand (hand batch c13t, Claude (Sonnet hand batches n09/n10/o01, assembled by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x575734: run the three update steps, return 0xB if the flag got set
extern "C" u8 DAT_0071ffb0;

struct Dt5734 { u8 p0[0x34]; int w34; };

extern "C" void FUN_00575a9c(void* a, Dt5734* d);

extern "C" void FUN_005757b8(void* a, Dt5734* d);

extern "C" void FUN_005751cc(void* a, Dt5734* d);

extern "C" void FUN_00575cb8(void* a, Dt5734* d);

extern "C" int FUN_00575734(void* a, u32 b, u32 c, Dt5734* d) {
    DAT_0071ffb0 = 0;
    if (b & c) return 0;
    if (b == 0) FUN_00575a9c(a, d);
    if (c == 0) FUN_005757b8(a, d);
    if (d->w34 != 0) FUN_005751cc(a, d);
    FUN_00575cb8(a, d);
    return DAT_0071ffb0 ? 0xb : 0;
}
