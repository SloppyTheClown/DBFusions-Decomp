// Small game functions matched by hand (hand batch c13v, overnight hand batches o09-o13 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x1044F0: toggle two mode handles (current and its opposite) through the manager
struct H44f0 { u8 p0[0x18]; int f18; };

struct Vt44f0 { u8 p0[0x14]; void (*f14)(struct M44f0* m, int v); };

struct M44f0 { Vt44f0* vt; };

extern "C" s8 DAT_006fd758;

extern "C" M44f0* DAT_006fd868;

extern "C" void FUN_0010b230();

extern "C" H44f0* FUN_00117dd8(int i);

extern "C" void FUN_001058b0();

extern "C" void FUN_0010c410(int a, int b, int c);

extern "C" void FUN_0010c58c();

extern "C" void FUN_0010b0a4(H44f0* h);

extern "C" void FUN_00108618(int a);

extern "C" void FUN_00117bb8(int a);

extern "C" void FUN_00108130();

extern "C" void FUN_00108378();

extern "C" void FUN_001044f0() {
    FUN_0010b230();
    int cur = DAT_006fd758;
    M44f0* m = DAT_006fd868;
    H44f0* h = FUN_00117dd8(cur);
    FUN_001058b0();
    FUN_0010c410(FUN_00117dd8(0)->f18, 0, 0);
    FUN_0010c58c();
    FUN_0010b0a4(FUN_00117dd8(0));
    m->vt->f14(m, cur);
    FUN_00108618(h->f18);
    FUN_00117bb8(1);
    int opp = DAT_006fd758 ^ 1;
    H44f0* h2 = FUN_00117dd8(opp);
    FUN_0010c410(FUN_00117dd8(1)->f18, 0, 0);
    FUN_0010c58c();
    FUN_0010b0a4(FUN_00117dd8(1));
    m->vt->f14(m, opp);
    FUN_00108618(h2->f18);
    FUN_00117bb8(1);
    FUN_00108130();
    FUN_00108378();
}

// --- 0x55E610: find the used entry with the given key in an array of 0x54-byte entries and return its payload
struct E5e610 { u8 used; u8 pad[3]; int key; u8 sub[0x4c]; };

struct O5e610 { u8 p0[0xc]; E5e610* arr; int n; };

extern "C" u8* FUN_0055e610(O5e610* o, int key) {
    for (int i = 0; i < o->n; i++) {
        if (o->arr[i].used && o->arr[i].key == key) return o->arr[i].sub;
    }
    return 0;
}

// --- 0x58E204: count entries (outside the first f11c) that pass the two compares and the final check
struct Ent204 { u8 p[0x30]; };

struct Obj204 { u8 p0[0x11c]; u32 f11c; u8 p120[0x450 - 0x120]; Ent204* f450; u32 f454; };

extern "C" int FUN_0058ad00(void* a, void* b);

extern "C" int FUN_0058cb2c(void* o, void* e, int k);

extern "C" int FUN_0058e204(Obj204* o, int k) {
    if (k == 0x1ff) {
        return o->f454 + o->f11c;
    }
    int count = 0;
    u32 i = 0;
    if (o->f454 + o->f11c == 0) {
        return count;
    }
    for (; i < o->f454 + o->f11c; i++) {
        if (o->f11c > i) {
            count++;
            continue;
        }
        u32 j = 0;
        if (o->f11c != 0) {
            for (; j < o->f11c; j++) {
                if (FUN_0058ad00((u8*)o + j * 0x30 + 0xf8, (u8*)o->f450 + (i - o->f11c) * 0x30 + 0xc) != 0) goto next;
                if (FUN_0058ad00((u8*)o + j * 0x30 + 0xfc, (u8*)o->f450 + (i - o->f11c) * 0x30 + 0x10) != 0) goto next;
            }
        }
        if (FUN_0058cb2c(o, (u8*)o->f450 + (i - o->f11c) * 0x30 + 0x26, k) != 0) {
            count++;
        }
        next:;
    }
    return count;
}

// --- 0x436804 ---

struct Ob6804 { u8 p0[0x2c]; int h[5]; };

struct Rg6804 { u8 p0[0x2b]; u8 b2b; };

extern "C" void* DAT_006fcdf4;

extern "C" Rg6804* DAT_006fced8;

extern "C" void FUN_00470aec(void* p, int h);

extern "C" void FUN_00456ccc(Rg6804* r, int h, int z);

