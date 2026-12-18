// armcc: 4.1
// Small game functions matched by hand (hand batch c13s, Claude (Sonnet batches n03-n07), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x5733EC: set up entry idx of a 72-byte-stride table; returns an error code (0 = ok, 0xD = bad)
extern "C" int FUN_0059884c(void* p);

extern "C" void FUN_00572d60(void* t, int i);

extern "C" int FUN_0057a138(int i);

extern "C" int FUN_00573138(void* t, int i);

extern "C" int FUN_005733ec(char* t, int i) {
    int r = 0;
    if (FUN_0059884c(t + i * 72 + 8) != 0) {
        FUN_00572d60(t, i);
        if (FUN_0057a138(i) != 0) return 0xd;
        r = FUN_00573138(t, i);
        if (r != 0) return r;
        (t + i)[6] = 0;
    }
    return r;
}
