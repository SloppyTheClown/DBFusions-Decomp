// Small game functions matched by hand (hand batch b13h, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x40C40C ---

// 0x40C40C
struct O40c { char p0[0xd8]; int arr[6]; u8 n; };

extern "C" int FUN_0040c40c(O40c* o, int v) {
    if (!v) return 0;
    for (u32 i = 0; i < o->n; i++) {
        if (o->arr[i] == v) return 0;
    }
    o->arr[o->n] = v;
    o->n++;
    return 1;
}

// --- 0x4149A0 ---

// 0x4149A0
struct P49a0 { char p0[0x18c]; float f18c; };

struct O49a0 { char p0[0x2e98]; P49a0* p; };

extern "C" void* DAT_006fcb78;

extern "C" void FUN_00415124(O49a0* o, int a, int b, float x, float y);

extern "C" int FUN_0043aad4();

extern "C" void FUN_004149a0(O49a0* o) {
    if (!DAT_006fcb78 || !o->p) return;
    if (o->p->f18c > 0.0f) {
        FUN_00415124(o, 0, 0x20, o->p->f18c, 0.0f);
        if (!FUN_0043aad4()) FUN_00415124(o, 1, 0x20, 20.0f, 0.0f);
    }
}

// --- 0x41A578 ---

// 0x41A578 / 0x41A614 / 0x41B544: 0x58-byte entries from +0x50
struct E41a { char p0[0x10]; int f10; char p14[0x38 - 0x14]; int f38; int f3c; char p40[0x58 - 0x40]; };

struct O41a { char p0[0x35]; u8 b35; char p36[0x4c - 0x36]; u32 n; E41a e[5]; int f208; int f20c; int f210; int f214; int f218; };

extern "C" int FUN_0041a578(O41a* o, int v) {
    for (u32 i = 1; i < o->n; i++) {
        if (o->e[i].f38 == v) return 1;
    }
    return 0;
}

// --- 0x41A614 ---

extern "C" int FUN_0041a614(O41a* o, int v) {
    for (u32 i = 1; i < o->n; i++) {
        if (o->e[i].f3c == v) return 1;
    }
    return 0;
}

// --- 0x420390 ---

// 0x420390
extern "C" char* FUN_00420390(char* o, u32 hash) {
    if (hash == 0x1677722f) return o + 0x490;
    if (hash == 0xf6345dc2) return o + 0x6d0;
    if (hash == 0x81336d54) return o + 0x910;
    if (hash == 0x521095ba) return o + 0x17b0;
    if (hash == 0xda6f3934) return o + 0x19f0;
    if (hash == 0x3362c489) return o + 0x1c30;
    if (hash == 0x09731b2f) return o + 0x2410;
    if (hash == 0x63c499fa) return o + 0x2530;
    return 0;
}

// --- 0x426A20 ---

// 0x426A20
struct P6a2 { int a; int b; };

struct E6a2 { int key; P6a2 v; char pc[0x4c - 0xc]; };

struct O6a2 { char p0[0xf0]; E6a2 e[6]; };

extern "C" E6a2* FUN_00426a20(O6a2* o, int key, P6a2 v) {
    for (int i = 0; i < 6; i++) {
        if (o->e[i].key == key) { o->e[i].v = v; return &o->e[i]; }
    }
    return 0;
}

// --- 0x42AD08 ---

// 0x42AD08: a fade state {on b4, sign b5, done b6, held b8, level f10, rate f14}
struct O2ad { char p0[4]; u8 b4; s8 b5; u8 b6; char p7; u8 b8; char p9[7]; float f10; float f14; };

extern "C" void FUN_0042ad08(O2ad* o, s8 v, u8 held) {
    o->b8 = held;
    float a = 1.0f;
    if (o->b4 && !held) {
        if (o->b5 == v) {
            if (v ? o->f10 > 0.0f : o->f10 < 1.0f) o->b6 = 0;
            return;
        }
        o->b6 = 0;
        a = o->f10;
    }
    o->b5 = v;
    o->b4 = 1;
    o->f10 = a;
    o->f14 = 0.2f;
}

