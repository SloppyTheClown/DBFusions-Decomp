// armcc: 4.1
// Small game functions matched by hand (hand batch b13p, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#define MIN(a,b) ((a)<(b)?(a):(b))
#define MAX(a,b) ((a)>(b)?(a):(b))
// --- 0x58678C: does the pointer array at +0xc (count at +0x5c4) contain key
struct Obj78c { char p[0xc]; int* arr; char p10[0x5b4]; u32 n; };

extern "C" int FUN_0058678c(Obj78c* o, int key) {
    if (key && o->n) {
        for (u32 i = 0; i < o->n; i++) if (o->arr[i] == key) return 1;
    }
    return 0;
}
