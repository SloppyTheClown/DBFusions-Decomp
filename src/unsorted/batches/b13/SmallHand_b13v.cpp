// Small game functions matched by hand (hand batch b13v, Sonnet batch agents + Opus permuter pass, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x39D554: enable one of three child nodes by state, then notify
struct VN554 { void* p0[14]; void (*f38)(void* n, int on); };

struct Nd554 { VN554* vt; };

struct H554 { char p0[8]; SceneNode* root; };

struct O554 { int p0; H554* h; };

extern "C" void FUN_0035ef44(H554* h, int a, int b);

extern "C" void FUN_0039d554(O554* o, int s) {
    Nd554* a = (Nd554*)FindSceneNode(o->h->root, 0x63ea58ee);
    Nd554* b = (Nd554*)FindSceneNode(o->h->root, 0xe9a807a7);
    Nd554* c = (Nd554*)FindSceneNode(o->h->root, 0xc8eb8654);
    if (a) a->vt->f38(a, s == 1);
    if (b) b->vt->f38(b, s == 2);
    if (c) c->vt->f38(c, s == 3);
    if (s) FUN_0035ef44(o->h, 0, 0);
}

// --- 0x3AC39C: set flag byte at +8; show/hide node pair (vcall 14 + effect call) and fire effect when turned on
struct Vn39c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void F14(int a); };

struct Hd39c { u8 p0[8]; SceneNode* root; };

struct O39c { int p0; Hd39c* h; s8 b8; s8 b9; };

extern "C" void FUN_001257f4(void* n, int a, int b);

extern "C" void FUN_0013cf90(void* p, int a);

extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);

extern "C" void FUN_003ac39c(O39c* o, int v) {
    if (o->b8 == v) return;
    o->b8 = v;
    SceneNode* a = FindSceneNode(o->h->root, 0xc246e648);
    Vn39c* b = (Vn39c*)FindSceneNode(o->h->root, 0xe6c4b445);
    b->F14(v);
    if (v) {
        FUN_001257f4(b, 0, 0);
        FUN_0013cf90(a, 1);
        FUN_0011ed10(0x066b27c1, 0, 0, 0, 0, 0, -1);
    } else {
        FUN_0013cf90(a, 0);
    }
}

// --- 0x3AC470: as 0x3AC39C on byte +9 with other node hashes
extern "C" void FUN_003ac470(O39c* o, int v) {
    if (o->b9 == v) return;
    o->b9 = v;
    SceneNode* a = FindSceneNode(o->h->root, 0x8f1c74dd);
    Vn39c* b = (Vn39c*)FindSceneNode(o->h->root, 0xf1898a32);
    b->F14(v);
    if (v) {
        FUN_001257f4(b, 0, 0);
        FUN_0013cf90(a, 1);
        FUN_0011ed10(0x066b27c1, 0, 0, 0, 0, 0, -1);
    } else {
        FUN_0013cf90(a, 0);
    }
}

// --- 0x3B9914: set flag byte +8; toggle three nodes: first pair shown when on, second node when off
struct Vn914 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void F14(int a); };

struct Hd914 { u8 p0[8]; SceneNode* root; };

struct O914 { int p0; Hd914* h; s8 b8; };

extern "C" void FUN_003b9914(O914* o, int v) {
    if (o->b8 == v) return;
    o->b8 = v;
    SceneNode* a = FindSceneNode(o->h->root, 0x16dd9ce5);
    ((Vn914*)FindSceneNode(o->h->root, 0xd00acd65))->F14(v);
    if (v) {
        FUN_001257f4(a, 1, 0);
        FUN_001257f4(a, 0, 0);
    }
    Vn914* c = (Vn914*)FindSceneNode(o->h->root, 0x83023ef2);
    c->F14(v ^ 1);
    if (!v) {
        FUN_001257f4(c, 1, 0);
        FUN_001257f4(c, 0, 0);
    }
}

// --- 0x3E4A50 ---

extern "C" void* DAT_006fe9b8;

extern "C" void FUN_0013cc0c(SceneNode* n, int a, int b, int c, void* d);

// --- 0x3E4A50: reset a flag on one child, then configure four children of a node
struct Vt4a5 { void* p0[14]; void (*f38)(void* w, int a); };

struct Wd4a5 { Vt4a5* vt; };

struct Fl4a5 { char p0[0x214]; u8 b214; };

