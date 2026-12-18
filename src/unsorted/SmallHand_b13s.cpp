// Small game functions matched by hand (hand batch b13s, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#define MIN(a,b) ((a)<(b)?(a):(b))
#define MAX(a,b) ((a)>(b)?(a):(b))
// --- 0x49907C: run the per-player update, then clear the flags
struct Vt7c { void* p0[4]; void (*run)(void*); };

struct Pl7c { Vt7c* vt; };

struct G7c { u8 p0[0x50c]; int f50c; };

struct Fl7c { u8 p0[2]; u8 b2; u8 b3; u8 b4; };

struct O7c { u8 p0[0x2d0]; u8 b2d0; u8 p2d1[0x9000 - 0x2d1]; u8 p9000[0x4e4]; Pl7c* pl[4]; u8 p94f4[0x502 - 0x4f4]; u8 b9502; u8 b9503; u8 b9504; };

extern "C" G7c* DAT_006fd868;

extern "C" void FUN_00408728(int a, int b);

extern "C" void FUN_004081cc(int a, int b, int c);

extern "C" void FUN_004a8c44(int a, float b);

extern "C" void FUN_0049907c(O7c* o) {
    Fl7c* f = (Fl7c*)((u8*)o + 0x9500);
    if (f->b2 == 0) {
        for (u32 i = 0; i < 4; i++) o->pl[i]->vt->run(o->pl[i]);
        if (o->b2d0 && f->b4) {
            FUN_00408728(0, 0);
            FUN_004081cc(0, DAT_006fd868->f50c, 0x600000);
            o->b9504 = 0;
        }
        if (f->b3) {
            FUN_004a8c44(10, 0.75f);
            o->b9503 = 0;
        }
        o->b9502 = 1;
    }
}

// --- 0x4ABC0C ---

extern "C" void* DAT_006fbeec;

// --- 0x4ABC0C: finish all queued entries, then clear the list
struct E0c { u8 p0[0x70]; int a; int b; u8 c; };

extern "C" void FUN_0048002c(void* g);

extern "C" void FUN_0042ea28(int a, int b, int c, int d, int e, int f, int g);

extern "C" void FUN_00513898(int a, int b);

extern "C" void FUN_004abc0c(u8* o) {
    FUN_0048002c(DAT_006fbeec);
    for (u32 i = 0; i < *(u32*)(o + 0xe8); i++) {
        E0c* e = (E0c*)(o + i * 12);
        FUN_0042ea28(e->a, 0, e->b, 0, 0, 0, 1);
        if (e->c) FUN_00513898(*(int*)(*(int*)(e->a + 0x13c) + 0x24), 1);
    }
    *(int*)(o + 0xe8) = 0;
    int* z = (int*)(o + 0x70);
    z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0; z[7] = 0; z[8] = 0; z[9] = 0;
}

// --- 0x4C5D28 ---

extern "C" void FUN_004f2a78(void* h, int a);

extern "C" u8* DAT_006fdc24;

// --- 0x4C5D28: reset and re-register an object
struct VT5d28 { void* p[4]; void (*f10)(void* o); };

struct Obj5d28 { VT5d28* vt; };

extern "C" void FUN_00397db8(void* g, void* o, int a);

extern "C" void FUN_00477604(void* o, int a, int b);

extern "C" void FUN_0048f2d4(void* o, int a);

extern "C" void FUN_00477318(void* o);

extern "C" void FUN_0048f55c(void* o, int a);

extern "C" void FUN_004f28cc(void* o);

extern "C" void FUN_00478640(void* o, int a);

extern "C" void* FUN_0017047c(void* o);

extern "C" void* FUN_00587fe0(void* p);

extern "C" void FUN_00479208(void* o, void* p);

extern "C" void FUN_004c5d28(Obj5d28* o) {
    FUN_00397db8(DAT_006fdc24, o, 1);
    FUN_00477604(o, 1, 0);
    FUN_004f2a78(o, 1);
    FUN_0048f2d4(o, 1);
    FUN_00477318(o);
    FUN_0048f55c(o, 0);
    FUN_004f28cc(o);
    o->vt->f10(o);
    FUN_00478640(o, 0);
    if (FUN_0017047c(o)) FUN_00479208(o, FUN_00587fe0(FUN_0017047c(o)));
}

// --- 0x4D6174: pick two entries (order depends on 0x4C3D58), call 0x4DA84C, queue a message
extern "C" void FUN_004da56c(int x);

extern "C" int FUN_00488f24(void* g, int x);

extern "C" int FUN_004c3d58(int unit);

extern "C" void FUN_004da84c(int a, int b);

extern "C" int* FUN_00593e30(void* g, int index);

extern "C" void FUN_00481d70(void* g, int one, int* v);

struct O174 { u8 p0[0x28]; int f28; };

