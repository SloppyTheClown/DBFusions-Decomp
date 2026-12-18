// Game functions matched by hand (batch c16b, 2026-12-17), armcc 5.04: 0x3BEEA4 - 0x42AC2C.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
#include <math.h>
extern "C" int FUN_00100094(wchar_t* buf, int size, const wchar_t* fmt, ...);
extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);
extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);

extern "C" void* DAT_006fcdf4; extern "C" void* DAT_006fcf14; extern "C" void* DAT_006fcea0;

// --- 0x3BEEA4: show eight flags of one kind
struct F3bee { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 rest : 29; };
struct O3bee { u8 p0[0x5cc]; u8 m5cc[0x7b0]; u8 kind; u8 pd7d[0xf]; F3bee f[8]; };
extern "C" void FUN_003bef84(void*, bool); extern "C" void FUN_003bee50(void*, int, bool);
extern "C" void FUN_003beea4(O3bee* o) {
    FUN_003bef84(o->m5cc, false);
    switch (o->kind) {
    case 3: FUN_003bef84(o->m5cc, true); break;
    case 4: for (u32 i = 0; i < 8; i++) FUN_003bee50(o->m5cc, i, o->f[i].b0); break;
    case 5: for (u32 i = 0; i < 8; i++) FUN_003bee50(o->m5cc, i, o->f[i].b1); break;
    case 6: for (u32 i = 0; i < 8; i++) FUN_003bee50(o->m5cc, i, o->f[i].b2); break;
    case 7: FUN_003bef84(o->m5cc, true); break;
    }
}

// --- 0x3BF990: put a key in the slot
struct V3bf9 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int); };
struct O3bf9 { u8 p0[0x18]; void* f18; V3bf9* f1c; V3bf9* f20; u8 m24[0x14]; int key; int f3c; int f40; int f44; };
extern "C" u8* DAT_006fdc24;
extern "C" void FUN_0011db60(void* p, int a, int b, int c); extern "C" void FUN_00136a7c(void*, int, int); extern "C" void FUN_00118ba8(void*);
extern "C" void FUN_003bf990(O3bf9* o, int key) {
    int old = o->key;
    o->f3c = 0;
    o->f40 = 0;
    o->f44 = -1;
    o->key = key;
    if (key) {
        FUN_0011db60(o->m24, 1, 0, 0);
    } else {
        FUN_0011db60(o->m24, 0, 0, 0);
        if (old) FUN_00136a7c(DAT_006fdc24 + 0x75bc, old, 0xff);
    }
    o->f1c->v38(0);
    o->f20->v38(0);
    if (o->f18) FUN_00118ba8(o->f18);
}

// --- 0x3C9BD0: set up the page for the selected record
struct Sel3c9 { u32 index; int key; };
struct Rec3c9 { int f0; u8 p4[0x14]; int f18; };
struct Own3c9 { int f0; int node; };
struct Btn3c9 { u8 p0[0x90]; };
extern "C" void FUN_0039f764(void*, int, void*); extern "C" void FUN_003dd194();
extern "C" void FUN_003b7ad0(void*, int);
struct M3c9 { Own3c9* own; u8 b4; u8 b5; u8 p6[2]; Btn3c9 btn[2]; int f1b8; int f1bc; void Shown(int a, int b, bool on) { f1b8 = a; f1bc = b; b5 = on; }
    void Init(Own3c9* p) { own = p; FUN_0039f764(&btn[0], p->node, (void*)FUN_003dd194); FUN_0039f764(&btn[1], p->node, (void*)FUN_003dd194); FUN_003b7ad0(own, 0xcd107c99); } };
struct O3c9 { u8 p0[0x24]; Sel3c9* sel; u8 p28[0x60]; Own3c9 own; M3c9 m; };
extern "C" void* FUN_005090ec(); extern "C" Rec3c9* FUN_005092dc(void*, u32); extern "C" Rec3c9* FUN_0050924c(void*, int);
extern "C" int FUN_003f2f10(void*, int); extern "C" void FUN_0039f764(void*, int, void*); extern "C" void FUN_003dd194();
extern "C" void FUN_004f33fc(int, u32); extern "C" void FUN_005092f8(void*, int); extern "C" void FUN_003c998c(O3c9*);
extern "C" void FUN_003c9bd0(O3c9* o) {
    Rec3c9* r;
    Sel3c9* s = o->sel;
    if (s->index) { u32 i = s->index - 1; r = FUN_005092dc(FUN_005090ec(), i); }
    else { int key = s->key; r = FUN_0050924c(FUN_005090ec(), key); }
    o->own.node = FUN_003f2f10(o, 0x1ed91fca);
    o->m.Init(&o->own);
    FUN_004f33fc(0x38, 1);
    FUN_005092f8(FUN_005090ec(), r->f0);
    o->m.Shown(r->f18, r->f0, true);
    FUN_003c998c(o);
}

