// Small game functions matched by hand (hand batch b13t, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
// --- 0x522FC4: map two coordinate deltas to u16 cell pairs ((v + 2000) / 3), or (0, 19) when the delta is >= 60
extern "C" void FUN_00522fc4(float* a, float* b, u16* oa, u16* ob, u16* oc, u16* od) {
    if (b[0] - a[0] >= 60.0f) { *oa = 0; *ob = 19; }
    else { *oa = (u16)((a[0] + 2000.0f) * 0.33333334f); *ob = (u16)((b[0] + 2000.0f) * 0.33333334f); }
    if (b[2] - a[2] >= 60.0f) { *oc = 0; *od = 19; }
    else { *oc = (u16)((a[2] + 2000.0f) * 0.33333334f); *od = (u16)((b[2] + 2000.0f) * 0.33333334f); }
}

// --- 0x546E84 ---

extern "C" void* memset(void*, int, unsigned int);

// --- 0x546E84: lazily allocate slot[idx], fill four copies of a 16-byte value and the four tag bytes
struct W4e84 { int w[4]; };

struct Sl4e84 { u8 p0[4]; W4e84 v4; W4e84 v14; W4e84 v24; W4e84 v34; u8 b44, b45, b46, b47; u8 p48[0x58 - 0x48]; u8 b58; };

struct O4e84 { u8 p0[0x14]; Heap* heap; u8 p18[0x250 - 0x18]; Sl4e84* slot[1]; };

extern "C" void FUN_00546e84(O4e84* o, int idx, W4e84* v, u8 tag) {
    if (!o->slot[idx]) {
        void* m = operator new(0x5c, o->heap);
        o->slot[idx] = (Sl4e84*)m;
        memset(m, 0, 0x5c);
    }
    o->slot[idx]->v4 = *v;
    o->slot[idx]->v14 = *v;
    o->slot[idx]->v24 = *v;
    o->slot[idx]->v34 = *v;
    o->slot[idx]->b44 = tag;
    o->slot[idx]->b45 = tag;
    o->slot[idx]->b46 = tag;
    o->slot[idx]->b47 = tag;
    o->slot[idx]->b58 |= 2;
}

// --- 0x546F2C: lazily create slot entry idx (4 matrices copied from src, 4 colour bytes)
struct V4i546 { int a; int b; int c; int d; };

struct Ent546 { int p0; V4i546 m[4]; u8 c[4]; u8 pad48[0x10]; u8 f58; u8 pad59[3]; };

struct Mgr546 { u8 p0[0x14]; Heap* heap; u8 p18[0x250 - 0x18]; Ent546* s[1]; };

extern "C" void __aeabi_memclr(void* p, unsigned int n);

extern "C" void FUN_00546f2c(Mgr546* o, int idx, const V4i546* src, const u8* col) {
    if (!o->s[idx]) {
        o->s[idx] = (Ent546*)operator new(0x5c, o->heap);
        __aeabi_memclr(o->s[idx], 0x5c);
    }
    o->s[idx]->m[0] = src[0];
    o->s[idx]->m[1] = src[1];
    o->s[idx]->m[2] = src[2];
    o->s[idx]->m[3] = src[3];
    o->s[idx]->c[0] = col[0];
    o->s[idx]->c[1] = col[1];
    o->s[idx]->c[2] = col[2];
    o->s[idx]->c[3] = col[3];
    o->s[idx]->f58 |= 2;
}

// --- 0x546FE4: as 0x546F2C at slot base 0x21c, one matrix copied four times, colour = r3 byte
struct Mgr6fe { u8 p0[0x14]; Heap* heap; u8 p18[0x21c - 0x18]; Ent546* s[1]; };

extern "C" void FUN_00546fe4(Mgr6fe* o, int idx, const V4i546* src, u8 col) {
    if (!o->s[idx]) {
        o->s[idx] = (Ent546*)operator new(0x5c, o->heap);
        __aeabi_memclr(o->s[idx], 0x5c);
    }
    o->s[idx]->m[0] = src[0];
    o->s[idx]->m[1] = src[0];
    o->s[idx]->m[2] = src[0];
    o->s[idx]->m[3] = src[0];
    o->s[idx]->c[0] = col;
    o->s[idx]->c[1] = col;
    o->s[idx]->c[2] = col;
    o->s[idx]->c[3] = col;
    o->s[idx]->f58 |= 2;
}

// --- 0x54708C: as 0x546F2C at slot base 0x21c
extern "C" void FUN_0054708c(Mgr6fe* o, int idx, const V4i546* src, const u8* col) {
    if (!o->s[idx]) {
        o->s[idx] = (Ent546*)operator new(0x5c, o->heap);
        __aeabi_memclr(o->s[idx], 0x5c);
    }
    o->s[idx]->m[0] = src[0];
    o->s[idx]->m[1] = src[1];
    o->s[idx]->m[2] = src[2];
    o->s[idx]->m[3] = src[3];
    o->s[idx]->c[0] = col[0];
    o->s[idx]->c[1] = col[1];
    o->s[idx]->c[2] = col[2];
    o->s[idx]->c[3] = col[3];
    o->s[idx]->f58 |= 2;
}