extern "C" void FUN_00436804(Ob6804* o, u32 mask) {
    void* p = DAT_006fcdf4;
    if (p == 0) return;
    int any = 0;
    if (o->h[0] != 0 && o->h[0] != -1) { FUN_00470aec(p, o->h[0]); FUN_00456ccc(DAT_006fced8, o->h[0], 0); any = 1; }
    if (o->h[1] != 0 && o->h[1] != -1) { FUN_00470aec(p, o->h[1]); FUN_00456ccc(DAT_006fced8, o->h[1], 0); any = 1; }
    if (o->h[2] != 0 && o->h[2] != -1) { FUN_00470aec(p, o->h[2]); FUN_00456ccc(DAT_006fced8, o->h[2], 0); any = 1; }
    if (o->h[3] != 0 && o->h[3] != -1) { FUN_00470aec(p, o->h[3]); FUN_00456ccc(DAT_006fced8, o->h[3], 0); any = 1; }
    if (o->h[4] != 0 && o->h[4] != -1) { FUN_00470aec(p, o->h[4]); FUN_00456ccc(DAT_006fced8, o->h[4], 0); any = 1; }
    if ((any & ~mask) != 0) {
        Rg6804* r = DAT_006fced8;
        r->b2b = 1;
    }
}

// --- 0x3BF248 ---

struct Wd9200;

struct Vt9200 { void* f[14]; void (*setv)(Wd9200* w, int v); };

struct Wd9200 { Vt9200* vt; u8 p4[0x60]; int f64; };

struct Ob3248 { u8 p0[0x64]; int f64; };

struct Md3248 { u8 p0[8]; Ob3248* o; };

struct Th3248 { u8 p0[4]; Md3248* m; };

struct Te3248 { u8 p0[0x5c]; u8 b5c; u8 p5d[0x1f]; };

extern "C" Te3248 DAT_0075090c[];

extern "C" void FUN_001257f4(void* o, int a, int b);

extern "C" void FUN_003bf248(Th3248* t, int kind) {
    Te3248* tbl = DAT_0075090c;
    u32 i;
    if (kind == 1) {
        for (i = 2; i < 8; i++) {
            int vis = (tbl[i].b5c == 0);
            Wd9200* w = (Wd9200*)FUN_0013cc5c(FUN_0013cc5c((SceneNode*)t->m->o, 0x09382619, t->m->o->f64), 0x99741481, i);
            if (w != 0) {
                w->vt->setv(w, vis);
                FUN_001257f4(w, 0, 0);
            }
        }
    } else if (kind == 2) {
        for (i = 4; i < 8; i++) {
            int vis = (tbl[i].b5c == 0);
            Wd9200* w = (Wd9200*)FUN_0013cc5c(FUN_0013cc5c((SceneNode*)t->m->o, 0x09382619, t->m->o->f64), 0x99741481, i);
            if (w != 0) {
                w->vt->setv(w, vis);
                FUN_001257f4(w, 0, 0);
            }
        }
    }
}

// --- 0x469F30 ---

struct Slot9f30 { void* f0; u32 f4; u8 p8[2]; u8 b0a; };

struct Obj9f30 { u8 p0[0x10]; int key; u8 p14[0x160 - 0x14]; Slot9f30* slots[10]; };

struct Glob9f30 { u8 p[0x33fcc]; void* f33fcc; };

extern "C" Glob9f30* DAT_006fde94;

extern "C" void FUN_00440f20(void* p);

extern "C" void FUN_004412bc(void* p);

extern "C" void FUN_00441fb4(void* p);

extern "C" void FUN_00465c30(void* o, int k);

extern "C" int FUN_0043aad4();

extern "C" void FUN_0035a33c(void* p);

extern "C" void FUN_00469f30(Obj9f30* o) {
    u32 k = o->key;
    for (u32 i = 0; i < 10; i++) {
        if (o->slots[i] == 0) break;
        if (o->slots[i]->f0 != 0 && o->slots[i]->f4 == k) o->slots[i]->b0a = 1;
    }
    int k2 = o->key;
    for (u32 j = 0; j < 10; j++) {
        Slot9f30* s = o->slots[j];
        if (s == 0) break;
        if (k2 < 0 || s->f4 == k2) {
            if (s->f0 != 0) {
                FUN_00440f20(s->f0);
                FUN_004412bc(o->slots[j]->f0);
            }
        }
    }
    int k3 = o->key;
    for (u32 j = 0; j < 10; j++) {
        Slot9f30* s = o->slots[j];
        if (s == 0) break;
        if (k3 < 0 || s->f4 == k3) {
            if (s->f0 != 0) FUN_00441fb4(s->f0);
        }
    }
    FUN_00465c30(o, o->key);
    if (FUN_0043aad4() == 0) {
        FUN_0035a33c(DAT_006fde94->f33fcc);
    }
}

