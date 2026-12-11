// Small game functions matched by hand (hand batch b13q, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B4584: take a value from one of two tables by the id of x, then pass it to the entry i
struct E3b45 { u8 p[0x38]; int f38; u8 p3c[0x20]; };

struct O3b45 { E3b45 e[1]; };

extern "C" int FUN_0011eb10(u32 x);

extern "C" int FUN_00153680(int a, int b);

extern "C" int FUN_00141a3c(int x);

extern "C" int FUN_00136d18(int x);

extern "C" int DAT_006fbeec;

extern "C" char* DAT_006fdc24;

extern "C" void FUN_0013cd08(int slot, int v, int a, int b);

extern "C" void FUN_003b4584(O3b45* o, int i, u32 x) {
    char* b = DAT_006fdc24 + 0x1064;
    int v;
    int r = FUN_0011eb10(x);
    if (r) {
        int k = FUN_00153680(DAT_006fbeec, r);
        if (k >= 0) {
            if (FUN_00141a3c(r)) {
                v = *(int*)(b + FUN_00136d18(r) * 8 + 0x64a0);
            } else {
                v = ((int*)b)[k * 0x283 + 10];
            }
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    FUN_0013cd08(o->e[i].f38, v, 1, 1);
}

