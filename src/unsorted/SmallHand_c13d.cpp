// Small game functions matched by hand (hand batch c13d, Sonnet coder agents (pool_j), reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x497C90: once-only render state setup (flag at +0x2da), sets the done flag at +0x2db
struct O7c90 { u8 p0[0x2da]; u8 b2da; u8 b2db; int f2dc; int f2e0; };

extern "C" char* DAT_006fdc24;

extern "C" void FUN_003b47b0(char* g);

extern "C" void FUN_003b47e8(char* g);

extern "C" void FUN_003b4464(char* g);

extern "C" void FUN_003b44c0(char* g, int a, int b);

extern "C" void FUN_003b4584(char* g, int a, int b);

extern "C" void FUN_003b4788(char* g, int a);

extern "C" void FUN_003b4634(char* g, int a, int b);

extern "C" void FUN_003b1bc4(char* g);

extern "C" void FUN_00497c90(O7c90* o) {
    if (o->b2da) {
        FUN_003b47b0(DAT_006fdc24 + 0x8004);
        FUN_003b47e8(DAT_006fdc24 + 0x8004);
        FUN_003b4464(DAT_006fdc24 + 0x8004);
        FUN_003b44c0(DAT_006fdc24 + 0x8004, 1, 1);
        FUN_003b4584(DAT_006fdc24 + 0x8004, 0, o->f2dc);
        FUN_003b4584(DAT_006fdc24 + 0x8004, 1, o->f2e0);
        FUN_003b4788(DAT_006fdc24 + 0x8004, 1);
        FUN_003b4634(DAT_006fdc24 + 0x8004, 0, 1);
        FUN_003b4634(DAT_006fdc24 + 0x8004, 1, 1);
        FUN_003b1bc4(DAT_006fdc24 + 0x8850);
        o->b2db = 1;
    }
}

// --- 0x52CAA0: forward the field at +0x18 to the shared handler (first function of the entry only)
struct O2caa0 { u8 p0[0x18]; void* f18; };

extern "C" void FUN_00537ffc(void* p, int a, int b, int c);

extern "C" void FUN_0052caa0(O2caa0* o, int a, int b, int c) { FUN_00537ffc(o->f18, a, b, c); }

// --- 0x54511C: pick a state id (0..10) from a virtual test, "is current" and a flag bit
struct O511c;

struct VT511c { void* p[36]; int (*test90)(O511c*); };

struct O511c { VT511c* vt; u8 p4[0x214 - 4]; u8 b214; };

struct G511c { u8 p0[0x30]; O511c* cur; };

extern "C" G511c DAT_006fe8e4;

extern "C" void FUN_0013d0fc(O511c* o, int id);

extern "C" void FUN_0054511c(O511c* o) {
    if (o->vt->test90(o) != 0) {
        O511c* cur = DAT_006fe8e4.cur;
        if (cur != o) {
            if (o->b214 & 1) FUN_0013d0fc(o, 7); else FUN_0013d0fc(o, 8);
        } else {
            if (o->b214 & 1) FUN_0013d0fc(o, 9); else FUN_0013d0fc(o, 10);
        }
    } else {
        O511c* cur = DAT_006fe8e4.cur;
        if (cur != o) {
            if (o->b214 & 1) FUN_0013d0fc(o, 0); else FUN_0013d0fc(o, 1);
        } else {
            if (o->b214 & 1) FUN_0013d0fc(o, 2); else FUN_0013d0fc(o, 3);
        }
    }
}

// --- 0x491C60 ---

struct V3c60 { float x; float y; float z; };

struct O1c60 { u8 p0[8]; float f08; float f0c; float f10; u8 f14[1]; };

extern "C" void FUN_0055b198(void* p, V3c60* out, float t);

extern "C" float FUN_00110688(float a, float b);

extern "C" float FUN_004c363c(float a, float b);

