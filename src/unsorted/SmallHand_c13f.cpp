// Small game functions matched by hand (hand batch c13f, Claude (pool_j sweeps), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x3EB09C: configure child nodes of an owner (flags, text hashes, enable states).
// The enable call is written as two calls: armcc merges them into movne/moveq in the
// retail order (a ?: or ! gives moveq first).
struct VT09c { void* p[14]; void (*f38)(void*, int); };
struct VN09c { VT09c* vt; };
struct NB09c { u8 p0[0x214]; u8 b214; };
struct O09c { u8 p0[0x64]; int f64; };
extern "C" int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(void* n, int a, int b, int c, int d);
extern "C" void FUN_0013cf90(void* n, int a);
extern "C" void FUN_003eb09c(O09c* o, int a, int b, int c, int d, int e, int f) {
    if (b) {
        SceneNode* n = FUN_0013cc5c((SceneNode*)o, 0x91862ab7, o->f64);
        FUN_0013cc0c(n, b, 1, 0, DAT_006fe9b8);
    }
    if (a) {
        SceneNode* n = FUN_0013cc5c((SceneNode*)o, 0x0951abbf, o->f64);
        FUN_0013cc0c(n, a, 1, 0, DAT_006fe9b8);
    }
    NB09c* nb = (NB09c*)FUN_0013cc5c((SceneNode*)o, 0x16dd9ce5, o->f64);
    if (d) FUN_0013cf90(nb, 0); else FUN_0013cf90(nb, 1);
    nb->b214 = (nb->b214 & ~1) | c;
    VN09c* n1 = (VN09c*)FUN_0013cc5c((SceneNode*)o, 0xb53f0f0b, o->f64);
    n1->vt->f38(n1, e);
    VN09c* n2 = (VN09c*)FUN_0013cc5c((SceneNode*)o, 0xc35d27f4, o->f64);
    n2->vt->f38(n2, f);
}

// --- 0x5DD314: append a copy of *src to a pooled intrusive list (free list, then the
// current chunk, else a new chunk of max(n * 1.625, n + 32) nodes of 56 bytes).
// The max is written `c += 0x20; cap = (c > cap) ? c : cap;` (retail order of the compare).
struct Ch3 { Ch3* next; u32 n; char* data; };
struct Nd3 { Nd3* next; Nd3* prev; int obj[12]; };
struct Rg3 { Nd3* cur; Nd3* end; };
struct L3 { Ch3* chunks; Nd3* freel; Rg3 rg; Nd3* sent; int count; };
struct Q3 { int a, b, c, d; };
extern "C" void* FUN_001ac5ec(u32 sz);
extern "C" int* FUN_002ade98(void* dst, void* src);
extern "C" void FUN_005dd314(L3* o, int* src) { Nd3* sent = o->sent; Nd3* n = o->freel; if (n) { o->freel = n->next; } else { if (o->rg.cur == o->rg.end) { u32 cap; Ch3* h = o->chunks; if (!h) { cap = 0x20; } else { u32 c = h->n; cap = c + (c >> 1) + (c >> 3); c += 0x20; cap = (c > cap) ? c : cap; } Ch3* ch = (Ch3*)FUN_001ac5ec(12); ch->data = (char*)FUN_001ac5ec(cap * 56); ch->next = o->chunks; ch->n = cap; o->chunks = ch; Rg3 r; r.cur = (Nd3*)ch->data; r.end = (Nd3*)(ch->data + cap * 56); o->rg = r; } n = o->rg.cur; o->rg.cur = n + 1; } int* p = n->obj; if (p) { int* r = FUN_002ade98(p, src); *(Q3*)(r + 8) = *(Q3*)(src + 8); } n->next = sent; n->prev = sent->prev; sent->prev->next = n; sent->prev = n; o->count++; }

// --- 0x3AFA3C: read slot idx of two tables (+0x3c, +0x40) and write each one's entry
// into the other (swap); a non-null first entry is wrapped in a temporary T3a3c first.
// `O3a3c* p = o;` for both +0x3c writes and the q[2] temp give retail's load order.
struct O3a3c { int p0[15]; int* s3c; int* s40; };
struct T3a3c { int b[0x4d]; };
extern "C" void FUN_005138f8(T3a3c* t);
extern "C" void FUN_0053bca4(int* s, int idx, void** a, s8* b, int* c);
extern "C" void FUN_005118cc(T3a3c* t, void* a, int b);
extern "C" void FUN_0053bd04(int* s, int idx, void* v, int b, int c);
extern "C" void FUN_003afa3c(O3a3c* o, int idx) {
    int q[4];
    s8 b0, b1;
    T3a3c t;
    O3a3c* p = o;
    FUN_0053bca4(o->s3c, idx, (void**)&q[3], &b1, &q[1]);
    FUN_0053bca4(o->s40, idx, (void**)&q[0], &b0, &q[2]);
    void* r = (void*)q[3];
    if (r) {
        FUN_005118cc(&t, r, o->p0[0]);
        int c2 = q[2];
        FUN_0053bd04(p->s3c, idx, (void*)q[0], b0, c2);
        FUN_0053bd04(o->s40, idx, &t, b1, q[1]);
        FUN_005138f8(&t);
    } else {
        FUN_0053bd04(p->s3c, idx, (void*)q[0], b0, q[2]);
        FUN_0053bd04(o->s40, idx, 0, b1, q[1]);
    }
}
