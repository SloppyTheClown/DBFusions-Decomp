// Same code as FUN_00559930 (src/unsorted/batches/b10/SmallHand_b10.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"

// --- 0x4D9878 ---

typedef unsigned char u8;

// --- 0x559a24 ---

struct V3 { int x, y, z; };

extern "C" V3 DAT_007714cc;

struct O5599 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Start(); virtual int Busy();
    char p[0x48 - 4]; int m48; int m4c; u8 m50; u8 m51; char p1[2]; V3 m54; float m60;
};

static inline void Reset(O5599* o, int a) {
    o->m60 = 1.0f;
    o->m4c = 0;
    o->m48 = a;
    o->m51 = 0;
    o->m50 = 0;
}

extern "C" void FUN_00559a24(O5599* o, int a) {
    if (o->Busy()) return;
    o->m54.x = DAT_007714cc.x;
    o->m54.y = DAT_007714cc.y;
    o->m54.z = DAT_007714cc.z;
    Reset(o, a);
    o->Start();
}
