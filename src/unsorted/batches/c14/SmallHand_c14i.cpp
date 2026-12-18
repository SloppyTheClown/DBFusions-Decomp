// Small game functions matched by hand (hand batch c14i, hand levers by Opus (c14h: any-site setter run), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x44131C ---

struct P44v; struct Vt44 { void* p0[3]; void (*fc)(P44v*); };

struct P44v { Vt44* vt; char p4[0x18c]; u8 b190; };

struct S44v { P44v* p; int a; int b; };

struct O44v { char p0[0xa58]; S44v e[0x80]; };

struct G94 { char p0[0x33fcc]; void* f; };

extern "C" G94* DAT_006fde94;

extern "C" void* DAT_006fd724;

extern "C" void FUN_004f2748(void* p);

extern "C" void FUN_0035db78(void* m, P44v* p, int v);

extern "C" void FUN_00461218(void* m, P44v* p);

static inline void* Mgr94() { return DAT_006fde94->f; }

template<class T> inline void PSet_0044131c_1(T* g, int v) { g->b190 = v; }
extern "C" int FUN_0044131c(O44v* o, P44v* p) {
    int ret = 0;
    if (p) {
        for (u32 i = 0; i < 0x80; i++) {
            if (o->e[i].p == p) {
                FUN_0035db78(Mgr94(), o->e[i].p, 0);
                FUN_00461218(DAT_006fd724, o->e[i].p); PSet_0044131c_1(o->e[i].p, 0);
                FUN_004f2748(o->e[i].p);
                o->e[i].p->vt->fc(o->e[i].p);
                ret = 1;
                break;
            }
        }
    }
    return ret;
}

// --- 0x538280 ---

struct E280 { u8 b; u8 p[0x17]; };

struct O280b { u8 p0[0x1e]; u8 b1e; u8 p1f[5]; int f24, f28, f2c; u8 p30[0x444 - 0x30]; E280 e[8]; u8 p504[4]; int i508; };

extern "C" void FUN_0013c674(O280b* o, int a, int b, int c, int d);

extern "C" void FUN_0013c5e0(O280b* o, int a, int b, int c, int d);

extern "C" void FUN_00124ff4(O280b* o);

template<class T> inline void PSet_00538280_1(T* g, int v) { g->b = v; }
extern "C" void FUN_00538280(O280b* o, int a1, int a2, int a3, int a4, int a5) {
    if (a3 < 0) a3 = o->f24;
    if (a4 < 0) a4 = o->f28;
    if (a5 < 0) a5 = o->f2c;
    if (o->i508 > 0) {
        FUN_0013c674(o, 0, a1, a3, a4); PSet_00538280_1(&(o->e[o->i508]), 1);
    }
    FUN_0013c5e0(o, 8, a1, a2, a3 + a4 + a5);
    if (o->b1e) FUN_00124ff4(o);
}

// --- 0x50FE20 ---


struct O50fe20 { char* block; char* body; int m8; int mc; int m10; u8 b14; };

template<class T> inline void PSet_0050fe20_1(T* g, int v) { g->mc = v; }
extern "C" void FUN_0050fe20(O50fe20* o, char* block, int v) {
    o->m8 = v; PSet_0050fe20_1(o, 0);
    o->m10 = 0;
    o->b14 = 0;
    o->block = block;
    o->body = block + *(u16*)(block + 0x1a);
}

// --- 0x457880 ---

extern "C" char* DAT_006fcdf4;

struct G7880 { char pad[0x2b]; u8 m2b; };

extern "C" G7880* DAT_006fced8;

extern "C" void FUN_00136cc0(void*, int arg1);

extern "C" void FUN_00456ccc(void*, int, int);

template<class T> inline void PSet_00457880_1(T* g, int v) { g->m2b = v; }
extern "C" void FUN_00457880(void* o, int a) {
    FUN_00136cc0(DAT_006fcdf4, a);
    FUN_00456ccc(DAT_006fced8, a, 0); PSet_00457880_1(DAT_006fced8, 1);
}
