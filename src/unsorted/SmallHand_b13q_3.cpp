// Small game functions matched by hand (hand batch b13q, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3CB5D8: advance step counter, pick anim state 2/3 and notify the node, return the current slot value
struct H5d8 { int p0; int p4; SceneNode* root; };

struct O5d8 { int p0; H5d8* h; H5d8* h2; u32 cur; u32 max; u8 p14[0x80]; u32 arr[32]; u8 b114; u8 p115[0xb]; u32 f120; u8 b124; u8 b125; };

extern "C" void FUN_003cb694(void* o);

extern "C" void FUN_001257f4(SceneNode* n, int a, int z);

extern "C" u32 FUN_003cb5d8(O5d8* o) {
    FUN_003cb694(o);
    o->cur = o->cur + 1;
    if (o->cur >= o->max) {
        o->b114 = 3;
        FUN_001257f4(o->h->root, 4, 0);
    } else {
        o->b114 = 2;
        FUN_001257f4(FindSceneNode(o->h->root, 0xfba9c415), 0xb, 0);
    }
    if (!(o->arr[o->cur] & o->f120) && o->b125) {
        FUN_001257f4(o->h2->root, 4, 0);
        o->b124 = 3;
        o->b125 = 0;
    }
    return o->arr[o->cur];
}

// --- 0x3E5BC8: show/hide a node pair under the root: set one up (flag on) or reset it, and toggle the other
struct VtN5bc { void* p0[14]; void (*f38)(void* n, int v); };

struct VN5bc { VtN5bc* vt; };

struct R5bc { int p0; int p4; SceneNode* root; };

struct O5bc { int p0; R5bc* r; };

extern "C" void FUN_0013cc0c(SceneNode* n, int a, int b, int c, int d);

extern "C" void FUN_005415b8(SceneNode* n);

extern "C" int DAT_006fe9b8;

extern "C" void FUN_003e5bc8(O5bc* o, int on) {
    SceneNode* a = FindSceneNode(o->r->root, 0xde342e82);
    SceneNode* b = FUN_0013cc5c(a, 0x3941fc2a, a->group);
    SceneNode* c = FUN_0013cc5c(a, 0x0b34abe5, a->group);
    if (on) {
        FUN_0013cc0c(b, on, 1, 0, DAT_006fe9b8);
        ((VN5bc*)c)->vt->f38(c, 1);
    } else {
        FUN_005415b8(b);
        ((VN5bc*)c)->vt->f38(c, 0);
    }
}

// --- 0x3E7190 ---

struct S7190 { u8 p0[0x18]; int f18; u8 p1c[0x10]; u8 b2c; };

struct O7190 { u8 p0[0x18]; int f18; u8 b1c; u8 p1d[3]; u8 blk20[0x14]; u8 blk34[1]; };

extern "C" void FUN_0011db60(void* b, int a, int c, int d);

extern "C" void FUN_003e2988(void* b, int a, int c, int d);

extern "C" u8* DAT_006fdc24;

extern "C" void FUN_003e7190(O7190* o, bool a, int c) {
    if (o->f18) {
        FUN_0011db60(o->blk20, a, 0, 0);
        o->b1c = !a;
        if (a) {
            S7190* g = (S7190*)(DAT_006fdc24 + 0x83f0);
            if (g->f18) {
                u32 m = g->b2c;
                if (m == 2 || m == 3 || m == 4 || m == 5) {
                    FUN_003e2988(o->blk34, 0, 1, c);
                } else {
                    FUN_003e2988(o->blk34, 1, 1, 0);
                }
            } else {
                FUN_003e2988(o->blk34, 1, 1, 0);
            }
        } else {
            FUN_003e2988(o->blk34, 0, 0, 0);
        }
    }
}

// --- 0x3F181C ---

struct O181c { u8 p0[0x88]; u8 c88[0x7ac]; u8 b834; };

struct G181c { u8 p[0x3f8]; int mode; };

extern "C" u8* FUN_003f2f10(void* o, u32 h);

extern "C" void FUN_003ea800(void* r, void* tbl, int a, int b);

extern "C" void FUN_003bf6c8(void* c, void* a, void* o);

extern "C" void FUN_003be468(void* c);

extern "C" void FUN_003beff4(void* c, int a);

extern "C" void FUN_003be6c4(void* c, int a);

extern "C" void FUN_003f1704(void);

extern "C" void FUN_003f0bcc(void);

extern "C" void FUN_003bd488(void* c, void* o, void (*a)(void), void (*b)(void));

extern "C" void FUN_003be038(void* c);

extern "C" u8 DAT_005e3260[];

extern "C" G181c DAT_007508fc;

extern "C" void FUN_003f181c(O181c* o) {
    u32 h = 0xb98e76af;
    FUN_003ea800(FUN_003f2f10(o, h), DAT_005e3260, 4, 0);
    FUN_003bf6c8(o->c88, FUN_003f2f10(o, h), o);
    FUN_003be468(o->c88);
    FUN_003beff4(o->c88, 0);
    FUN_003be6c4(o->c88, 1);
    FUN_003bd488(o->c88, o, FUN_003f1704, FUN_003f0bcc);
    FUN_003be038(o->c88);
    u32 m = DAT_007508fc.mode;
    u8 v;
    if (m == 1) v = 3;
    else if (m == 2) v = 0xb;
    else if (m != 3) v = 1;
    else v = 0x13;
    o->b834 = v;
}

// --- 0x3F7ED0 ---

struct E7ed0 { u8 p0[0x28]; int f28; u8 p2c[0x40 - 0x2c]; void* f40; u8 p44[0xa0c - 0x44]; };

struct O7ed0 { E7ed0 e[10]; };

extern "C" int FUN_0011eb10(int a);

extern "C" void FUN_003f81c8(O7ed0* o, int i, int v);

extern "C" void FUN_0013cd08(void* p, int a, int b, int c);

extern "C" void FUN_003f7ed0(O7ed0* o, int i, int a, int j, int b) {
    int va = FUN_0011eb10(a);
    int vb = FUN_0011eb10(b);
    if (va && vb) {
        if (o->e[i].f28) o->e[i].f28 = 0;
        if (o->e[j].f28) o->e[j].f28 = 0;
        FUN_003f81c8(o, i, vb);
        FUN_003f81c8(o, j, va);
        FUN_0013cd08(o->e[i].f40, 0, 0, 0);
        FUN_0013cd08(o->e[j].f40, 0, 0, 0);
    }
}
