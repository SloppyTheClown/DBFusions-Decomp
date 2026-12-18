// Small game functions matched by hand (hand batch c13t, Claude (Sonnet hand batches n09/n10/o01, assembled by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4D1D5C ---

struct VT1d5c { void (*f[4])(void* self); };

struct Ob1d5c { VT1d5c* vt; };

extern "C" Ob1d5c* DAT_006fd810;

extern "C" void* DAT_006fbcdc;

extern "C" void* DAT_006fbd2c;

extern "C" u8* DAT_006fbeec;

extern "C" void FUN_004ca65c(void* object);

extern "C" void FUN_0049347c(void* a);

extern "C" void FUN_0052c8dc();

extern "C" void FUN_0049d6e0(void* a);

extern "C" int FUN_004c2098(int a, int b);

extern "C" void FUN_004c5268(void* a);

extern "C" void FUN_004850a4(void* a, int b);

extern "C" void FUN_004d1d5c(void* object) {
    FUN_004ca65c(object);
    DAT_006fd810->vt->f[2](DAT_006fd810);
    FUN_0049347c(DAT_006fbcdc);
    FUN_0052c8dc();
    FUN_0049d6e0(DAT_006fbd2c);
    u8* g = DAT_006fbeec;
    int a1 = *(int*)(g + 0x24);
    u8* g2 = g + 0x1000;
    if (FUN_004c2098(*(int*)(g2 + 0x3d4), a1) < 0) {
        FUN_004c5268(DAT_006fbeec + 0xf60);
        DAT_006fbeec[0xfb8] = 0x19;
        FUN_004850a4(DAT_006fbeec, 0x15);
    }
}
