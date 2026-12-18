// Small game functions matched by hand (hand batch c13l, Claude (Sonnet batches m14-m17), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4CFBFC ---

extern "C" void* DAT_006fbeec;

// --- 0x4CFBFC: forward the first matching state code to a handler
extern "C" void FUN_004ca65c(void* object);

extern "C" int FUN_004b3dd0();

extern "C" void FUN_004b3d84();

extern "C" int FUN_004b3cc0();

extern "C" int FUN_004b2db8(int v);

extern "C" int FUN_004b2d54(int v);

extern "C" int FUN_004bd7a8(int v);

extern "C" void FUN_004850a4(void* g, int v);

extern "C" void FUN_004cfbfc(void* object) {
    FUN_004ca65c(object);
    if (!FUN_004b3dd0()) return;
    FUN_004b3d84();
    int v = FUN_004b3cc0();
    if (FUN_004b2db8(v)) {
        FUN_004850a4(DAT_006fbeec, 0x1f);
        return;
    }
    v = FUN_004b3cc0();
    if (FUN_004b2d54(v)) {
        FUN_004850a4(DAT_006fbeec, 0x20);
        return;
    }
    v = FUN_004b3cc0();
    if (FUN_004bd7a8(v)) {
        FUN_004850a4(DAT_006fbeec, 0x22);
        return;
    }
    v = FUN_004b3cc0();
    FUN_004850a4(DAT_006fbeec, v & 0xff);
}

// --- 0x3FF554: find a child node by hash, call virtuals on it, then run a follow-up on its sub node
struct Par554 { u8 p0[8]; SceneNode* f8; };

class Nd554 { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(int a); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(int a, int b); u8 p4[0x60]; int group; };

extern "C" void FUN_0013cbe0(void* n, int a, int b, int c);

extern "C" void FUN_003ff554(void* a, Par554* b, int val, int flag, int extra) {
    SceneNode* root = b->f8;
    Nd554* n = (Nd554*)FUN_0013cc5c(root, 0xd4b49757u, root->group);
    if (n) {
        if (flag) {
            n->s14(1);
            if (extra) n->s32(0xa, 0);
            SceneNode* c = FUN_0013cc5c((SceneNode*)n, 0x91862ab7u, n->group);
            if (c) FUN_0013cbe0(c, val, 1, 0);
        } else if (extra) {
            n->s32(0xb, 0);
        }
    }
}

// --- 0x4C51AC ---

struct Ent1ac { int a; int b; };

struct Obj1ac { u8 pad[0x60]; Ent1ac e[10]; int n; };

extern "C" int FUN_00153680(void* g, int x);

extern "C" int FUN_004c51ac(Obj1ac* o) {
    int best = -1;
    void* g = DAT_006fbeec;
    for (int i = 0; i < o->n; i++) {
        int a = o->e[i].a;
        if (a == 0) continue;
        if (best >= 0) {
            int ba = o->e[best].a;
            if (a != ba) {
                if (FUN_00153680(g, a) >= FUN_00153680(g, o->e[best].a)) continue;
            } else {
                if (FUN_00153680(g, o->e[i].b) >= FUN_00153680(g, o->e[best].b)) continue;
            }
        }
        best = i;
    }
    return best;
}
