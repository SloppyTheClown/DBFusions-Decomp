// Same code as FUN_004d9878 (src/unsorted/batches/b10/SmallHand_b10.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"

// --- 0x4D9988 ---

typedef unsigned char u8;

// --- 0x4D9988 ---
struct Gdc24 { char p[0x7538]; char a[0x7fbc - 0x7538]; char b[4]; };

extern "C" Gdc24* DAT_006fdc24;

extern "C" int FUN_001258d0(void*);

extern "C" void FUN_003cfc9c(void*, int, int);

extern "C" int FUN_003dbe84(void*);

extern "C" void FUN_003dc148(void*, bool);

struct O4d98 { char p[0x4a]; u8 m4a; };

extern "C" int FUN_004d9988(O4d98* o) {
    if (FUN_001258d0(DAT_006fdc24->a)) {
        FUN_003cfc9c(DAT_006fdc24->a, 1, 1);
        if (FUN_003dbe84(DAT_006fdc24->b))
            FUN_003dc148(DAT_006fdc24->b, false);
        o->m4a++;
    }
    return 0;
}