// --- 0x55F7C8: reparent a node (unlink from the old parent's child list, append to the new one)
struct N7c8 { u8 p0[0xcc]; u32 flags; u8 pd0[4]; N7c8* parent; N7c8* child; N7c8* next; };

extern "C" int FUN_0055f7c8(N7c8* o, N7c8* np) {
    N7c8* p = o->parent;
    if (p == np) return 0;
    if (p) {
        N7c8* c = p->child;
        if (c == o) {
            p->child = o->next;
        } else {
            while (c->next != o) c = c->next;
            c->next = o->next;
        }
        o->next = 0;
        o->parent = 0;
    }
    if (np) {
        o->parent = np;
        N7c8* c = np->child;
        if (!c) {
            np->child = o;
        } else {
            while (c->next) c = c->next;
            c->next = o;
        }
    }
    o->flags |= 0x1ff;
    return 1;
}

// --- 0x58FD60: find the 0x40-byte record with key == k (key at +4), or 0
struct E58f { int p0; int key; u8 p8[0x38]; };

struct O58f { u8 p0[0xc8]; E58f* arr; u32 n; };

extern "C" E58f* FUN_0058fd60(O58f* o, int k) {
    if (k != 0 && o->arr && o->n) {
        for (u32 i = 0; i < o->n; i++) {
            if (o->arr[i].key == k) return &o->arr[i];
        }
    }
    return 0;
}

// --- 0x5905C0: first index >= 1 whose 0x14-byte entry's key is >= k, or 0
struct E590 { u32 key; u8 p4[0x10]; };

struct O590 { u8 p0[0xa0]; E590* arr; u32 n; };

extern "C" u32 FUN_005905c0(O590* o, u32 k) {
    for (u32 i = 1; i < o->n; i++) {
        if (k <= o->arr[i].key) return i;
    }
    return 0;
}

// --- 0x559880 ---

struct Nd9880;

struct VT9880 { u8 p0[8]; void (*f8)(Nd9880*); };

struct Nd9880 { VT9880* vt; u8 p4[4]; u8* f8; u32 fc; u8 p10[4]; u32 f14; };

struct Cur9880 { u8 p0[4]; u8* f4; u8 p8[0xc]; u32 f14; u8 p18[4]; Nd9880* f1c; u32 f20; };

extern "C" void FUN_00559880(Cur9880* o, u32 key) {
    if (!o->f1c || o->f20 > key) o->f1c = o->f4 ? (Nd9880*)(o->f4 - 4) : 0;
    Nd9880* e = o->f1c;
    u32 k = (key >> 16) << 16;
    while (e) {
        u32 w = e->fc;
        if (((w >> 16) << 16) == k) {
            u32 mk = e->f14;
            u32 t = o->f14;
            t &= mk;
            if (t == mk) e->vt->f8(e);
        } else if (w > k) break;
        e = e->f8 ? (Nd9880*)(e->f8 - 4) : 0;
    }
    o->f1c = e;
    o->f20 = k;
}

// --- 0x55D6FC ---

struct Nd56fe { u8 p0[0xbc]; u8 kind; u8 pbd[0xb]; u8 b8; u8 pc9[3]; u32 fcc; Nd56fe* fd0_; Nd56fe* fd4; Nd56fe* fd8; Nd56fe* fdc; u8 pe0[0xec - 0xe0]; u32* fec; };

extern "C" void FUN_0055d6fc(Nd56fe* o, int on, u32 mask, int rec) {
    if (mask) {
        u32* p = o->fec;
        u32 v = *p;
        if (on == 0) mask |= v; else mask = v & ~mask;
        *p = mask;
    }
    if (o->kind == 4) {
        u32 nb = on ^ 1; u32 f = o->b8 & ~8u; o->b8 = f | (nb << 3);
        Nd56fe* t = 0;
        if (on) t = o->fd4;
        if (t) t->fcc |= 0x1ff;
    } else if (o->kind != 0 && rec) {
        for (Nd56fe* c = o->fd8; c; c = c->fdc) FUN_0055d6fc(c, on, rec, rec);
    }
}

// --- 0x564310 ---

struct In4310 { u8 p0[0x40]; float f40; u8 p44[0xc]; int n50; u8 p54[4]; int n58; u8 p5c[0x74]; int nd0; };

struct S4310 { u8 p0[8]; In4310* in; };

extern "C" float FUN_00599ea0(float x);

extern "C" int FUN_00564310(S4310* o) {
    In4310* in = o->in;
    int n = in->nd0;
    if (in->n50 && in->n50 < n) n = in->n50;
    float r = (float)n;
    n = in->n58;
    if (n > 0) r = FUN_00599ea0(r / (float)(n + 1));
    float ratio = MAX(1.0f, r);
    float v = FUN_00599ea0(in->f40) * ratio * 2.0f;
    v = MAX(1.0f, MIN(v, 256.0f));
    return (int)v;
}
