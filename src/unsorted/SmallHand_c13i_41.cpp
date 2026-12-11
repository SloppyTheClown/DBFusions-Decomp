// armcc: 4.1
// Small game functions matched by hand (hand batch c13i, Claude (Sonnet batches m05-m10), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x59838C: parse an 8-char header and read one value
struct Lo838c { u8 s[6]; u16 h6; u16 h8; u16 ha; u16 hc; u16 pad[3]; u32 o14; };

extern "C" s8* DAT_0071ff74;

extern "C" void FUN_00599250(void* a, void* b, int n);

extern "C" int FUN_00100958(void* s);

extern "C" int FUN_0057d204(void* o, void* i, int n);

extern "C" int FUN_0059838c(u8* o, u32* out) {
    Lo838c l;
    FUN_00599250(o + 0x10, &l, 9);
    if (FUN_00100958(&l) != 8) return 0;
    s8* g = DAT_0071ff74;
    if (g[0] != l.h6 || g[1] != l.h8 || g[2] != l.ha) return 0;
    if (FUN_0057d204(&l.o14, &l.hc, 2) == 0) return 0;
    if (out) *out = l.o14;
    return 1;
}
