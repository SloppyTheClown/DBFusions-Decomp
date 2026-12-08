// armcc: 4.1
// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "nn/err.h"
// --- 0x57B14C ---

typedef unsigned short u16;

// --- 0x57B14C ---
extern "C" const u16 DAT_00616f3c[];

extern "C" int FUN_0057bfd8(u16*, int, int, int);

extern "C" void FUN_00100914(u16*, const u16*);

extern "C" int FUN_00599250(int, u16*, int);

extern "C" int FUN_0057b14c(u16* buf, int cap, int a, int b, int c) {
    int n = FUN_0057bfd8(buf, cap, a, c);
    FUN_00100914(buf + n, DAT_00616f3c);
    n++;
    return FUN_00599250(b, buf + n, cap - n) + n;
}
