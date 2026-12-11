// Small game functions matched by hand (hand batch b13i, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Root6FCDF4.h"
#include <string.h>
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x4366B0 ---

// 0x4366B0: release by mode flags b5d / b5c
struct O66b { char p0[0x50]; void* f50; char p54[8]; u8 b5c; u8 b5d; char p5e[10]; void* f68; void* f6c; };

extern "C" void* DAT_006fcf14;

extern "C" void FUN_004718cc(void* p);

extern "C" void FUN_0045102c(void* m, void* p, int v);

extern "C" void FUN_0051beac(void* p, int v);

extern "C" void FUN_00472cd8(void* p);

extern "C" void FUN_0044bad8(void* m, void* p);

extern "C" void FUN_00430a34(O66b* o);

extern "C" void FUN_004366b0(O66b* o) {
    if (o->b5d) {
        if (o->f50) {
            FUN_004718cc(o->f50);
            FUN_0045102c(DAT_006fcf14, o->f50, 0);
        }
        if (o->f68) FUN_0051beac(o->f68, 0);
        if (o->f6c) FUN_0051beac(o->f6c, 0);
    } else if (o->b5c) {
        if (o->f50) {
            FUN_00472cd8(o->f50);
            if (DAT_006fcf14) FUN_0044bad8(DAT_006fcf14, o->f50);
        }
        FUN_00430a34(o);
    }
}

// --- 0x440E04 ---

// 0x440E04 / 0x440F20 / 0x44131C: 0x80 slots of 12 bytes at +0xA58
struct P44 { char p0[0x144]; u16 h144; char p146[0x3a]; int f180; char p184[0xc]; u8 b190; };

struct S44 { P44* p; int a; int b; };

extern "C" void FUN_004f2748(void* p);

extern "C" void FUN_00472a3c(void* p);

struct O44c { char p0[0x18]; u32 n18; char p1c[0x38]; u32 n54; char p58[0xa00]; S44 e[0x80]; u8 fl[0x80]; u8 b10d8; char p10d9[0x10f]; int h[8]; };

extern "C" void FUN_00440e04(O44c* o) {
    if (o->b10d8) return;
    o->b10d8 = 1;
    for (u32 i = 0; i < o->n54; i++) {
        o->fl[i] = 0;
        P44* p = o->e[i].p;
        if (p) {
            o->fl[i] = p->h144 == 0;
            FUN_004f2748(p);
            if (o->fl[i]) FUN_00472a3c(p);
        }
    }
}

// --- 0x440F20 ---

extern "C" void* DAT_006fced8;

extern "C" void FUN_00454d24(void* m, int h);

extern "C" void FUN_00440f20(O44c* o) {
    for (u32 i = 0; i < o->n18; i++) {
        if (o->h[i] != -1) {
            FUN_00454d24(DAT_006fced8, o->h[i]);
            o->h[i] = -1;
        }
    }
    for (u32 i = 0; i < o->n54; i++) {
        P44* p = o->e[i].p;
        if (p && p->f180 != -1) FUN_00454d24(DAT_006fced8, p->f180);
    }
}

// --- 0x4616A4 ---

// 0x4616A4: find the 0x30-byte entry with key at +0x18 and a live +0x1C pointer; copy its two vectors out
struct V61 { int x, y, z; };

struct E61 { V61 a; V61 b; int key; void* p; char p20[0x10]; };

struct O61 { char p0[0x30]; E61* e; u32 n; };

extern "C" void FUN_004616a4(O61* o, int key, V61* a, V61* b) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].key == key && o->e[i].p) {
            if (a) *a = o->e[i].a;
            if (b) *b = o->e[i].b;
            return;
        }
    }
}

// --- 0x465900 ---

// 0x465900 / 0x46811C: records of 0x20C bytes at +8, current index at +0x10
struct R65 { int f0; char p4[0x40]; struct { int id; int f4; } s[5]; int f6c; char p70[0x19c]; };

struct O65 { char p0[8]; R65* r; char pc[4]; int cur; int f14; };

extern "C" bool FUN_00465900(O65* o, int id, int idx) {
    if (idx < 0) {
        idx = o->cur;
        if (idx < 0) return false;
    }
    for (int i = 0; i < 5; i++)
        if (o->r[idx].s[i].id == id) return true;
    return false;
}

// --- 0x468014 ---

// 0x468014: ten slot pointers at +0x160 (slot = {obj, key}); flag picks "any live" / "none idle"
struct Q68 { char p0[0x34]; u8 b34; };

struct P68 { Q68* q; int key; };

struct O68 { char p0[0x160]; P68* s[10]; };

