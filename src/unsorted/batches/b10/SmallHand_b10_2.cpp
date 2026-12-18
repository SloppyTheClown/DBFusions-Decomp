// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "nn/err.h"
// --- 0x599818 ---
struct Gdc24c { char p[0x8220]; char m8220[4]; };

extern "C" Gdc24c* DAT_006fdc24;

extern "C" int FUN_00397118(void*, int arg1, int arg2, int arg3);

extern "C" int FUN_00599818(void* unused, int arg1, int arg2, int arg3) {
    return FUN_00397118(DAT_006fdc24->m8220, arg1, arg2, arg3);
}
