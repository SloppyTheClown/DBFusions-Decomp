// armcc: 4.1
// Small game functions matched by hand (hand batch b12c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/Root6FCDF4.h"
// --- 0x50F400 ---

typedef unsigned char u8;

// --- 0x50F400 --- swap +0xA8 / +0x110 depending on flag bit 0 of the input
struct In50f { u8 b0, b1, b2, b3; float f4; };

struct O50f400 { char p[0xa8]; float fa8; char q[0x110 - 0xac]; float f110; };

extern "C" void FUN_0050f400(O50f400* o, In50f* in) {
    if (in->b2 & 1) {
        o->fa8 = o->f110;
        o->f110 = 0.0f;  // retail pool word 0x00000000
    } else {
        o->f110 = o->fa8;
        o->fa8 = in->f4;
    }
}
