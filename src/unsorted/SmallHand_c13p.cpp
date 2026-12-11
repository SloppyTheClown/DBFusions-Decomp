// Small game functions matched by hand (hand batch c13p, Claude (Sonnet batches m26-m28), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x54E208: call the stored member-function callback, then update the child list's enable state
struct Ifc54e { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); };

struct Ch54e { u8 p0[0x88]; int f88; };

struct Ob54e { u8 p0[0x164]; void (Ob54e::*cb)(); u8 p1[0x190 - 0x16c]; int f190; u8 p2[0x1a4 - 0x194]; u8 b1a4; u8 p3[3]; Ch54e** list; u32 count; u8 p4[0x1f0 - 0x1b0]; Ifc54e* f1f0; u8 p5[0x250 - 0x1f4]; u8 b250; };

struct Ch54e2 : Ifc54e { u8 p0[0x88 - 4]; int f88; };

extern "C" void FUN_0054e208(Ob54e* o) {
    (o->*(o->cb))();
    if (o->b250 & 1) {
        if (!(o->b1a4 & 1)) {
            if (o->b250 & 4) {
                o->f1f0->a3();
                o->b250 &= ~4;
            }
            return;
        }
        if ((o->b250 & 4) == 0) {
            o->f1f0->a4();
            o->b250 |= 4;
        }
    }
    for (u32 i = 0; i < o->count; i++) {
        ((Ch54e2**)o->list)[i]->f88 = o->f190;
        ((Ch54e2**)o->list)[i]->a3();
    }
}

// --- 0x44B400 ---

extern "C" void* DAT_006fef00;

// --- 0x44B400: free handles of a table, then destroy a second table of objects
struct Vt44b400 { void* f0; void (*f1)(void*); };

struct Ob44b400 { Vt44b400* vt; };

struct E44b400 { int a; int b; int c; int d; int e; };

struct F44b400 { Ob44b400* obj; void* mem; int pad; };

struct O44b400 { u8 pad0[0x64]; u32 n; E44b400 e[1]; u8 pad1[0x108 - 0x68 - 20]; u32 n2; F44b400 f[1]; };

extern "C" void FUN_0010cb48(void* h, int p);

extern "C" void* FUN_005392a4(void* p);

extern "C" void FUN_0044b400(O44b400* o) {
    int z = 0;
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].a) { FUN_0010cb48(DAT_006fef00, o->e[i].a); o->e[i].a = z; }
        if (o->e[i].b) { FUN_0010cb48(DAT_006fef00, o->e[i].b); o->e[i].b = z; }
        if (o->e[i].c) { FUN_0010cb48(DAT_006fef00, o->e[i].c); o->e[i].c = z; }
    }
    for (u32 i = 0; i < o->n2; i++) {
        if (o->f[i].obj) {
            o->f[i].obj->vt->f1(o->f[i].obj);
            o->f[i].obj = 0;
            if (o->f[i].mem) {
                void* q = FUN_005392a4(o->f[i].mem);
                operator delete(q);
                o->f[i].mem = 0;
            }
        }
    }
}

// --- 0x3ACD60: for each of 6 slots, enable and refresh it if within the count, else clear and disable it
struct VT3acd60 { void (*f[20])(void* p, int a); };

struct Io3acd60 { VT3acd60* vt; };

struct Slot3acd60 { Io3acd60* io; void* p230; void* p234; };

struct Rec3acd60 { u8 pad[8]; int w8; int wc; };

struct Obj3acd60 { u8 pad[0x22c]; Slot3acd60 slot[6]; u8 pad274[0x2fd - 0x274]; u8 b2fd; u8 pad2fe[0x634 - 0x2fe]; u32 w634; };

extern "C" u32 FUN_00587bd0(int a);

extern "C" Rec3acd60* FUN_0058fd20(int a, u32 i);

extern "C" void FUN_0013cc0c(void* p, int a, int b, int c, int d);

extern "C" void FUN_005415b8(void* p);

extern "C" int DAT_006fe9b8;

extern "C" void FUN_003acd60(Obj3acd60* o, int a) {
    u32 n = FUN_00587bd0(a);
    if (o->b2fd == 0) n = 0;
    for (u32 i = 0; i < 6; i++) {
        if (i < n) {
            o->slot[i].io->vt->f[14](o->slot[i].io, 1);
            Rec3acd60* r = FUN_0058fd20(a, i);
            FUN_0013cc0c(o->slot[i].p230, r->w8, 1, 0, DAT_006fe9b8);
            FUN_0013cc0c(o->slot[i].p234, r->wc, 1, 0, DAT_006fe9b8);
        } else {
            FUN_005415b8(o->slot[i].p230);
            FUN_005415b8(o->slot[i].p234);
            o->slot[i].io->vt->f[14](o->slot[i].io, 0);
        }
    }
    o->w634 = n;
}

// --- 0x3AAC9C ---

struct Sub3aa { u8 b0; u8 b1; u8 p[2]; int w4; int w8; };

struct G3aa { u8 p0[0x2228]; Sub3aa s; };

struct Ob3aa { u8 p0[0x1e]; u8 b1e; u8 p1[0x2c - 0x1f]; u8 b2c; u8 p2[0x88 - 0x2d]; u8 p88[0x4400 - 0x88 + 0x108]; };

extern "C" G3aa* DAT_006fd7e8;

extern "C" void FUN_003c413c(void* p);

extern "C" void FUN_00403240(void* p, int a, int b);

extern "C" void FUN_00502a80(G3aa* g, int a);

extern "C" int FUN_00503340(G3aa* g, int a);

extern "C" void FUN_0050486c(G3aa* g, int a);

extern "C" void FUN_003f2b68(void* o, u32 h, int a, int b);

extern "C" void FUN_00403048(void* p);

extern "C" void FUN_003f3494(void* o);

extern "C" void FUN_003aac9c(Ob3aa* o) {
    FUN_003c413c((u8*)o + 0x88);
    u8* r7 = (u8*)o + 0x4508;
    if (o->b2c == 2 && o->b1e == 0) {
        char* g = (char*)DAT_006fd7e8;
        if (g[0x27c0] == 0) {
            Sub3aa* s = (Sub3aa*)(g + 0x2228);
            if (s->b0 != 0 && s->w4 == 0) {
                FUN_00403240(r7, s->w8, 1);
                if (s->b1 != 0) {
                    *(int*)(g + 0x27c8) = s->w8;
                    FUN_00502a80((G3aa*)g, 1);
                }
            }
        }
        if (FUN_00503340((G3aa*)g, 1) != 0) {
            FUN_0050486c((G3aa*)g, 1);
            FUN_003f2b68(o, 0x8d4b083a, 1, 0);
        }
    }
    FUN_00403048(r7);
    FUN_003f3494(o);
}
