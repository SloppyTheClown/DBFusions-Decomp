// Small game functions matched by hand (hand batch c13n, Claude (Sonnet batches m23-m24 + Opus permuter), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4CD94C ---

extern "C" int FUN_0017047c(void* o);

extern "C" void* DAT_006fbeec;

// --- 0x4CD94C: leave a state: reset subsystems, notify each active entity, set next state 2
struct G4cd94 { u8 p[0x13b0]; int f13b0; };

struct O4cd94 { u8 p[0x28]; int f28; };

extern "C" int DAT_006fef08;

extern "C" u8* DAT_006fdc24;

extern "C" int FUN_00156104(int a, int b);

extern "C" void FUN_0016e3f0(int a, int b);

extern "C" void FUN_003de58c(u8* o, int a);

extern "C" int FUN_0049b504(void* g);

extern "C" int FUN_0049b3cc(void* g, int i);

extern "C" void FUN_0011db4c(u8* o);

extern "C" void FUN_00379178(u8* o);

extern "C" void FUN_003f9360(u8* o, int a);

extern "C" void FUN_0040d1b0(int a);

extern "C" void FUN_004cd94c(O4cd94* o) {
    int r = FUN_00156104(DAT_006fef08, ((G4cd94*)DAT_006fbeec)->f13b0);
    if (r) FUN_0016e3f0(r, 0x3e8);
    FUN_003de58c(DAT_006fdc24 + 0x84bc, 1);
    for (int i = 0; FUN_0049b504(DAT_006fbeec) > i; i++) {
        int e = FUN_0049b3cc(DAT_006fbeec, i);
        if (e) {
            FUN_0040d1b0(FUN_0017047c((void*)e));
        }
    }
    FUN_0011db4c(DAT_006fdc24 + 0x75bc);
    FUN_00379178(DAT_006fdc24 + 0x88d4);
    FUN_003f9360(DAT_006fdc24 + 0x1064, 0);
    o->f28 = 2;
}

// --- 0x4D1FB8: wait out a countdown, bail if an entry lacks flag bits, else finish and go to state 7
struct Fl4d1f { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 rest : 29; };

struct Q4d1f { u8 p[0x24]; Fl4d1f* f24; };

struct P4d1f { u8 p[0x13c]; Q4d1f* f13c; };

struct O4d1f { u8 p[0x28]; int f28; P4d1f* a2c[10]; u32 n54; };

struct Gb4d1f { u8 p[0x958]; int cd; };

extern "C" int FUN_0048a6a8(void* g, void* o);

extern "C" void FUN_00475eb4(void* o);

extern "C" void FUN_004f2b04(void* o, int a);

extern "C" void FUN_003b1f00(u8* o);

extern "C" void FUN_004d1fb8(O4d1f* o) {
    Gb4d1f* gb = (Gb4d1f*)(DAT_006fdc24 + 0x8000);
    int cd = gb->cd;
    if (cd > 0) {
        gb->cd = cd - 1;
        return;
    }
    for (u32 i = 0; i < o->n54; i++) {
        Fl4d1f* f = o->a2c[i]->f13c->f24;
        int c = f->b2;
        if (!c) {
            int b = f->b1;
            if (!b) return;
        }
    }
    for (u32 i = 0; i < o->n54; i++) {
        P4d1f* p = o->a2c[i];
        if (FUN_0048a6a8(DAT_006fbeec, p) != 0) {
            FUN_00475eb4(p);
            FUN_004f2b04(p, 1);
        }
    }
    FUN_003b1f00(DAT_006fdc24 + 0x8850);
    o->f28 = 7;
}

// --- 0x451658 ---

struct Tab1658 { u8 pad[0x80]; int f80; int f84; int e88[5]; };

struct Obj1658 { int p0; int p4; Tab1658* p8; int pc; int f10; };

struct Loc1658 { int a; int b; int c; };

extern "C" int FUN_0058ec8c(int a, int b);

extern "C" int FUN_0058fff4(int a, int b);

extern "C" int FUN_0058fe18(int a, int b);

extern "C" void FUN_003a0bdc(Loc1658* l, int a, int b);

extern "C" u32 FUN_00588cc4(int a, int b);

extern "C" int FUN_0059171c(int a, u32 i);

extern "C" int FUN_0058a1f0(int a);

extern "C" void FUN_003a0c70(Loc1658* l);