extern "C" void FUN_003e4a50(void* self, SceneNode* n, int unused, int c, int a, int b) {
    Fl4a5* f = (Fl4a5*)FUN_0013cc5c(n, 0x16dd9ce5, n->group);
    f->b214 &= ~1;
    FUN_0013cc0c(FUN_0013cc5c(n, 0x91862ab7, n->group), b, 1, 0, DAT_006fe9b8);
    Wd4a5* w = (Wd4a5*)FUN_0013cc5c(n, 0xd00acd65, n->group);
    w->vt->f38(w, a);
    w = (Wd4a5*)FUN_0013cc5c(n, 0x83023ef2, n->group);
    w->vt->f38(w, a ^ 1);
    w = (Wd4a5*)FUN_0013cc5c(n, 0xc35d27f4, n->group);
    w->vt->f38(w, c);
}

// --- 0x590C8C ---

struct B590 { u32* w[4]; };

extern "C" int FUN_00590c8c(B590* o, int idx, u32 mask) {
    if (idx == -1) return 1;
    u32 bit = 1 << (idx & 31);
    u32 word = (u32)idx >> 5;
    int wi = word;
    int r = 0;
    if (mask & 1) r = (o->w[0][wi] & bit) != 0;
    if (mask & 2) r |= (o->w[1][wi] & bit) != 0;
    if (mask & 4) r |= (o->w[2][wi] & bit) != 0;
    if (mask & 8) r |= (o->w[3][wi] & bit) != 0;
    return r != 0;
}

// --- 0x381BE4 ---


struct O1bf { int p0; void* p4; int f8; int fc; int p10; float f14; void* f18; void* f1c; void* f20; char p24[0x6f8 - 0x24]; void* f6f8; char p6fc[0x71c - 0x6fc]; u8 b71c; };

struct Pr1be { char p0[8]; SceneNode* n; };

extern "C" void* FUN_0054cd88(SceneNode* n, int a, int g);

extern "C" __softfp void FUN_00381398(void* o, int a, int b, int c, float f);

extern "C" void FUN_00382190(void* o, int a);

extern "C" SceneNode* FUN_0013cc54(void* p, u32 hash, int g);

extern "C" __softfp void FUN_00381be4(O1bf* o, Pr1be* p, int a2, int a3, float f4, int a5, int a6, int a7, float f8, u8 b9) {
    o->p4 = p;
    o->f8 = a2;
    o->fc = a3;
    o->f14 = f4;
    o->b71c = b9;
    o->f18 = FUN_0054cd88(p->n, 0xb, p->n->group);
    SceneNode* f = FUN_0013cc5c(p->n, 0x6ec21e35, p->n->group);
    o->f1c = f;
    if (!f) {
        f = FUN_0013cc5c(p->n, 0x021df2df, p->n->group);
        o->f1c = f;
    }
    if (f) o->f6f8 = f;
    o->f20 = FUN_0013cc54(p, 0x2873bbdd, -1);
    FUN_00381398(o, a5, a6, a7, f8);
    FUN_00382190(o, 0);
}

// --- 0x3B44C0 ---

struct Vn174 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void F17(void* a); u8 p4[0x68]; int f6c; };

struct O174 { u8 p0[0x24]; Vn174* f24; int f28; };

// --- 0x3B44C0: show/hide a group: optionally reset first, flip flag +0xE8, vcall 14 on four objects, then set effect 2 or 4 on f24
struct Vn4c0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void F14(int a); };

struct Slot4c0 { u8 p0[0x34]; Vn4c0* f34; Vn4c0* f38; };

struct O4c0 { u8 p0[0x18]; int f18; int p1c; Vn4c0* f20; Vn4c0* f24; };

struct O174;

extern "C" void FUN_003b4174(O174* o);

extern "C" void FUN_003b44c0(O4c0* o, int a, u32 b) {
    if (o->f18 == 0) return;
    if (b & ~(u32)a) FUN_003b4174((O174*)o);
    *((u8*)o + 0xe8) = a ^ 1;
    o->f20->F14(a);
    o->f24->F14(a);
    for (u32 i = 0; i < 2; i++) {
        Slot4c0* s = (Slot4c0*)((u8*)o + i * 0x5c);
        s->f34->F14(a);
        s->f38->F14(a);
    }
    if (a) FUN_001257f4(o->f24, 2, 0);
    else FUN_001257f4(o->f24, 4, 0);
}
