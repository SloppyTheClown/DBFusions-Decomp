// Small game functions matched by hand (hand batch c13b, Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x476198 ---

struct Ent6198 { char p0[0xa0]; u32 key; char pa4[0x158 - 0xa4]; };

struct Key6198 { char p0[0xa0]; u32 key; };

struct O6198 { char p0[0x2664]; Ent6198 ent[7]; u32 val[7]; int count; };

extern "C" Key6198* FUN_0058f0d0(void* p, int arg1);

extern "C" void* FUN_002fef5c(void* d, void* s, int n);

extern "C" void* DAT_006fbeec;

extern "C" void FUN_00476198(O6198* o, int a, u32 v) {
    O6198* p = o;
    Key6198* k = FUN_0058f0d0(DAT_006fbeec, a);
    if (p->count >= 7 || k == 0) return;
    for (int i = 0; p->count > i; i++) {
        if (p->ent[i].key == k->key) {
            if (p->val[i] > v) v = p->val[i];
            p->val[i] = v;
            return;
        }
    }
    FUN_002fef5c(&p->ent[p->count], k, 0x158);
    p->val[p->count] = v;
    p->count++;
}

// --- 0x450954 ---

struct Obj5894 { int p0[5]; struct In5894* p14; };

struct In5894 { int p0[17]; int p44; };

struct G5894 { u8 pad[0xa48]; u8 b48; u8 pad2[3]; int p4c; int p50; Obj5894* p54; };

extern "C" G5894* DAT_006fced8;

struct Cls4954 { u8 pad[0x40]; u32 p40; u8 pad2[0x148 - 0x44]; u32 p148; };

struct Ent4954 { u8 pad[0x180]; int idx; u8 pad2[0x1a8 - 0x184]; Cls4954* cls; };

struct Tgt4954 { u8 pad[0x14]; u8* p14; };

struct Glb4954 { u8 pad[0x48]; Tgt4954* t[1]; };

struct Obj4954 { u8 pad[0x2ac]; u32 n; u8 pad2[0xcb0 - 0x2b0]; Ent4954* slot[1]; };

extern "C" int FUN_0045bd54(Glb4954* g, Tgt4954* t, u8* x, u8* y, int a, int b);

extern "C" void FUN_0044b4ec(Obj4954* o, int r, Ent4954* e);

extern "C" void FUN_00450954(Obj4954* o) {
    for (u32 i = 0; i < o->n; i++) {
        Ent4954* e = ((Ent4954**)((u8*)o + 0xcb0))[i * 3];
        if (e && e->cls->p148 == 0xbee37dae) {
            u32 ty = e->cls->p40;
            if (ty == 0x344b56a7 || ty == 0x4ab1ab2b || ty == 0x7d3d2287) {
            int idx = e->idx;
            if (idx != -1) {
                Glb4954* g = (Glb4954*)DAT_006fced8;
                Tgt4954* t = g->t[idx];
                u8* x;
                if (t && (x = t->p14) != 0) {
                    int r = FUN_0045bd54((Glb4954*)DAT_006fced8, t, x, x + 0xbc, 0, 1);
                    FUN_0044b4ec(o, r, e);
                }
            }
        }
    }
    }
}

// --- 0x4365B8 ---

extern "C" int FUN_00431420(Obj5894* o, int a);

extern "C" int FUN_00430028(Obj5894* o, int a, int b, int c, int d, int e);

struct In65b8 { int p0[27]; int p6c; };

struct Ob65b8 { int p0[5]; In65b8* p14; };

extern "C" void* DAT_006fd720;

extern "C" void FUN_00451b04(void* l, int i, int v);

extern "C" void FUN_00431064(Ob65b8* o, int n);

extern "C" void FUN_00456e18(G5894* g, In65b8* p, int v, int z);

extern "C" int FUN_004365b8(Ob65b8* o, int a, int b) {
    int ret = 0;
    if (FUN_00431420((Obj5894*)o, ret)) {
        int n = FUN_00430028((Obj5894*)o, a, b, 0, 0, 0);
        if (n) {
            void* l = DAT_006fd720;
            u32 i;
            if (l) {
                for (i = 0; i < 7; i++) FUN_00451b04(l, i, 1);
            }
            FUN_00431064(o, n);
            In65b8* p = o->p14;
            if (p && p->p6c != 0 && p->p6c != -0x0b2420df) {
                int v = p->p6c;
                FUN_00456e18(DAT_006fced8, p, v, 0);
            }
        }
    }
    return ret;
}
