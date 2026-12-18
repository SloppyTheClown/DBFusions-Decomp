// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.
#include "game/character_limit.h"

#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
#include <string.h>
typedef unsigned char u8;

// --- 0x3DE7C0 ---
struct E3de7 { u8 t; char p[0x127]; };

struct O3de7 { char p[0x18]; int m18; int m1c; E3de7 e[4]; };

extern "C" bool FUN_003de7c0(O3de7* o, int i) {
    if (o->m18) {
        u8 t = o->e[i].t;
        if (t == 2 || t == 3) return true;
        if (t == 4 || t == 5) return true;
    }
    return false;
}

// --- 0x3EAA70 ---
extern "C" int FUN_0058f3b8(void*, void*);

extern "C" int FUN_005912f0(void*, void*);

extern "C" int FUN_00591554(void*, void*);

extern "C" int FUN_005916a0(void*, void*);

extern "C" bool FUN_003eaa70(void* a, void* b) {
    return FUN_0058f3b8(a, b) && FUN_005912f0(a, b) && !FUN_00591554(a, b) && !FUN_005916a0(a, b);
}

// --- 0x3F48CC ---
struct B84 { u8 a:1, b:1; };

struct O3f48 { char p[0x70]; void* m70; void* m74; int m78; int m7c; char p1[0x84 - 0x80]; B84 f84; };

typedef void (*VFn9c)(void*, int);

// --- 0x3F4990 ---
extern "C" void FUN_003f4990(O3f48* o, void* obj, int m7c, int id, bool a, bool b) {
    o->m7c = m7c;
    o->m78 = id;
    o->m74 = obj;
    o->f84.a = a;
    o->f84.b = b;
    if (b && id != -1) (*(VFn9c**)obj)[0x9c / 4](obj, id);
}

// --- 0x3F8390 ---
struct E3f83 { char p[0x24]; void* m24; char p1[0xa0c - 0x28]; };

struct O3f83 { E3f83 e[10]; };

extern "C" int FUN_00408194(void*);

extern "C" int FUN_0040889c(void*);

extern "C" bool FUN_003f8390(O3f83* o) {
    bool ok = true;
    for (unsigned i = 0; i < 10; i++) {
        E3f83* e = &o->e[i];
        if (e->m24 && FUN_00408194(e->m24) && !FUN_0040889c(e->m24)) ok = false;
    }
    return ok;
}

// --- 0x41A3C0 ---
struct G6fcb78 { char p[0x1b24]; int m1b24; };

extern "C" G6fcb78* DAT_006fcb78;

struct O41a3 { char p[0x4c]; unsigned m4c; char p1[0x208 - 0x50]; void* a208[1]; };

extern "C" void* FUN_0041a3c0(O41a3* o, int i) {
    if (i == -1) {
        if (o->m4c == 0) return 0;
        G6fcb78* g = DAT_006fcb78;
        char* s = g ? (char*)g + 0x1784 : 0;
        if (s == 0 || (i = *(int*)(s + 0x3a0)) == -1) return 0;
    }
    return o->a208[i];
}

// --- 0x41BBB8 ---
struct E58 { int m0; char p[0x54]; };

struct O41bb { char p[0x9c]; E58 e[5]; };

extern "C" bool FUN_0041bbb8(O41bb* o, int v) {
    return o->e[0].m0 == v || o->e[1].m0 == v || o->e[2].m0 == v || o->e[3].m0 == v || o->e[4].m0 == v;
}

// --- 0x420448 ---
extern "C" void* FUN_00420448(char* o, unsigned h) {  // name hashes (retail)
    if (h == 0x02d8484a) return o + 0x5b0;
    if (h == 0x28b20f3d) return o + 0x7f0;
    if (h == 0x5fb53fab) return o + 0xa30;
    if (h == 0xab39c3e1) return o + 0x1e70;
    if (h == 0x7544a626) return o + 0x20b0;
    return 0;
}

extern "C" char DAT_0077271c[];

extern "C" void* FUN_0055ece4(void*, int);

// --- 0x41BC14 ---
struct O4220;

// --- 0x42208C ---
struct X4220 { char p[0x158]; u8 m158; char p1[0x15d - 0x159]; u8 m15d; };

struct O4220 { int m0; int a[50]; u8 bcc[50]; };

