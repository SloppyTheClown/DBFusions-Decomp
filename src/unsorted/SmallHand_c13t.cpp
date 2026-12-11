// Small game functions matched by hand (hand batch c13t, Claude (Sonnet hand batches n09/n10/o01, assembled by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x5126C0: select table entry idx, init the display floats and flags
struct Tb26c0 { u8 p0[0x18]; int w18; };

struct Ob26c0 { u32 flags; u8 p4[0xdc]; float fe0; float fe4; int we8; float fec; float ff0; u8 pf4[4]; int wf8; u8 pfc[4]; Tb26c0* tb; };

struct Ent26c0 { u16 id; u8 p2[4]; u8 b6; u8 p7[13]; };

extern "C" void FUN_005126c0(Ob26c0* o, int idx) {
    Tb26c0* t = o->tb;
    o->wf8 = idx;
    u32 f = o->flags | 0x40;
    o->flags = f;
    float z = 0.0f;
    u8* base = (u8*)t + t->w18;
    o->fec = z;
    Ent26c0* e = (Ent26c0*)base + idx;
    float v = (float)e->id;
    o->fe0 = v;
    o->ff0 = v;
    if (!(f & 0x100)) {
        if (e->b6 & 1) f |= 1; else f &= ~1u;
        o->flags = f;
    }
    f &= ~6u;
    o->fe4 = z;
    o->flags = f;
    o->we8 = 0;
}

// --- 0x4AF02C ---

struct Rec4af02c { int p0[2]; float f8; float fc; u8 pad[56]; };

struct Sub4af02c { u8 pad[0x170]; float f; };

struct Glb4af02c { u8 pad[0x10c4]; Sub4af02c s; };

extern "C" Rec4af02c* DAT_006fbf94;

extern "C" Glb4af02c* DAT_006fbeec;

extern "C" int FUN_004adc3c(Rec4af02c* base, int id);

static inline Sub4af02c* SubG() { return &DAT_006fbeec->s; }

extern "C" void FUN_004af02c(int id) {
    if (DAT_006fbf94 == 0) return;
    int i = FUN_004adc3c(DAT_006fbf94, id);
    if (i < 0) return;
    Rec4af02c* r = &DAT_006fbf94[i];
    r->fc = (1.0f - SubG()->f) * r->fc;
    r->f8 = (1.0f - SubG()->f) * r->f8;
}
