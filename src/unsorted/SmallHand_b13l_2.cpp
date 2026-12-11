// Small game functions matched by hand (hand batch b13l, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x4F06EC ---

extern "C" void* DAT_006fef00;

struct R6ec { char p0[0x10]; int v10; };

struct O6ec { char p0[0xdc0]; int first; int ids[6]; R6ec* res[6]; };

extern "C" R6ec* FUN_001245ac(void* m, int id, int z);

extern "C" R6ec* FUN_004f06ec(O6ec* o) {
    o->res[0] = FUN_001245ac(DAT_006fef00, o->ids[0], 0);
    o->res[1] = FUN_001245ac(DAT_006fef00, o->ids[1], 0);
    o->res[2] = FUN_001245ac(DAT_006fef00, o->ids[2], 0);
    o->res[3] = FUN_001245ac(DAT_006fef00, o->ids[3], 0);
    o->res[4] = FUN_001245ac(DAT_006fef00, o->ids[4], 0);
    R6ec* r = o->res[5] = FUN_001245ac(DAT_006fef00, o->ids[5], 0);
    o->first = o->res[0]->v10;
    return r;
}