// --- 0x3F9360 ---

struct V9360;

struct V9360Vt { void* p0[3]; void (*fc)(V9360*); void (*f10)(V9360*); };

struct V9360 { V9360Vt* vt; };

struct N9360 { char p0[0x170]; u8 b170; };

struct E9360 { char p0[0x34]; N9360* f34; char p38[0x54 - 0x38]; u8 b54; char p55[0x9fc - 0x55]; V9360* f9fc; char pa00[0xa0c - 0xa00]; };

struct O9360 { E9360 e[10]; char p6478[0x64bc - 0x6478]; char obj[0x14]; u8 b0 : 1; u8 on : 1; };

extern "C" void FUN_0011db60(void* p, int a, int b, int c);

extern "C" void FUN_003f9360(O9360* o, bool on) {
    FUN_0011db60(o->obj, on, 0, 0);
    o->on = on;
    for (u32 i = 0; i < 10; i++) {
        V9360* v = o->e[i].f9fc;
        if (v) {
            if (on && (o->e[i].f34->b170 & 1) && o->e[i].b54) v->vt->f10(v);
            else v->vt->fc(v);
        }
    }
}

// --- 0x3EE990 ---

struct O990 { char p0[0x2c]; u8 b2c; char p2d[0x88 - 0x2d]; Obj373194 obj; u8 b44e4; };

extern "C" void* DAT_006fd7f4;

extern "C" void* DAT_006fd7f0;

extern "C" void FUN_005088c4(void* g);

extern "C" int FUN_00508b0c(void* g);

extern "C" int FUN_00509024(void* g);

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);

extern "C" void FUN_003f3494(void* o);

static inline void Set990(O990* o, u8 m) { o->b44e4 = m; }

extern "C" void FUN_003ee990(O990* o) {
    FUN_005088c4(DAT_006fd7f4);
    if (o->b2c == 2 && (FUN_00508b0c(DAT_006fd7f4) || FUN_00509024(DAT_006fd7f0))) {
        o->obj.Reset();
        FUN_003730f8(&o->obj, 5, 0x23cbc86f);
        o->obj.data[(0x4b8 - 0x88) / 4] = 0x29febdc1;
        Set990(o, 5);
        FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
    }
    FUN_003f3494(o);
}

// --- 0x40C764 ---

struct E40c {
    int f0; int f4; float f8; float fc; int f10; int f14; int f18; int f1c;
    int f20; int f24; int f28; int f2c; u8 b30; u8 b31; u8 b32; s8 b33; u8 b34; char p35[3];
    int f38; int f3c; int f40; int f44;
};

struct M40c {
    int f0; int f4; int f8; int fc; E40c e[0x36]; u16 h[0x20]; u8 b[0x20];
    void (*cb)(int kind, void* ctx, int a, int slot, int v); void* ctx;
};

struct O40c7 { char p0[0x20]; M40c* m; };

extern "C" void FUN_0040db2c(M40c* m, u8 slot, int a);

extern "C" void FUN_0040dd28(M40c* m, int a);

extern "C" void FUN_0040c764(O40c7* o) {
    M40c* m = o->m;
    for (u32 i = 0; i < 0x36; i++) {
        if (m->e[i].b31 && m->e[i].b30) {
            m->e[i].b30 = 0;
            if (m->cb) m->cb(2, m->ctx, 0, i, m->e[i].b33);
            if (m->e[i].b33) FUN_0040db2c(m, i, 0);
            FUN_0040dd28(m, 0);
            return;
        }
    }
}

// --- 0x41307C ---

struct P307c { int f0; float f4; float f8; float fc; char p10[0xf4 - 0x10]; int ff4; int ff8; int ffc; int f100; int f104; };

struct Q307c { int f0; void* f4; };