// --- 0x4A4764 ---

struct Sub9d20 { u8 p[0x60]; float f60; };

struct Mgr9d20 { u8 p[0x10c4]; Sub9d20 sub; };

struct Top9d20 { u8 p[0x10]; u8 b10; };

extern "C" Mgr9d20* DAT_006fbeec;

extern "C" Top9d20* DAT_006fdc24;

struct List4764 { u8 p[0x24]; int count; };

struct Ent4764 { u8 p0[0x140]; u16 h140; u8 p142[0x291 - 0x142]; u8 b291; u8 b292; };

extern "C" List4764* DAT_006fc118;

extern "C" void* FUN_00489b74(void* g);

extern "C" int FUN_0049b504(void* g);

extern "C" Ent4764* FUN_0049b3cc(void* g, int i);

extern "C" void FUN_0048f318(void* e, int k);

extern "C" int FUN_001121f0(void* e);

extern "C" void FUN_00378f60(void* l, void* e);

extern "C" void FUN_004afb78(void* e, int a, int b);

extern "C" u8* FUN_0011eb40(void* l, int i);

extern "C" void FUN_004e43e8(void* p, int k);

struct Sub4764 { u8 p[0x92]; u8 b92; };

extern "C" void FUN_004a4764() {
    FUN_00489b74(DAT_006fbeec);
    int n = FUN_0049b504(DAT_006fbeec);
    for (int i = 0; i < n; i++) {
        Ent4764* e = FUN_0049b3cc(DAT_006fbeec, i);
        if (e != 0) {
            if (e->h140 == 0) FUN_0048f318(e, 2);
            if (FUN_001121f0(e) != 0) {
                FUN_00378f60((u8*)DAT_006fdc24 + 0x88d4, e);
                FUN_004afb78(e, 0, 1);
            }
        }
    }
    for (int i = 0; DAT_006fc118->count > i; i++) {
        Ent4764* e = (Ent4764*)FUN_0011eb40(DAT_006fc118, i);
        if (e != 0) {
            FUN_004e43e8((u8*)e + 0x164, 0);
            Sub4764* sb = (Sub4764*)((u8*)e + 0x200);
            if (e->b291 != 0 && sb->b92 != 0) {
                FUN_00378f60((u8*)DAT_006fdc24 + 0x88d4, e);
            }
        }
    }
}

// --- 0x554618 ---

struct Inf554618 { int f0; u8 p4[0x18]; int f1c; int f20; u8 p24[0x18]; int f3c; u8 p40[0x318 - 0x40]; };

struct Ob554618 { u8 p0[0x84d]; u8 b84d; u8 b84e; u8 b84f; u8 b850; u8 p851[3]; int w854; int w858; int w85c; int w860; void* p864; int w868; };

extern "C" int FUN_005b00c4(void* h);

extern "C" int FUN_005afdf0(void* h, Inf554618* i);

extern "C" void FUN_0055477c(Ob554618* o);

extern "C" void FUN_005b0268(void* h);

extern "C" void FUN_005b06b0(void* h);

extern "C" void FUN_005b0170(void* h, void* a, void* b);

extern "C" int FUN_00554618(Ob554618* o) {
    Inf554618 info;
    int st = FUN_005b00c4(o->p864);
    o->w868 = st;
    if (st == 6 || st == 7) {
        return 0;
    }
    u8* b = (u8*)o + 0x800;
    if (st == 2) {
        int r = FUN_005afdf0(o->p864, &info);
        if (r != 0) r = info.f0;
        if (r == 0) {
            return r;
        }
        int k = info.f3c;
        o->w858 = k;
        if (k != 1) return 0;
        o->w85c = info.f1c;
        o->w860 = info.f20;
        FUN_0055477c(o);
        o->b84f = 1;
        o->b850 = 0;
        o->w854 = -1;
        if (b[0x4d]) {
            FUN_005b0268(o->p864);
        } else {
            FUN_005b06b0(o->p864);
        }
    } else if (b[0x4d] && b[0x4e]) {
        if (st == 4) {
            FUN_005b06b0(o->p864);
            o->b84d = 0;
            o->b84e = 0;
        }
    }
    FUN_005b0170(o->p864, (u8*)o + 0x928, (u8*)o + 0x930);
    return 1;
}
