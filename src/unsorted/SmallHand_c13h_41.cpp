// armcc: 4.1
// Small game functions matched by hand (hand batch c13h, Claude (Sonnet batches m02-m05, Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x506D40 ---

extern "C" void* FUN_0041ece8(void* p);

extern "C" void* FUN_003033b8(void* p);

// --- 0x506D40: id passes a check
struct Rec506d40 { int w[5]; u8 b14; u8 b15; u8 pad[2]; int w2; };

extern "C" int FUN_0058a70c(void* p);

extern "C" Rec506d40* FUN_0058c398(void* m, void* id);

extern "C" int FUN_00506d40(void* self, void* id) {
    void* m = FUN_0041ece8(self);
    if (FUN_0058a70c(id)) {
        Rec506d40 tmp;
        char* at = (char*)FUN_003033b8(&tmp);
        FUN_003033b8(at + 0x18);
        tmp = *FUN_0058c398(m, id);
        if (FUN_0058a70c(&tmp) && tmp.b15 <= 3) return 1;
        return 0;
    }
    return 1;
}