extern "C" float FUN_00491c60(O1c60* o, float prev) {
    V3c60 a;
    V3c60 b;
    float k = 2.0f;
    float t = o->f0c + o->f08 * k;
    if (o->f10 < t) t = o->f10;
    FUN_0055b198(o->f14, &a, t);
    t = o->f0c + o->f08 * 3.0f;
    if (o->f10 < t) t = o->f10;
    FUN_0055b198(o->f14, &b, t);
    float dx = b.x - a.x;
    float dz = b.z - a.z;
    float cur = FUN_00110688(dx, dz) * (3.14159265f / 128.0f);
    float r = FUN_004c363c(cur, prev);
    float v = r * 6.2831855f;
    if (cur - prev >= 0.0f) v = -v;
    if (v < -1.5707964f) v = -1.5707964f;
    else if (v > 1.5707964f) v = 1.5707964f;
    return v;
}

// --- 0x4C40A0 ---

struct VtO40a { void* p0[3]; void (*f0c)(void* o); };

struct Ob40a { VtO40a* vt; };

struct Own40a { u8 p0[0x50c]; void* f50c; };

struct V3t40a { float x; float y; float z; };

static inline int Eq40a(const V3t40a* a, const V3t40a* b) { return a->x == b->x && a->y == b->y && a->z == b->z; }

struct O40a { u8 p0[4]; V3t40a v; u8 p10[0xc0]; u32 fd0; u8 pd4[0x30]; void* f104; u8 p108[0x48]; Ob40a* f150; float f154; int f158; int f15c; };

extern "C" Own40a* DAT_006fd868;

extern "C" void FUN_005691a0(void* p, int a, int b, int c);

extern "C" void FUN_00569be0(void* p, int a, int b);

extern "C" Ob40a* FUN_00559550(void* p, int k, void* o);

extern "C" void FUN_005128d0(void* p, int v);

extern "C" void FUN_00513898(void* p, int v);

extern "C" void FUN_004c40a0(O40a* o, int a1, int a2, int a3, float f, int e, int d) {
    FUN_005691a0(&o->v, a1, 0, d);
    FUN_00569be0(&o->v, a2, 0);
    o->f150 = FUN_00559550(DAT_006fd868->f50c, e, &o->v);
    o->f150->vt->f0c(o->f150);
    FUN_005128d0(o->f104, a3);
    FUN_00513898(o->f104, 1);
    V3t40a t;
    t.x = 0.0f;
    t.y = f;
    t.z = 0.0f;
    if (!Eq40a(&o->v, &t)) {
        o->v = t;
        u32 fl = o->fd0;
        o->fd0 = fl | 7;
    }
    o->f154 = f;
    o->f158 = e;
    o->f15c = e;
}

// --- 0x539174 ---

struct S9174 { u8 p0[0xc]; float x; u8 p10[12]; float y; u8 p20[12]; float z; };

struct E9174 { u8 p0[0x44c]; u8 b44c; u8 p44d[7]; S9174 s; };

struct O9174 { u32 n0; u32 n1; u32 n2; u8 pc[0x2c - 0xc]; E9174** l0; E9174** l1; E9174** l2; };

struct V9174 { float x; float y; float z; };

extern "C" void FUN_00539174(O9174* o, V9174* v) {
    u32 i = 0;
    while (i < o->n0) {
        E9174* e = o->l0[i];
        S9174* s = &e->s;
        s->x = v->x;
        s->y = v->y;
        s->z = v->z;
        e->b44c = 0;
        i++;
    }
    i = 0;
    while (i < o->n1) {
        E9174* e = o->l1[i];
        S9174* s = &e->s;
        s->x = v->x;
        s->y = v->y;
        s->z = v->z;
        e->b44c = 0;
        i++;
    }
    i = 0;
    while (i < o->n2) {
        E9174* e = o->l2[i];
        S9174* s = &e->s;
        s->x = v->x;
        s->y = v->y;
        s->z = v->z;
        e->b44c = 0;
        i++;
    }
}
