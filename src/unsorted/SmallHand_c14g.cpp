// Small game functions matched by hand (hand batch c14g, Claude (Opus, c14f pointer-setter lever over old batches/sweeps: Tools/try_ptr_setter.py), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Root6FCDF4.h"
// --- 0x39D870 ---


struct Obj39D640 { int m0; int** m4; u8 m8; u8 m9; u8 ma; };

extern "C" void* const DAT_006d96d4[];

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_0039d870_2(T* g, unsigned char v) { g->m9 = v; }

extern "C" void FUN_0039d870(Obj39D640* o) {
    o->m4 = 0; o->m0 = (int)DAT_006d96d4; o->m8 = 1; PSet_0039d870_2(o, 0); o->ma = 0;
}

// --- 0x3883EC ---


// --- 0x3883EC (retry) --- 0x3F3494, then act on the pending +0x88 request
struct Req388 { int m0; u8 b4; int m8; int mc; int m10; u8 b14; };

struct O3883ec { char p[0x88]; int pending; Req388 req; };

extern "C" void FUN_003f3494(O3883ec* o);

extern "C" void FUN_003f2948(void* o, int a, int b);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* r, int k);

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_003883ec_6(T* g, int v) { g->m10 = v; }

extern "C" void FUN_003883ec(O3883ec* o) {
    FUN_003f3494(o);
    switch (o->pending) {
    case 1:
        o->req.b4 = 0;
        o->req.mc = 0;
        o->req.m8 = 0; PSet_003883ec_6(&(o->req), -1);
        o->req.b14 = 1;
        FUN_003f2a54(o, 0xb167ff2c, &o->req, 1);
        o->pending = 0;
        break;
    case 2:
        FUN_003f2948(o, -1, 1);
        o->pending = 0;
        break;
    }
}

// --- 0x41A444 ---


extern "C" void FUN_0041b2f8();

struct Obj41A444 { char pad[0x28]; void (*m28)(); char pad2[4]; u16 m30; u8 m32; char pad3[0x44 - 0x33]; int m44; char pad4[4]; int m4c, m50, m54, m58, m5c, m60; };

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_0041a444_2(T* g, unsigned char v) { g->m32 = v; }

extern "C" void FUN_0041a444(Obj41A444* o, int a) {
    o->m44 = a; o->m30 = 0; PSet_0041a444_2(o, 0); o->m28 = FUN_0041b2f8;
    o->m4c = 0; o->m50 = 0; o->m54 = 0; o->m58 = 0; o->m5c = 0; o->m60 = 0;
}

// --- 0x3A4220 ---

// --- 0x3A4220: free the effect o->fac, then create a new one from the hash table entry idx
struct K4220 { virtual ~K4220(); };

struct Tbl4220 { u32 a[3]; };

struct G4220 { u8 p[0x538]; u8 b538; };

struct O4220 { Heap* heap; u8 p4[0xa8]; K4220* fac; u8 fb0; u8 pb1[0x4f]; u8 blk[1]; };

extern "C" void FUN_0037a5f0(void* blk);

extern "C" void FUN_0037a5d8(void* blk, int a, int b, int c);

extern "C" void* FUN_003711a0(void* mem, Heap* h, u32 hash, void* blk, int one);

extern "C" Tbl4220 DAT_005e3870;

extern "C" G4220* DAT_006fd868;

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_003a4220_2(T* g, unsigned char v) { g->fb0 = v; }

extern "C" void FUN_003a4220(O4220* o, int idx) {
    if (o->fac) { delete o->fac; o->fac = 0; }
    FUN_0037a5f0(o->blk);
    FUN_0037a5d8(o->blk, 1, 0, 0);
    Tbl4220 t = DAT_005e3870;
    void* m = operator new(0x2a18, o->heap);
    o->fac = (K4220*)FUN_003711a0(m, o->heap, t.a[idx], o->blk, 1); PSet_003a4220_2(o, 1);
    DAT_006fd868->b538 |= 1;
}

// --- 0x41DF44 ---

// --- 0x41DF44: reset a state block (-1 ids, defaults copied from a global's table)
struct S1df44 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; float f48; float f4c; int f50; float f54; float f58; int f5c; u8 b60; u8 p61[3]; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; u8 b80; u8 b81; u8 b82; u8 b83; u8 b84; u8 b85; u8 b86; };

extern "C" u8* DAT_006fcb78;

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_0041df44_0(T* g, int v) { g->f4 = v; }

extern "C" void FUN_0041df44(S1df44* o) {
    u8* g = DAT_006fcb78 + 0x1400 + 0x384; PSet_0041df44_0(o, -1);
    o->f0 = 0;
    o->f8 = -1; o->fc = -1; o->f10 = -1; o->f14 = -1; o->f18 = -1; o->f1c = -1; o->f20 = -1; o->f24 = -1;
    o->f28 = -1; o->f2c = -1; o->f30 = -1; o->f34 = -1; o->f38 = -1; o->f3c = -1; o->f40 = -1; o->f44 = -1;
    o->f48 = 0.0f;
    o->f4c = 0.0f;
    o->f54 = -1.0f;
    o->f58 = 0.0f;
    o->f50 = *(int*)(g + 0x258);
    o->f5c = *(int*)(g + 0x254);
    o->b60 = 0;
    o->f64 = *(int*)(g + 0x25c);
    o->f68 = *(int*)(g + 0x260);
    o->f6c = *(int*)(g + 0x264);
    o->f70 = *(int*)(g + 0x268);
    o->f74 = *(int*)(g + 0x268);
    o->f78 = *(int*)(g + 0x268);
    o->f7c = *(int*)(g + 0x26c);
    o->b84 = 0; o->b80 = 0; o->b81 = 0; o->b82 = 0; o->b83 = 0; o->b85 = 0; o->b86 = 0;
}

// --- 0x57D77C --- init: +0xC = 0x6D416C, kind 2
extern "C" char DAT_006d416c[];

struct O57d77c { int m0; u8 b4; char p[3]; u8 b8; char q[3]; void* mc; int m10; int m14; int m18; int m1c; int m20; int m24; };

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_0057d77c_2(T* g, unsigned char v) { g->b4 = v; }

extern "C" void FUN_0057d77c(O57d77c* o) {
    o->m0 = 0; PSet_0057d77c_2(o, 0);
    o->b8 = 2;
    o->mc = DAT_006d416c;
    o->m10 = 0;
    o->m14 = 0;
    o->m18 = 0;
    o->m1c = 0;
    o->m20 = 0;
    o->m24 = 0;
}

// --- 0x458CAC ---

// 0x458CAC: register the two ids of x->f14 (+0x54, +0x5C)
struct I58 { char p0[0x54]; int f54; char p58[4]; int f5c; };

struct X58 { char p0[0x14]; I58* i; };

struct O58c { char p0[0x2b]; u8 b2b; };

extern "C" void FUN_00136cc0(Root6FCDF4* r, int id);

extern "C" void FUN_00470aec(Root6FCDF4* r, int id);

extern "C" void FUN_00456ccc(O58c* o, int id, int v);

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_00458cac_0(T* g, unsigned char v) { g->b2b = v; }

extern "C" void FUN_00458cac(O58c* o, X58* x) {
    int id = x->i->f54;
    if (id != 0 && id != -1) {
        FUN_00136cc0(DAT_006fcdf4, id);
        FUN_00456ccc(o, id, 0); PSet_00458cac_0(o, 1);
    }
    id = x->i->f5c;
    if (id != 0 && id != -1) {
        FUN_00470aec(DAT_006fcdf4, id);
        FUN_00456ccc(o, id, 0);
        o->b2b = 1;
    }
}