// Declared int with no return statement: the original was non-void (armcc only warns); with void the
// argument moves of the 2nd/3rd calls swap registers (permuter 2026-12-10, s165 -> 0).
extern "C" int FUN_00451658(Obj1658* o) {
    Loc1658 loc;
    int x = FUN_0058ec8c(o->p4, 0);
    x = FUN_0058fff4(o->p4, x);
    x = FUN_0058fe18(o->p4, x);
    FUN_003a0bdc(&loc, x, o->p0);
    u32 n = FUN_00588cc4(loc.a, 1);
    for (u32 i = 0; i < n; i++) {
        int v = FUN_0059171c(loc.a, i);
        if (i < 5) o->p8->e88[i] = v;
    }
    int r = FUN_0058a1f0(loc.a);
    o->p8->f80 = r;
    o->f10 = r;
    FUN_003a0c70(&loc);
}

// --- 0x4C6120 ---

struct Ob6120 { u8 p0[0x3b51]; u8 b3b51; };

extern "C" float FUN_005887a4(int v, int a, int b);

extern "C" Ob6120** FUN_0049b61c(void* g, void* o, int* cnt);

extern "C" int FUN_00136d0c(void* o);

extern "C" int FUN_00475ee0(void* o);

extern "C" void FUN_004c6120(void* o, float* out) {
    int cnt = 0;
    float acc = FUN_005887a4(FUN_0017047c(o), 8, 0) + 1.0f;
    Ob6120** list = FUN_0049b61c(DAT_006fbeec, o, &cnt);
    for (int i = 0; i < cnt; i++) {
        if (list[i]->b3b51 == 0 && FUN_00136d0c(list[i]) == 0 && FUN_00475ee0(list[i]) == 0) {
            acc = (FUN_005887a4(FUN_0017047c(list[i]), 10, 0) + 1.0f) * acc;
        }
    }
    *out = *out * acc;
}

// --- 0x442928 ---

struct Ob928 { u8 p0[4]; int m4; int m8; int mc; int m10; int m14; int m18; void* p1c; int m20; u8 pad[0x44 - 0x24]; void* p44; u8 pad2[0x50 - 0x48]; void* p50; u32 cnt; u8 pad3[0x34 - 0x58 + 0x58]; };

extern "C" void FUN_0044ab08(void* p, u32 i);

extern "C" void FUN_0044dca0(void* p, u32 i);

extern "C" void FUN_0044d6fc(void* p, u32 i);

extern "C" void* FUN_003033b8(void* p);

extern "C" void FUN_0010cb48(void* a, void* b);

extern "C" void FUN_003006c8(void* p);

extern "C" void* DAT_006fef00;

extern "C" Ob928* FUN_00442928(Ob928* o) {
    Ob928* p = o;
    for (u32 i = 0; i < p->cnt; i++) {
        FUN_0044ab08((char*)p + 0xa58, i);
        FUN_0044dca0((char*)p + 0xa58, i);
        FUN_0044d6fc((char*)p + 0x58, i);
    }
    if (p->p44) {
        delete (char*)FUN_003033b8(p->p44);
        p->p44 = 0;
    }
    if (p->p50) {
        FUN_0010cb48(DAT_006fef00, p->p50);
        p->p50 = 0;
    }
    if (p->p1c) {
        FUN_003006c8(p->p1c);
        p->p1c = 0;
    }
    p->cnt = 0;
    p->m4 = 0;
    p->m8 = 0;
    p->mc = 0;
    p->m10 = 0;
    p->m14 = 0;
    p->m18 = 0;
    p->m20 = 0;
    *((u8*)o + 0x34) = 0;
    return o;
}

// --- 0x5941FC ---

struct Ob1fc { u8 pad[0x3e8]; u32 cnt; u8 pad2[0x4000 + 0x2c0 - 0x3ec]; void* e1[20]; void* e2[20]; u8 pad3[0x954c - 0x4360]; void* slot[11]; u8 pad4[0xf11f - 0x9578]; u8 bD[11]; u8 bB[11]; u8 bC[11]; u8 bA[11]; };

extern "C" int FUN_001188b0(void* d, void* e);

extern "C" int FUN_005941fc(Ob1fc* o) {
    for (u32 i = 0; i < 11; i++) {
        if (!o->slot[i]) continue;
        u8* p = (u8*)o + 0xf100 + i;
        if (p[0x40]) continue;
        if (!p[0x2a]) return 0;
        if (!p[0x35]) return 0;
        if (!p[0x1f]) return 0;
    }
    for (u32 j = 0; j < o->cnt; j++) {
        if (o->e1[j]) {
            if (!FUN_001188b0(DAT_006fef00, o->e1[j])) return 0;
        }
        if (o->e2[j]) {
            if (!FUN_001188b0(DAT_006fef00, o->e2[j])) return 0;
        }
    }
    return 1;
}
