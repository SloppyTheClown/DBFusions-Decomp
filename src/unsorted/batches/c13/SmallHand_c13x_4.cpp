// Small game functions matched by hand (hand batch c13x, overnight hand batches o19-o24, p02-p03 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4A5638: scale a stat by a factor and apply it to this unit and its group
struct Obj4a5638 { u8 p0[0x2570]; int m2570; };

struct Sub4a5638 { u8 p0[0xb4]; float f; }; struct G4a5638 { u8 p0[0x10c4]; Sub4a5638 s; };

extern "C" int FUN_001121f0(void* o);

extern "C" void FUN_0042dcd0(void* buf, void* o, int a);

extern "C" void* FUN_0058a2d4(void* o);

extern "C" void FUN_00408c18(void* a, int k, void* buf);

extern "C" void* FUN_0017047c(void* o);

extern "C" float FUN_005887a4(void* a, int k, int z);

extern "C" float FUN_005888d4(void* a, int k);

extern "C" void FUN_00475ae8(void* o, int a, int b, int c, int d);

extern "C" void FUN_00475d74(void* o, int a);

extern "C" void* FUN_00170488(void* o);

extern "C" void** FUN_001535e8(G4a5638* g, void* a, int* count);

extern "C" G4a5638* DAT_006fbeec;

static inline Sub4a5638* Get4a5638() { return &DAT_006fbeec->s; }

extern "C" void FUN_004a5638(Obj4a5638* o) {
    int count;
    __align(8) u32 buf[13];
    if (FUN_001121f0(o) == 0) return;
    FUN_0042dcd0(buf, o, 0);
    FUN_00408c18(FUN_0058a2d4(o), 0x1b, buf);
    float base = (float)o->m2570;
    float v = FUN_005887a4(FUN_0017047c(o), 0x11, 0);
    int amount = (int)(base * v);
    if (amount > 0) {
        FUN_00475ae8(o, amount, 0, 0, 1);
    }
    FUN_00475d74(o, (int)Get4a5638()->f);
    int r7 = (int)FUN_005888d4(FUN_0017047c(o), 0xc);
    void** list = FUN_001535e8(DAT_006fbeec, FUN_00170488(o), &count);
    for (int i = 0; i < count; i++) {
        if (list[i] != 0 && list[i] != o && FUN_001121f0(list[i]) != 0) {
            FUN_00475d74(list[i], r7);
        }
    }
}
