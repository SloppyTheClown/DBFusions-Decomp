// Small game functions matched by hand (hand batch b13h, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x42BA74 ---

extern "C" void FUN_00177ff8(void* dst, const void* src, int n);

struct Blk2b { float a; char p4[0xc]; float b; char p14[0x4c]; };

struct R2b { char p0[0x20]; u8 b20; char p21[0x2f]; Blk2b blk[4]; char p1d0[0x58]; };

struct C2b { R2b* ext; R2b inl[7]; int pad; u32 idx; };

static inline R2b* GetR(C2b* c) {
    u32 i = c->idx;
    if (i >= 12) { i -= 12; return (R2b*)((char*)c + 4 + i * sizeof(R2b)); }
    if (i < 2) return &c->ext[i];
    return 0;
}

extern "C" void FUN_0042ba74(C2b* c, const void* src, int sel) {
    R2b* r = GetR(c);
    if (sel == -1) { sel = r->b20 & 2; if (sel) sel = 1; }
    float a = r->blk[sel].a;
    float bb = r->blk[sel].b;
    FUN_00177ff8(&r->blk[sel], src, 0x60);
    r->blk[sel].a = a;
    r->blk[sel].b = bb;
}
