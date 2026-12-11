// Small game functions matched by hand (hand batch c13c, Sonnet coder agents (pool_j), reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B1800 ---

extern "C" int* FUN_003f2f10(void* o, u32 hash);

extern "C" void* FUN_003f2bd4(void* o);

extern "C" void FUN_003a252c(void* a, int* b);

extern "C" int FUN_0013cc54(int* a, u32 hash, int z);

extern "C" int FUN_0058fff4(void* a, int z);

extern "C" void FUN_003a236c(void* a, int b, int c, int d, int e, int f);

extern "C" void FUN_003a244c(void* a, int b, int c);

extern "C" void FUN_00388ee4(void* a, int* b, void* c);

struct Z1800 { int p0; int p4; u8 b8; int fc; int f10; int f14; };

extern "C" void FUN_003b1800(void* ov) {
    char* o = (char*)ov;
    FUN_003a252c(o + 0x88, FUN_003f2f10(o, 0x895f72a4));
    *(int*)(o + 0x2b4) = FUN_0013cc54(FUN_003f2f10(o, 0x9c923779), 0x80caec45, -1);
    int r = FUN_0058fff4(FUN_003f2bd4(o), 0);
    FUN_003a236c(o + 0x88, 0, r, 0, 0, 0);
    FUN_003a236c(o + 0x88, 1, -1, 0, 0, 0);
    FUN_003a244c(o + 0x88, 1, 0);
    Z1800* z = (Z1800*)(o + 0x4400 + 0x318);
    z->b8 = 0;
    z->f10 = 0;
    z->fc = 0;
    z->f14 = -1;
    int* h = FUN_003f2f10(o, 0x1ed91fca);
    FUN_00388ee4(o + 0x4400 + 0x33c, h, FUN_003f2bd4(o));
}

// --- 0x3B4E24: set visibility flag r6 on all child widgets (called with a changed-bits mask r2)
struct Vtb24 { void* f[40]; };

struct Wb24 { Vtb24* vt; };

struct Ob24 { int p0[6]; int* p18; int p1c; Wb24* p20; Wb24* p24; u8 p28[0xe8 - 0x28]; u8 be8; };

extern "C" void FUN_003b4174(Ob24* o);

extern "C" void FUN_001257f4(int* p, int a, int b);

extern "C" void FUN_003b4e24(Ob24* o, u32 mask, u32 bits) {
    if (!o->p18) return;
    if (bits & ~mask) { FUN_003b4174(o); }
    else if (mask & bits) { int two = 2; int zero = 0; FUN_001257f4(o->p18, two, zero); }
    o->be8 = mask ^ 1;
    ((void (*)(Wb24*, u32))o->p20->vt->f[0x38 / 4])(o->p20, mask);
    ((void (*)(Wb24*, u32))o->p24->vt->f[0x38 / 4])(o->p24, mask);
    for (u32 i = 0; i < 2; i++) {
        char* e = (char*)o + i * 0x5c;
        Wb24* a = *(Wb24**)(e + 0x2c);
        ((void (*)(Wb24*, u32))a->vt->f[0x38 / 4])(a, mask);
        Wb24* b = *(Wb24**)(e + 0x34);
        ((void (*)(Wb24*, u32))b->vt->f[0x38 / 4])(b, mask);
        Wb24* c = *(Wb24**)(e + 0x38);
        ((void (*)(Wb24*, u32))c->vt->f[0x38 / 4])(c, mask);
        if (mask == 0) {
            Wb24* d = *(Wb24**)(e + 0x50);
            ((void (*)(Wb24*, u32))d->vt->f[0x38 / 4])(d, mask);
        }
    }
}

// --- 0x40FBD0: start two kinds of timers depending on which source object is active
struct E40b { u8 p[0x128]; };

struct A40b { u8 p0[0x198]; u8 f198[0x18]; u8 f1b0[0x128]; u8 b2d8; u8 b2d9; u8 p2da[0x1418 - 0x2da]; int f1418; };

struct B40b { u8 p0[0x94]; int f94; int f98[2]; u8 p2dd[0x2dd - 0xa0]; u8 b2dd; };

struct O40b { u8 p0[0x778]; u8 f778[0x128]; E40b f8a0[2]; };

extern "C" int DAT_006fecdc;

extern "C" void FUN_0013a690(void* o, int v, int z, int g);

extern "C" void FUN_0013a7a4(void* o, int a, int b);

extern "C" void FUN_004103b8(O40b* o, void* a, void* b, void* c, void* d, int e);

extern "C" void FUN_0040fbd0(O40b* o, A40b* a, B40b* b, int c) {
    if (b->b2dd) {
        if (a->f1418 == 0) return;
        a->b2d8 = 0;
        FUN_0013a690(a->f1b0, a->f1418, 0, DAT_006fecdc);
        FUN_0013a7a4(a->f1b0, 1, 1);
        a->b2d9 = 1;
        return;
    }
    if (b->f94 == 0) return;
    FUN_0013a690(o->f778, b->f94, 0, DAT_006fecdc);
    for (u32 i = 0; i < 2; i++) {
        FUN_0013a690(&o->f8a0[i], b->f98[i], 0, DAT_006fecdc);
    }
    FUN_004103b8(o, o->f778, o->f8a0, a->f198, &a->b2d8, c);
}

// --- 0x441B68 ---

extern "C" u8* DAT_006fced8;

// --- 0x441B68: clamp a count, flag that many pooled objects, then finish the next one
struct P1b68 { u8 p0[0x180]; int f180; u8 p184[0x60]; int f1e4; u8 p1e8[0xb0]; u8 b298; };

struct Q1b68 { u8 p0[0x7c]; u8 b7c; };

