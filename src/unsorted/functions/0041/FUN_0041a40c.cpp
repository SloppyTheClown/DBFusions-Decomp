// Same code as FUN_0041a444 (src/unsorted/batches/c14/SmallHand_c14g.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch c14g, Claude (Opus, c14f pointer-setter lever over old batches/sweeps: pointer-setter sweep), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Root6FCDF4.h"

// --- 0x3883EC ---

// --- 0x3A4220 ---

// --- 0x41DF44 ---

// --- 0x458CAC ---

// --- 0x41A40C ---


extern "C" void FUN_0041b2f8();

struct Obj41A444 { char pad[0x28]; void (*m28)(); char pad2[4]; u16 m30; u8 m32; char pad3[0x44 - 0x33]; int m44; char pad4[4]; int m4c, m50, m54, m58, m5c, m60; };

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, pointer-setter sweep).
template<class T> inline void PSet_0041a40c_2(T* g, unsigned char v) { g->m32 = v; }

extern "C" void FUN_0041a40c(Obj41A444* o, int a) {
    o->m44 = a; o->m30 = 0; PSet_0041a40c_2(o, 0); o->m28 = FUN_0041b2f8;
    o->m4c = 0; o->m50 = 0; o->m54 = 0; o->m58 = 0; o->m5c = 0; o->m60 = 0;
}