extern "C" bool FUN_00468014(O68* o, int key, int flag) {
    if (flag) {
        for (u32 i = 0; i < 10; i++) {
            P68* p = o->s[i];
            if (!p) break;
            if (p->q && p->key == key && p->q->b34) return true;
        }
        return false;
    }
    for (u32 i = 0; i < 10; i++) {
        P68* p = o->s[i];
        if (!p) break;
        if (p->q && p->key == key && !p->q->b34) return false;
    }
    return true;
}

// --- 0x46F3FC ---

// 0x46F3FC: id list at +0xC5BC, count at +0xC6CC
struct O6f { char p0[0xc5bc]; int ids[68]; u32 n; };

extern "C" bool FUN_0046f3fc(O6f* o, int id) {
    for (u32 i = 0; i < o->n; i++)
        if (o->ids[i] == id) return true;
    return false;
}

// --- 0x46F9D0 ---

// 0x46F9D0: 0x14-byte entries at +0xC90C (key, val, vec3), count at +0xD310
struct V6f { int x, y, z; };

struct E6f { int key; int val; V6f v; };

struct O6f9 { char p0[0xc90c]; E6f e[128]; char pd30c[4]; u32 n; };

extern "C" int FUN_0046f9d0(O6f9* o, int key, int* val, V6f* v) {
    int r = -1;
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].key == key) {
            r = i;
            if (val) *val = o->e[i].val;
            if (v) *v = o->e[i].v;
            break;
        }
    }
    return r;
}

// --- 0x43651C ---

struct O651 { char p0[0x70]; int f70; };

struct G651 { char p0[0x10]; int f10; };

extern "C" int DAT_006fed9c;

extern "C" void* DAT_006fd740;

extern "C" G651 DAT_006fcef4;

extern "C" int FUN_00467814(void* m, int v);

extern "C" void FUN_00432584(O651* o, int flag, int v);

extern "C" int FUN_0043651c(O651* o) {
    int ret = 0;
    int flag = 0;
    if (o->f70) {
        o->f70 -= 60 / DAT_006fed9c;
        o->f70 = o->f70 > 0 ? o->f70 : 0;
        if (o->f70) return ret;
    }
    o->f70 = 60;
    if (DAT_006fd740 && FUN_00467814(DAT_006fd740, 1)) flag = 1;
    FUN_00432584(o, flag, DAT_006fcef4.f10);
    return ret;
}

// --- 0x43D374 ---

struct V3d; struct Vt3d { void* p0[3]; void (*fc)(V3d*); void (*f10)(V3d*); };

struct V3d { Vt3d* vt; };

struct R3d { char p0[0x16c]; V3d* a; V3d* b; char p174[8]; };

struct O3d { char p0[0x7c]; u32 n; char p80[0x1500]; R3d* r; };

extern "C" void FUN_0043d374(O3d* o, u32 i, int on) {
    if (i >= o->n) return;
    if (o->r[i].a) { if (on) o->r[i].a->vt->f10(o->r[i].a); else o->r[i].a->vt->fc(o->r[i].a); }
    if (o->r[i].b) { if (on) o->r[i].b->vt->f10(o->r[i].b); else o->r[i].b->vt->fc(o->r[i].b); }
}

// --- 0x45D08C ---

struct O5d0 { char p0[0x130c]; int n; int keys[16]; s8 modes[16]; };

static inline void Add5d(O5d0* o, int key, s8 mode) {
    for (u32 i = 0; i < 16; i++) {
        if (o->keys[i] == -1) break;
        if (o->keys[i] == key && o->modes[i] == mode) return;
    }
    for (u32 i = 0; i < 16; i++) {
        if (o->keys[i] == -1) {
            o->keys[i] = key;
            o->modes[i] = mode;
            o->n++;
            return;
        }
    }
}

extern "C" void FUN_0045d08c(O5d0* o, int key) { Add5d(o, key, 1); }

// --- 0x45DD64 ---

extern "C" void FUN_0045dd64(O5d0* o, int key) { Add5d(o, key, 0); }

// --- 0x451720 ---

extern "C" Heap* DAT_006fecdc;

struct P51 { char p0[0x147c]; char sub[4]; };

struct RR51 { char p0[0x4988]; P51* p; };

struct S51 {
    Heap* heap; int f4; void* f8; int fc; int f10;
    S51(Heap* h) : heap(h), f8(0), fc(-1) { f4 = 0; if (!heap) heap = DAT_006fecdc; f8 = ((RR51*)DAT_006fcdf4)->p->sub; }
};

extern "C" S51* DAT_006fd720;

extern "C" S51* FUN_00451720(void* owner) {
    if (DAT_006fd720) return DAT_006fd720;
    Heap* h = owner ? FUN_00501e54(owner) : 0;
    if (!h) h = DAT_006fecdc;
    DAT_006fd720 = new (h) S51(h);
    return DAT_006fd720;
}
