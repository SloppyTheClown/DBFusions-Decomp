// Small game functions matched by hand (hand batch c13r, Claude (Sonnet batches m33, n01-n03), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4FCDB4: reset a chain of singletons, return 1
extern "C" int DAT_006fcdf4;

extern "C" void FUN_004074f4();

extern "C" void FUN_0046e86c(int a);

extern "C" int FUN_00422ef0();

extern "C" void FUN_00428ec0(int a, int b);

extern "C" void FUN_00429598(int a);

extern "C" int FUN_0041ece8();

extern "C" void FUN_00420644(int a, int b);

extern "C" void FUN_00420bd0(int a);

extern "C" void FUN_00111e04(int a);

extern "C" void FUN_0049269c();

extern "C" void FUN_00509144();

extern "C" void FUN_005090ec();

extern "C" void FUN_00509190();

extern "C" int FUN_004fcdb4() {
    FUN_004074f4();
    FUN_0046e86c(DAT_006fcdf4);
    FUN_00428ec0(FUN_00422ef0(), 0);
    FUN_00429598(FUN_00422ef0());
    FUN_00420644(FUN_0041ece8(), 0);
    FUN_00420bd0(FUN_0041ece8());
    FUN_00111e04(1);
    FUN_0049269c();
    FUN_00111e04(1);
    FUN_00509144();
    FUN_005090ec();
    FUN_00509190();
    return 1;
}