// --- 0x4220DC ---
extern "C" void FUN_004220dc(O4220* o) {
    for (unsigned i = 0; i < 50; i++) {
        if (o->a[i]) {
            X4220* x = (X4220*)FUN_0055ece4(DAT_0077271c, o->a[i]);
            if (x && o->bcc[i]) x->m15d = 1;
        }
        o->bcc[i] = 0;
    }
}

extern "C" void* DAT_006fef00;

// --- 0x422C84 ---
struct O422c { char p[0x3c]; void* a[6]; };

extern "C" void FUN_0010cb48(void*, void*);

extern "C" void FUN_00422c84(O422c* o) {
    for (unsigned i = 0; i < 6; i++) {
        if (o->a[i]) {
            FUN_0010cb48(DAT_006fef00, o->a[i]);
            o->a[i] = 0;
        }
    }
}

// --- 0x46F4CC: add id to a 64-slot set ---
struct O46f4 { char p[0xc5bc]; int ids[64]; char p1[0xc6cc - 0xc6bc]; int count; };

extern "C" void FUN_0046f4cc(O46f4* o, int id) {
    int n = 0;
    for (unsigned i = 0; i < 64; i++, n++) {
        int v = o->ids[i];
        if (v == 0) { o->ids[i] = id; o->count = n + 1; return; }
        if (v == id) return;
    }
}

// --- 0x49F1A0 ---
struct G6fbf00 { char p[0xc]; int mc; char p1[0x81 - 0x10]; u8 m81; };

extern "C" G6fbf00* DAT_006fbf00;

extern "C" bool FUN_0049f1a0(u8* out) {
    G6fbf00* g = DAT_006fbf00;
    if (!g || g->mc) return false;
    if (out) *out = g->m81;
    return DAT_006fbf00->m81 != 0;
}

extern "C" void FUN_003f4580(void*);

extern "C" void FUN_003e9eb0(void*, int, int, int);

extern "C" void FUN_003f2b68(void*, unsigned, int, void*);

extern "C" char DAT_007563bc[];

struct C3d67 { char p[0xc]; int mc; };

struct O3d67 { char p[0x20]; int m20; char p1[0xbc - 0x24]; C3d67* mbc; char p2[0xd0 - 0xc0]; int md0; u8 md4; char p3[0x4cf0 - 0xd5]; u8 m4cf0; };

extern "C" void FUN_003d67ec(O3d67* o) {
    FUN_003f4580(o);
    if (o->md4 == 2 && !o->m4cf0) {
        int x = o->m20;
        FUN_003e9eb0(DAT_007563bc, o->md0, o->mbc->mc, x);
        FUN_003f2b68(o, 0xcd22a387, 1, DAT_007563bc);
    }
}

struct S3e7b { char p[0xc]; int mc; };

struct O3e7b { char p[0xdc4]; int mdc4; char p1[0x52d0 - 0xdc8]; int m52d0; char m52d4[0x5a18 - 0x52d4]; S3e7b s; };

extern "C" void FUN_003c2ffc(void*, int, int, int);

extern "C" void FUN_003cdb74(S3e7b*);

extern "C" void FUN_003cd994(S3e7b*);

extern "C" void FUN_003e7b38(O3e7b* o) {
    if (o->mdc4 == 0) {
        int none = -1;
        o->m52d0 = none;
        FUN_003c2ffc(o->m52d4, SYSTEM_CHARACTER(0xC), none, 1);
        S3e7b* s = &o->s;
        s->mc = o->m52d0;
        FUN_003cdb74(s);
        FUN_003cd994(s);
    }
}

struct O3ea3 { char p[0x18]; char* m18; };

extern "C" int FUN_00587510(void*);

extern "C" unsigned FUN_00587578(void*);

extern "C" void FUN_003f1dc4(void*, unsigned, float*);

extern "C" float FUN_003ea320(void* a, O3ea3* b) {
    float x = 0.0f;
    if (FUN_00587510(a)) {
        FUN_003f1dc4(b->m18 + 0x15bc, 0x879f8acd, &x);
    } else {
        x = (float)FUN_00587578(a);
    }
    return x;
}

struct X4053 { char p[0x174]; int m174; char p1[0x1a4 - 0x178]; float f1a4; };

struct N4053 { int m0; N4053* m4; X4053* m8; int mc; int m10; };