extern "C" int FUN_004d6174(O174* o) {
    FUN_004da56c(1);
    int a, b;
    if (FUN_004c3d58(FUN_00488f24(DAT_006fbeec, 0))) {
        a = FUN_00488f24(DAT_006fbeec, 0);
        b = FUN_00488f24(DAT_006fbeec, 1);
    } else {
        a = FUN_00488f24(DAT_006fbeec, 1);
        b = FUN_00488f24(DAT_006fbeec, 0);
    }
    FUN_004da84c(a, b);
    FUN_00481d70(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 9));
    o->f28 = o->f28 + 1;
    return 0;
}

// --- 0x518FFC: look up record `key` in entry idx's source (stride 0x18 at +0x30), copy the optional out fields
struct Buf8ffc { u8 p0[0x40]; int a40; int a44; int a48; int a4c; int a50; u16 h54; u16 h56; u16 h58; u8 pad[0x6c - 0x5a]; };

struct Ent8ffc { void* src; int pad[5]; };

struct O8ffc { u8 p0[0x30]; Ent8ffc e[1]; };

extern "C" int FUN_0018660c(void* src, int key, Buf8ffc* out);

extern "C" int FUN_00518ffc(O8ffc* o, int idx, int key, int* a0, int* a1, int* a2, int* a3, int* a4, u16* h0, u16* h1, u16* h2) {
    Buf8ffc b;
    if (!FUN_0018660c(o->e[idx].src, key, &b)) return 0;
    if (a0) *a0 = b.a40;
    if (a1) *a1 = b.a44;
    if (a2) *a2 = b.a48;
    if (a3) *a3 = b.a4c;
    if (a4) *a4 = b.a50;
    if (h0) *h0 = b.h54;
    if (h1) *h1 = b.h56;
    if (h2) *h2 = b.h58;
    return 1;
}

// --- 0x4AD8B4 ---

struct Tab8b4;

extern "C" Tab8b4* DAT_006fbf8c;

struct Pair8 { int k; int v; };

struct Tab8b4 { int p0[2]; int n; Pair8 e[1]; };

extern "C" void FUN_004ad8b4(int key, int val) {
    Tab8b4* t = DAT_006fbf8c;
    if (!t) return;
    for (int i = 0; i < t->n; i++) {
        if (t->e[i].k == key) return;
    }
    t->e[t->n].k = key;
    t->e[t->n].v = val;
    t->n = t->n + 1;
}

// --- 0x4C4E88 ---

struct Pair4e88 { int a; int b; };

struct Lst4e88 { u8 pad[0x60]; Pair4e88 e[1]; };

struct Lst4e88c { u8 pad[0xb0]; int n; };

extern "C" void FUN_004c4e88(Lst4e88* o, int a, int b) {
    for (int i = 0; i < ((Lst4e88c*)o)->n; i++) {
        if (o->e[i].a == a && o->e[i].b == b) return;
    }
    o->e[((Lst4e88c*)o)->n].a = a;
    o->e[((Lst4e88c*)o)->n].b = b;
    ((Lst4e88c*)o)->n = ((Lst4e88c*)o)->n + 1;
}

// --- 0x4C3914 ---

struct Arg3914 { int p0; int f4; int w[2]; u8 pad[0x30 - 0x10]; int f30; int f34; };

extern "C" int FUN_00158ee0(void* g, int k);

extern "C" void FUN_00102c6c(void* a, int b, int c, int d);

extern "C" void* DAT_006fe9b8;

extern "C" void FUN_0010008c(void* a, int b, int c, ...);

extern "C" void FUN_004c3914(void* a, int b, Arg3914* c) {
    void* g = DAT_006fe9b8;
    for (int i = 0; i < 2; i++) {
        switch (c->w[i]) {
        case 5:
            FUN_0010008c(a, b, FUN_00158ee0(g, c->f4), c->f30);
            return;
        case 8:
            FUN_00102c6c(a, b, FUN_00158ee0(g, c->f4), c->f34);
            return;
        }
    }
    FUN_0010008c(a, b, FUN_00158ee0(g, c->f4));
}

// --- 0x51A714 ---

struct O51a714 { u8 p0[0x388]; int i388; u8 p38c[0x44c - 0x38c]; float cur; float tgt; float rate; };

extern "C" void FUN_0051a714(O51a714* o, int ms, float t) {
    t = MAX(0.0f, MIN(t, 1.0f));
    float cur;
    if (ms > 0) {
        cur = o->cur;
        float d = cur - t;
        if (d < 0.0f) d = -d;
        if (d > 1.1920929e-7f) goto smooth;
    }
    o->cur = t;
    o->tgt = t;
    o->rate = 0.0f;
    return;
smooth:
    float v = (float)ms * 0.001f * (float)o->i388;
    if (v < 1.0f) v = 1.0f;
    o->tgt = t;
    o->rate = (t - cur) / v;
}
