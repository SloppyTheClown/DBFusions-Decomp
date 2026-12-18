// armcc: 4.1
// Small game functions matched by hand (hand batch c13l, Claude (Sonnet batches m14-m17), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x575BFC: dispatch on the kind of an item
struct Info_bfc { u8 p0[0xc]; u32 fc; };

extern "C" void* FUN_00598970(void* b);

extern "C" Info_bfc* FUN_00598944(void* b);

extern "C" int FUN_00599230(void* x);

extern "C" int FUN_00599124(void* x);

extern "C" void FUN_005763b4(void* a, void* b);

extern "C" void FUN_005764fc(void* a, void* b);

extern "C" void FUN_0057663c(void* a, void* b);

extern "C" void FUN_00575bfc(void* a, void* b) {
    void* x = FUN_00598970(b);
    Info_bfc* y = FUN_00598944(b);
    if (y->fc & 1) {
        if (FUN_00599230(x) == 0) {
            FUN_005763b4(a, b);
            return;
        }
        if (y->fc & 1) return;
    }
    if (FUN_00599230(x) == 0) return;
    int k = FUN_00599124(FUN_00598970(b));
    if (k == 1) {
        FUN_0057663c(a, b);
    } else if (k == 2) {
        FUN_005764fc(a, b);
    }
}
