// Same code as FUN_00514280 (src/unsorted/batches/b12/SmallHand_b12c.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch b12c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/Root6FCDF4.h"

// --- 0x4F4C50 ---

// --- 0x4F7764 ---

// --- 0x4F77B0 ---

// --- 0x5009A8 ---

typedef unsigned char u8;

// --- 0x500BE4 ---

typedef unsigned int u32;

// --- 0x501E7C ---

// --- 0x509CFC ---

typedef unsigned short u16;

// --- 0x5140fc --- copy a vector into 0x76423C, then refresh via 0x509CA0
struct V3 { float x, y, z; };

extern "C" V3 DAT_00764230;

extern "C" void FUN_00509ca0();

extern "C" void FUN_005140fc(const V3* v) {
    DAT_00764230 = *v;
    FUN_00509ca0();
}