struct O4053 { char p[0x184]; N4053* m184; };

extern "C" void FUN_00560474(void*, float);

extern "C" void FUN_004053b8(O4053* o, int key, float f) {
    for (N4053* n = o->m184; n; ) {
        N4053* next = n->m4;
        if (n->m10 == key) {
            X4053* x = n->m8;
            void* g = DAT_0077271c;
            x->f1a4 = f;
            void* r = FUN_0055ece4(g, x->m174);
            if (r) FUN_00560474(r, f);
        }
        n = next;
    }
}

struct O4131 { char p[0x26a4]; int m26a4; char p1[0x2704 - 0x26a8]; int m2704; char p2[0x2760 - 0x2708]; int m2760; int m2764; char p3[0x2a5c - 0x2768]; char m2a5c[4]; };

extern "C" void FUN_00414a38(O4131*, int, int, int, int);

extern "C" void FUN_0041ec20(void*, int);

extern "C" void FUN_00413138(O4131* o) {
    o->m26a4 = 1;
    FUN_00414a38(o, 1, 0, 0, 0);
    void* c = o->m2a5c;
    FUN_0041ec20(c, 1);
    FUN_0041ec20(c, 4);
    o->m2704 = o->m2764;
}

extern "C" void __aeabi_memclr(void*, unsigned);

struct E7d24 { char p[0x14]; int m14; char p1[0xa4 - 0x18]; };

struct G6fe50c { char p[0x14]; E7d24* m14; };

extern "C" G6fe50c DAT_006fe50c;

extern "C" E7d24* FUN_00407d24() {
    E7d24* arr = DAT_006fe50c.m14;
    for (unsigned i = 0; i < 64; i++) {
        if (arr[i].m14 == 0) {
            __aeabi_memclr(&arr[i], sizeof(E7d24));
            return &DAT_006fe50c.m14[i];
        }
    }
    return 0;
}

typedef unsigned short u16;

extern "C" void FUN_00177ff8(void*, const void*, unsigned);

struct E120 { char p[0x114]; u16 idx; char p1[0x120 - 0x116]; };

struct ED8 { char p[0xd8]; };

struct O41f4 { char p[0x74]; ED8* m74; char p1[0x490 - 0x78]; E120 a[29]; char p2[0x2650 - 0x2530]; ED8 b[1]; };

extern "C" void FUN_0041f410(O41f4* o, int i, const E120* src) {
    FUN_00177ff8(&o->a[i], src, sizeof(E120));
    FUN_00177ff8(&o->b[i], &o->m74[o->a[i].idx], sizeof(ED8));
}

struct E228 { int m0; char p[0x18]; int m1c; char p1[0x228 - 0x20]; };

struct O42b4 { E228* m0; E228 arr[7]; u8 mf1c; unsigned mf20; };

extern "C" void FUN_0042b444(O42b4* o, int v) {
    unsigned i = o->mf20;
    E228* e;
    if (i >= 12) { i -= 12; e = &o->arr[i]; }
    else if (i < 2) e = &o->m0[i];
    else e = 0;
    e->m0 = v;
}

static inline E228* Cur42b4(O42b4* o) {  // current entry: slots 12+ live in arr, 0/1 in the m0 table
    unsigned i = o->mf20;
    E228* e;
    if (i >= 12) { i -= 12; e = &o->arr[i]; }
    else if (i < 2) e = &o->m0[i];
    else e = 0;
    return e;
}

extern "C" void FUN_0042b568(O42b4* o, int* out) { *out = Cur42b4(o)->m0; }

extern "C" void FUN_0042b95c(O42b4* o, int v) { Cur42b4(o)->m1c = v; }

extern "C" void FUN_0042c048(O42b4* o, int* out) { *out = Cur42b4(o)->m1c; }

struct E9c { char p[0x74]; u16 a[(0x9c - 0x74) / 2]; };

struct S4490 { char p[0xc]; int mc; };

struct O4490 { char p[0x44]; S4490* a44[(0x200 - 0x44) / 4]; E9c* m200; char p1[0x228 - 0x204]; int m228; char p2[0x34c - 0x22c]; int m34c; };

extern "C" u16 FUN_004490b4(O4490* o, int k) {
    if (o->m34c == 1) return 0;
    int idx = o->a44[o->m228]->mc;
    return o->m200[idx].a[k];
}
