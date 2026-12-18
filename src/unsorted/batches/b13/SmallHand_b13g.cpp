// Small game functions matched by hand (hand batch b13g, Opus, 2026-12-08).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
#include "unsorted/Obj373194.h"
// --- 0x3BE9F4 ---

// 0x3AC544
struct H544 { char p0[8]; SceneNode* root; };

struct O544 { int p0; H544* h; };

// 0x3BE9F4
struct N9f4 { char p0[0x214]; u8 b214; };

extern "C" void FUN_003f48cc(void* x, N9f4* n, int a, int b);

extern "C" void FUN_003be9f4(O544* o, void* x, int* pIdx) {
    SceneNode* a = FindSceneNode(o->h->root, 0x55417192);
    N9f4* b = (N9f4*)FUN_0013cc5c(a, 0x16dd9ce5, *pIdx);
    if (!b || (b->b214 & 1)) return;
    for (u32 i = 0; i < 8; i++) {
        N9f4* c = (N9f4*)FUN_0013cc5c(a, 0x16dd9ce5, i);
        if (c && (c->b214 & 1)) {
            FUN_003f48cc(x, c, 1, 0);
            *pIdx = i;
            return;
        }
    }
}

// --- 0x3E13C8 ---

extern "C" void FUN_001257f4(SceneNode* n, int a, int b);

extern "C" void FUN_00118f38(void* n);

// 0x3E13C8
struct O3c8 { char p0[0x18]; int f18; char sub1c[0x38 - 0x1c]; void* f38; char p3c[0x74 - 0x3c]; u8 b74; };

struct S8168 { char p0[0x18]; SceneNode* f18; char p1c[0x40 - 0x1c]; u8 b40; };

struct G3c8 { char p0[0x8168]; S8168 s; };

extern "C" G3c8* DAT_006fdc24;

extern "C" void FUN_0011db60(void* p, int a, int b, int c);

extern "C" void FUN_003e13c8(O3c8* o, bool on) {
    if (!o->f18) return;
    o->b74 = !on;
    if (!on) FUN_00118f38(o->f38);
    FUN_0011db60(o->sub1c, on, 0, 0);
    if (on) return;
    S8168* s = &DAT_006fdc24->s;
    if (!s->f18) return;
    if (!s->b40) FUN_001257f4(s->f18, 0xb, 0);
    s->b40 = 1;
}

// --- 0x3E17F4 ---

struct O7f4;

// 0x3E17F4
struct D7f4 { int p0; int f4; int f8; u8 bc; char pd[3]; int f10; int f14; int f18; char p1c; u8 b1d; char p1e[0xc0 - 0x1e]; long long c0; long long c8; };

struct O7f4 { int p0; int p4; D7f4* d; int pc; int p10; void* f14; void* f18; };

extern "C" void FUN_003e1ea0(void* t, int v);

extern "C" void FUN_003e1c88(void* t, int v);

extern "C" void FUN_003e1e5c(void* t, int v);

extern "C" void FUN_003e1fe8(void* t, int v, ...);

extern "C" void FUN_003e1ee4(void* t, int v, ...);

extern "C" void FUN_003e209c(void* t, bool v);

extern "C" void FUN_003e17f4(O7f4* o) {
    if (!o->d) return;
    void* t = o->d->bc ? o->f18 : o->f14;
    FUN_003e1ea0(t, o->d->f10);
    FUN_003e1c88(t, o->d->f4);
    FUN_003e1e5c(t, o->d->f8);
    FUN_003e1fe8(t, o->d->f14, o->d->c0);
    FUN_003e1ee4(t, o->d->f18, o->d->c8);
    FUN_003e209c(t, o->d->b1d != 0);
}

// --- 0x3EBFD0 ---

struct VNode;

struct VNodeVt { void* p0[14]; void (*f38)(VNode*, int); };

struct VNode { VNodeVt* vt; };

// 0x3EBFD0
extern "C" void FUN_003ebfd0(SceneNode* n, bool v) {
    VNode* c;
    c = (VNode*)FUN_0013cc5c(n, 0xfccfade1, n->group);
    c->vt->f38(c, !v);
    c = (VNode*)FUN_0013cc5c(n, 0xbfb1bb25, n->group);
    c->vt->f38(c, !v);
    c = (VNode*)FUN_0013cc5c(n, 0x23e85d56, n->group);
    c->vt->f38(c, !v);
    c = (VNode*)FUN_0013cc5c(n, 0xa0e0bd8d, n->group);
    c->vt->f38(c, v);
}

// --- 0x3B5A70 ---

struct Oa70 { char p0[0x48]; VNode* a[3]; VNode* b[3]; SceneNode* f60; SceneNode* f64; };

extern "C" void FUN_003b5a70(Oa70* o, int on) {
    int i;
    if (on) {
        for (i = 0; i < 3; i++) o->a[i]->vt->f38(o->a[i], 1);
        FUN_001257f4(o->f60, 11, 0);
    } else {
        for (i = 0; i < 3; i++) o->b[i]->vt->f38(o->b[i], 1);
        FUN_001257f4(o->f64, 11, 0);
    }
}

// --- 0x3B7884 ---

extern "C" SceneNode* FUN_0013c9dc(SceneNode* parent, int group);

extern "C" void FUN_003b7884(O544* o, int group, u32 hash) {
    SceneNode* b = FUN_0013c9dc(FindSceneNode(o->h->root, 0x6cf2c041), group);
    VNode* c = (VNode*)FUN_0013cc5c(b, 0x3e64aa94, b->group);
    c->vt->f38(c, 0);
    VNode* d = (VNode*)FUN_0013cc5c(b, 0x808c5e68, b->group);
    d->vt->f38(d, 1);
    SceneNode* e = (SceneNode*)d;
    FUN_0013cc0c(FUN_0013cc5c(e, 0x91862ab7, e->group), hash, 1, 0, DAT_006fe9b8);
}

// --- 0x3D8304 ---

struct N8304 { char p0[0x170]; u8 b170; };

extern "C" void FUN_0035ef44(H544* h, int a, int b);

extern "C" void FUN_003d8304(O544* o, int on) {
    int vis = o->h ? (((N8304*)FindSceneNode(o->h->root, 0x7a0343fa))->b170 & 1) : 0;
    if (vis == on || !o->h) return;
    VNode* n = (VNode*)FindSceneNode(o->h->root, 0x7a0343fa);
    n->vt->f38(n, on);
    if (on) FUN_0035ef44(o->h, 0, 0);
}

// --- 0x3DE2E0 ---

struct Ne2e0 { int p0; Ne2e0* f4; char p8[0x68 - 8]; float f68; int p6c; float f70; };

struct Oe2e0 { int p0; H544* h; float v[6]; };

extern "C" const u32 DAT_005e40d4[];

extern "C" void FUN_003de2e0(Oe2e0* o, H544* h) {
    o->h = h;
    SceneNode* g = FUN_0013c9dc(FUN_0013cc5c(h->root, 0x1e6ca8a2, h->root->group), 0);
    for (u32 i = 0; i < 6; i++) {
        Ne2e0* n = (Ne2e0*)FUN_0013cc5c(g, DAT_005e40d4[i], g->group);
        Ne2e0* p = n->f4 ? (Ne2e0*)((char*)n->f4 - 4) : 0;
        if (i == 0) *(int*)&o->v[i] = *(int*)&n->f68;
        else o->v[i] = n->f68 + (n->f70 + p->f70) * 0.5f;
    }
}
