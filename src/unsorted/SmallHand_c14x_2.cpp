// Small game functions matched by hand (hand batch c14x, Sonnet batch agents, reviewed by Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x491800: delete the singleton (its buffer at +0x454 first) and clear the global slot pair
struct Single1800 { int p00[0x115]; void* buf454; };

struct Slot1800 { Single1800* inst; int second; };

extern "C" Single1800* FUN_003033b8(Single1800* p);

extern "C" Slot1800 DAT_006fbd64;

extern "C" void FUN_00491800() {
    Slot1800* s = &DAT_006fbd64;
    Single1800* inst = s->inst;
    if (inst != 0) {
        if (inst->buf454 != 0) {
            operator delete(inst->buf454);
        }
        operator delete(FUN_003033b8(inst));
        s->second = 0;
        s->inst = 0;
    }
}