struct O307c { char p0[0x2e84]; Q307c* q; char p2e88[0x2e98 - 0x2e88]; P307c* p; char p2e9c[0x2ef0 - 0x2e9c]; int fef0; int fef4; int fef8; int fefc; };

extern "C" void FUN_0055a66c();

extern "C" void FUN_0055a6a8();

extern "C" void FUN_004ee744(void* o, int a, void (*cb)(), float v);

extern "C" void FUN_004ec0dc(void* o, int a, void (*cb)(), float v);

extern "C" void FUN_004ed94c(void* o, int a, void (*cb)(), float v);

extern "C" void FUN_0041307c(O307c* o) {
    P307c* p = o->p;
    float a = p->f4 * (3.14159265f / 180.0f);
    float b = p->f8;
    float c = p->fc;
    FUN_004ee744(o->q->f4, 0, FUN_0055a66c, a);
    FUN_004ec0dc(o->q->f4, 0, FUN_0055a66c, b);
    FUN_004ed94c(o->q->f4, 0, FUN_0055a6a8, c);
    p = o->p;
    o->fef8 = p->ff4; o->fefc = p->ff8; o->fef0 = p->ffc; o->fef4 = p->f104;
}

// --- 0x421AC0 ---

struct S1ac { char p0[0xc]; char body[0x2e0]; char p2ec[4]; u8 b2f0; };

struct T1ac { int key; S1ac* val; };

struct H1ac { T1ac* tab; u32 size; };

struct D1ac { char p0[0x60]; int a[3]; char p6c[0x94 - 0x6c]; int b[3]; };

struct O1ac { char p0[0x3fa4]; H1ac h; };

extern "C" void FUN_00177ff8(void* d, const void* s, u32 n);

static inline S1ac* Find1ac(H1ac* h, int key) {
    if (key == 0 || key == -1) return 0;
    u32 i = (h->size - 1) & key;
    if (h->tab[i].key != key) return 0;
    return h->tab[i].val;
}

extern "C" void FUN_00421ac0(O1ac* o, int key, D1ac* d) {
    int z = 0;
    S1ac* s = Find1ac(&o->h, key);
    if (!s || !d || !s->b2f0) return;
    FUN_00177ff8(d, s->body, 0x2e0);
    for (int j = 0; j < 3; j++) { d->a[j] = z; d->b[j] = z; }
}

// --- 0x42ABA8 ---

struct O2ab { u32* m[4]; };

static inline void SetBit(u32* m, u32 idx) { m[idx >> 5] |= 1 << (idx & 0x1f); }

extern "C" void FUN_0042aba8(O2ab* o, u32 idx, u32 mask) {
    if (idx == (u32)-1) return;
    if (mask & 1) SetBit(o->m[0], idx);
    if (mask & 2) SetBit(o->m[1], idx);
    if (mask & 4) SetBit(o->m[2], idx);
    if (mask & 8) SetBit(o->m[3], idx);
}

// --- 0x4333D4 ---

struct V2f { float x, y; };

struct X43b { char p0[0x64]; V2f f64; int f6c; int f70; };

struct A43b { char p0[0x14]; X43b* f14; };

extern "C" void* DAT_006fcea0;

extern "C" int FUN_00431420(A43b* a, int b);

extern "C" int FUN_00430028(A43b* a, int b, int c, int d, int e, int f);

extern "C" void* FUN_0041a3c0(void* m, int id);

extern "C" void FUN_00418ea0(void* x, V2f v);

extern "C" void FUN_00431064(A43b* a, int r);

extern "C" int FUN_004333d4(A43b* a, int b, int c) {
    int ret = 0;
    if (FUN_00431420(a, ret) && FUN_00430028(a, b, c, 0, 0, 0)) {
        void* x = FUN_0041a3c0(DAT_006fcea0, -1);
        if (x && a->f14) FUN_00418ea0(x, a->f14->f64);
        FUN_00431064(a, 0);
    }
    return ret;
}