// --- 0x3D2494: show a page number in both text nodes
struct P3d24 { u8 p0[0x18]; void* f18; u8 p1c[0x14]; SceneNode* f30; };
struct G3d24 { u8 p0[0x80f0]; P3d24 page; };
struct O3d24 { u8 p0[0x18]; V3bf9* f18; u8 p1c[0x14]; void* text[2]; u8 p38[8]; u8 b40; };
extern "C" void FUN_003d2494(O3d24* o, int n) {
    if (!o->f18) return;
    o->b40 = 0;
    o->f18->v38(1);
    if (n == 1) {
        FUN_001257f4((SceneNode*)o->f18, 0xa, 0);
    } else {
        FUN_001257f4((SceneNode*)o->f18, 0xc, 0);
        P3d24* g = &((G3d24*)DAT_006fdc24)->page;
        if (g->f18) FUN_001257f4(g->f30, 0xb, 0);
    }
    wchar_t buf[0x400];
    FUN_00100094(buf, 0x400, L"%d", n);
    for (int i = 0; i < 2; i++) FUN_0013cbe0(o->text[i], buf, 1, 0);
}

// --- 0x3F225C: show or hide the map objects
extern "C" u8* DAT_006fcb78;
extern "C" void FUN_0043e580(void*); extern "C" void FUN_0044a228(void*); extern "C" void FUN_0044a6b8(void*, int); extern "C" void FUN_001394e8(void*);
extern "C" void FUN_0041a1dc(void*); extern "C" void FUN_0050c540(int, int); extern "C" void FUN_0041a48c(void*, int);
extern "C" void FUN_003f225c(void* o, int on, int all) {
    if (DAT_006fcb78) FUN_0043e580(DAT_006fcb78);
    if (on) {
        if (all && DAT_006fcf14) {
            FUN_0044a228(DAT_006fcf14);
            if (DAT_006fcf14) FUN_0044a6b8(DAT_006fcf14, 1);
        }
        if (DAT_006fcb78) FUN_001394e8(DAT_006fcb78 + 0x1784);
        if (DAT_006fcf14) FUN_0044a228(DAT_006fcf14);
        if (!all) {
            if (DAT_006fcea0) FUN_0041a1dc(DAT_006fcea0);
        }
    } else {
        if (all && DAT_006fcf14) FUN_0044a6b8(DAT_006fcf14, 0);
        FUN_0050c540(0xc, 0);
        if (DAT_006fcf14) FUN_0044a6b8(DAT_006fcf14, 0);
        if (DAT_006fcea0) FUN_0041a48c(DAT_006fcea0, 0);
    }
}

// --- 0x41C4BC: release what entry i holds
struct Ent41c { int f84; int f88; int f8c; u8 p90[0x4c]; };
struct O41c { u8 p0[0x84]; Ent41c e[4]; u8 p1[0x208 - 0x84 - 4 * 0x58]; int h[4]; };
extern "C" void* DAT_006fced8; extern "C" void* DAT_006fd724; extern "C" u8* DAT_006fdcac;
struct S41c { u8 p0[0x33a4]; int f33a4; }; struct G41c { u8 p0[0x4988]; S41c* s; };
struct D41c { u8 p0[0x33f10]; void* f33f10; };
extern "C" void FUN_0045bc8c(void*, int); extern "C" s8 FUN_0043aad4(); extern "C" void FUN_0044e508(void*); extern "C" void FUN_0030089c(void*);
extern "C" void FUN_00461218(void*, int); extern "C" void FUN_00363428(void*, int); extern "C" void FUN_00363bd8(void*, int);
extern "C" void FUN_0041c4bc(O41c* o, int i) {
    if (o->e[i].f84) {
        FUN_0045bc8c(DAT_006fced8, o->h[i]);
        if (FUN_0043aad4() && ((G41c*)DAT_006fcdf4)->s->f33a4 == 0) FUN_0044e508(DAT_006fcf14);
        FUN_0030089c((void*)o->e[i].f84);
        o->e[i].f84 = 0;
    }
    if (o->e[i].f8c) FUN_00461218(DAT_006fd724, o->h[i]);
    if (((D41c*)DAT_006fdcac)->f33f10) {
        FUN_00363428(((D41c*)DAT_006fdcac)->f33f10, o->h[i]);
        FUN_00363bd8(((D41c*)DAT_006fdcac)->f33f10, o->h[i]);
    }
}

// --- 0x42AC2C: clear bit k in the arrays picked by the mask
struct O42a { u32* f0; u32* f4; u32* f8; u32* fc; };
static inline void Clr42a(u32* p, int k) { p[(u32)k >> 5] &= ~(1 << (k & 31)); }
extern "C" void FUN_0042ac2c(O42a* o, int k, int which) {
    if (k == -1) return;
    if (which & 1) Clr42a(o->f0, k);
    if (which & 2) Clr42a(o->f4, k);
    if (which & 4) Clr42a(o->f8, k);
    if (which & 8) Clr42a(o->fc, k);
}