struct G1b68 { u8 p0[0x48]; Q1b68* t[0x49f]; u32 f12c4; };

struct O1b68 { u8 p0[0x10dc]; u32 cnt; u8 p10e0[8]; P1b68* a[1]; };

static inline G1b68* Gl1b68() { return (G1b68*)DAT_006fced8; }

extern "C" void FUN_00471e48(void* p, int a);

extern "C" void FUN_00473130(void* p, int a, int b, int c, int d);

extern "C" void FUN_00441b68(O1b68* o, u32 n) {
    if (n == 0) return;
    if (o->cnt == 0) return;
    if (o->cnt < n) n = o->cnt;
    for (u32 i = 0; i < n; i++) {
        if (o->a[i]) {
            o->a[i]->b298 = 1;
            int idx = o->a[i]->f180;
            if (idx != -1) {
                Q1b68* q = Gl1b68()->t[idx];
                if (q) q->b7c = 1;
            }
            if (o->a[i]->f1e4) FUN_00471e48(o->a[i], 0);
        }
    }
    if (o->cnt > n && o->a[n]) {
        if (o->a[n]->f1e4) FUN_00471e48(o->a[n], 0);
        FUN_00473130(o->a[n], 5, 1, 0, 1);
    }
    if (Gl1b68()) Gl1b68()->f12c4 = n;
}

// --- 0x3F08D8 ---

struct G8fc { u8 p[0x14]; u8 b14; };

struct O8d8 { u8 p[0x88]; u8 f88[4]; };

extern "C" G8fc DAT_007508fc;

extern "C" char* DAT_006fdc08;

extern "C" void FUN_003beff4(void* o, int a);

extern "C" void FUN_003bf49c(void* o);

extern "C" int FUN_003be538(void* o, int a);

extern "C" void FUN_003f0b80(void* o, int a, int b, int c);

extern "C" void FUN_0038ad5c(void* o, u32 hash);

extern "C" void FUN_003f08d8(O8d8* o, int k) {
    FUN_003beff4(o->f88, 0);
    FUN_003bf49c(o->f88);
    if (DAT_007508fc.b14) {
        FUN_003f0b80(o, 3, 0, -1);
        char* g = DAT_006fdc08;
        FUN_0038ad5c(g + 4, 0x134e5f19);
        return;
    }
    switch (k) {
    case 1: FUN_003f0b80(o, 4, FUN_003be538(o->f88, 0), -1); break;
    case 2: FUN_003f0b80(o, 4, FUN_003be538(o->f88, 4), -1); break;
    case 3: FUN_003f0b80(o, 4, FUN_003be538(o->f88, 6), -1); break;
    }
}

// --- 0x456EAC ---

struct H3ca0 { u8 p0[0xd0c]; int fd0c; u8 pd10[0x3e8]; void* cur; }; // 0x6FCED8 object as 0x456EAC sees it (the global is declared u8* above for 0x441B68)
struct Pl6ac { u8 p0[0x2c]; int f2c; u8 p30[0x108]; u8* f138; };

struct Sc6ac { u8 p0[0x36]; u8 b36; };

struct O6ac { u8 p0[0xd38]; int st; u8 pd3c[0x3c0]; float f10fc; float f1100; int f1104; int f1108; };

extern "C" Sc6ac* DAT_006fcea0;

extern "C" Pl6ac* FUN_0041a3c0(Sc6ac* s, int a);

extern "C" void FUN_005223c4(int a); extern "C" void FUN_00415ee8(Pl6ac* p, int a);

extern "C" void FUN_0011ed10(u32 a, int b, int c, int d, int e, int f, int g);

extern "C" void FUN_00456eac(O6ac* o, int flag) {
    o->f10fc = 0.0f;
    float w = 0.6f;
    o->f1100 = w;
    Pl6ac* cur = (Pl6ac*)((H3ca0*)DAT_006fced8)->cur;
    if (cur) {
        o->f1104 = cur->f2c;
        Pl6ac* p = FUN_0041a3c0(DAT_006fcea0, -1);
        if (p) {
            Sc6ac* s = DAT_006fcea0;
            s->b36 = 1;
            o->f1108 = p->f2c;
            p->f138[0x68] |= 0x80;
            FUN_005223c4(0);
            FUN_00415ee8(p, 0);
        }
    } else {
        if (flag == 0) o->st = 0x67;
    }
    if (flag == 0) o->st = 0x66;
    FUN_0011ed10(0x2b034eda, 0, 0, 0, 0, 0, -1);
}

// --- 0x45C6AC ---

struct S2c6ac { int a; int b; };

struct E6ac { u8 p0[0x14]; int f14; u8 p18[0x31]; u8 b49; };

struct O6acc { u8 p0[0x45]; u8 b45; u8 p46[0xd80 - 0x46]; E6ac* ent[0xc0]; u32 cnt; };

extern "C" int FUN_00430e44(E6ac* e, S2c6ac s);

extern "C" void FUN_0045c6ac(O6acc* o, S2c6ac s, int c) {
    u32 i = 0;
    O6acc* p = o;
    s8* r = (s8*)p;
    for (;  i < o->cnt; i++) {
        E6ac* e = o->ent[i];
        if (e && e->f14 && !e->b49) {
            if (FUN_00430e44(e, s)) o->b45 = 1;
            if (c) {
                if (r[0xa48] | r[0xa71] | r[0xa58] | r[0xa1c] | r[0x72c] | r[0xa38] | r[0xcfc] | r[0xa90] | r[0xd18] | r[0xd30] | r[0xa11] | r[0xd41] | r[0xd6d]) return;
            }
        }
    }
}
