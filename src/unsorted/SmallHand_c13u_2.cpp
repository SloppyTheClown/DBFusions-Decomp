// Small game functions matched by hand (hand batch c13u, Claude (Sonnet hand batches o02/o04-o07, assembled by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x41688C ---

extern "C" int FUN_0043aad4(void* p);

extern "C" int FUN_0041688c(void* p, int t, u32 fl) {
    int r = -1;
    if (!FUN_0043aad4(p)) {
        if (fl & 2) {
            if (t == 3) r = 0x14;
            else if (t == 2) r = 0x15;
            else if (t == 6) r = 0x16;
            else if (t == 0xb) r = 0x17;
            else if (t == 0x12) r = 0x14;
            else r = 0x13;
        } else if (fl & 1) {
            if (t == 3) r = 0x18;
            else if (t == 2) r = 0x19;
            else if (t == 6) r = 0x1a;
            else if (t == 0xc) r = 0x1b;
            else if (t == 0x12) r = 0x18;
        }
    } else if (fl & 1) {
        if (t == 3) r = 0x1d;
        else if (t == 2) r = 0x1e;
        else if (t == 0xb) r = 0x20;
        else if (t == 7) r = 0x21;
        else if (t == 6 || t == 0xc) r = 0x1f;
        else if (t == 0x12) r = 0x1d;
        else if (t == 0x13) r = 0x22;
        else r = 0x1c;
    }
    return r;
}
