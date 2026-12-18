// Small game functions matched by hand (hand batch c13m, Claude (Sonnet batches m16-m19), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4CBF24 ---

struct Gl0324 { u8 pad[0x1388]; u8* p1388; };

extern "C" Gl0324* DAT_006fbeec;

// --- 0x4CBF24: release/advance helper depending on scene state, then continue
extern "C" int FUN_0048aca0(void* g);

extern "C" int FUN_0048aa60(void* g);

extern "C" int FUN_0048ac80(void* g);

extern "C" int FUN_0048aa20(void* g);

extern "C" void* FUN_004b3cc0();

extern "C" int FUN_004b2db8(void* p);

extern "C" int FUN_004b2d54(void* p);

extern "C" void FUN_004850a4(void* g, int a);

extern "C" void FUN_004ca65c(void* o);

extern "C" void FUN_004cbd64(void* o);

extern "C" void FUN_004cbf24(void* o) {
    if (FUN_0048aca0(DAT_006fbeec) && FUN_0048aa60(DAT_006fbeec)) return;
    if (FUN_0048ac80(DAT_006fbeec) && FUN_0048aa20(DAT_006fbeec)) return;
    if (FUN_004b2db8(FUN_004b3cc0())) {
        FUN_004850a4(DAT_006fbeec, 0x1f);
    } else if (FUN_004b2d54(FUN_004b3cc0())) {
        FUN_004850a4(DAT_006fbeec, 0x20);
    }
    FUN_004ca65c(o);
    FUN_004cbd64(o);
}
