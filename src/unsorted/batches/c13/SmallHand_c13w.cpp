// Small game functions matched by hand (hand batch c13w, overnight hand batches o13-o18 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B6D9C ---

// --- 0x3D407C: scan the entries found for a key; true when one passes the check
struct Mgr407c { u8 p0[0x2fc]; void* f2fc; };

extern "C" Mgr407c* FUN_00422ef0();

extern "C" int FUN_0058f3b8(void* t, int k);

// --- 0x3B6D9C: set up 8 slots of an entry when the id passes the checks
extern "C" int FUN_0047061c(void* p, int k);

struct Tmp9c { void* p; u8 flag; };

extern "C" int FUN_00591540(void* t);

extern "C" u32 FUN_0058f264(void* t, int v);

extern "C" int FUN_00423dc8(void* t, int a, int b);

extern "C" void FUN_003a0bdc(Tmp9c* s, int k, void* v);

extern "C" void FUN_00424938(void* t, int a, int b, int c);

extern "C" int FUN_0058a1f8(void* p);

extern "C" void FUN_0042d354(void* t, int a, int b, int c);

extern "C" void FUN_0042d378(void* t, int a, int b, int c);

extern "C" void FUN_003a0c70(Tmp9c* s);

extern "C" void* DAT_006fcdf4;

extern "C" void* DAT_006fecdc;

static inline int Has9c(int k) { return DAT_006fcdf4 != 0 && FUN_0047061c(DAT_006fcdf4, k) != 0; }

extern "C" void FUN_003b6d9c() {
    Tmp9c s;
    if (!Has9c(0x2f6)) return;
    int id = Has9c(0x373) ? 0x220 : 0x130;
    int idc = id; // MATCH-PENDING: copy only steers register choice (retail keeps id in two regs); look for the real source shape
    Mgr407c* mgr = FUN_00422ef0();
    u32 cnt = FUN_0058f264(mgr, FUN_00591540(mgr));
    if (cnt >= 5) return;
    if (FUN_0058f3b8(mgr, idc) != 0) return;
    FUN_00423dc8(mgr, idc, 0);
    FUN_00591540(mgr);
    FUN_003a0bdc(&s, id, DAT_006fecdc);
    for (u32 i = 0; i < 8; i++) {
        FUN_00424938(mgr, i, cnt, id);
        FUN_0042d354(mgr, i, cnt, FUN_0058a1f8(s.p));
        FUN_0042d378(mgr, i, cnt, 10);
    }
    FUN_003a0c70(&s);
}

// --- 0x3DDFBC: find a scene node by hash, then its child; show/hide two nodes from a compare
struct Nd3dd; struct VT3dd { void (*f[0x20])(Nd3dd* n, int v); };

struct Nd3dd { VT3dd* vt; u8 p4[0x60]; int group; };

struct Mid3dd { u8 p0[8]; Nd3dd* f8; };

struct Obj3dd { u8 p0[4]; Mid3dd* f4; };

extern "C" Nd3dd* FUN_0013c9dc(Nd3dd* n, u32 h);

extern "C" void FUN_0013cc0c(Nd3dd* n, int v, int a, int b, void* s);

extern "C" void FUN_003dddac(Obj3dd* o, Nd3dd* n, u32 a, u32 b, u32 c);

extern "C" void* DAT_006fe9b8;

extern "C" void FUN_003ddfbc(Obj3dd* o, u32 h, int flag, int v, u32 s4, u32 s5, u32 s6) {
    Nd3dd* root = (Nd3dd*)FindSceneNode((SceneNode*)o->f4->f8, 0x1e6ca8a2);
    Nd3dd* n;
    if (flag != 0) {
        n = FUN_0013c9dc(root, h);
        if (n == 0) return;
        n->vt->f[14](n, 1);
        FUN_0013cc0c((Nd3dd*)FUN_0013cc5c((SceneNode*)n, 0x91862ab7, n->group), v, 1, 0, DAT_006fe9b8);
        FUN_003dddac(o, n, s4, s5, s6);
        int shown = s6 <= s5;
        Nd3dd* a = (Nd3dd*)FUN_0013cc5c((SceneNode*)n, 0xd00acd65, n->group);
        a->vt->f[14](a, shown);
        Nd3dd* b = (Nd3dd*)FUN_0013cc5c((SceneNode*)n, 0x83023ef2, n->group);
        b->vt->f[14](b, shown ^ 1);
    } else {
        n = FUN_0013c9dc(root, h);
        if (n == 0) return;
        n->vt->f[14](n, 0);
    }
}

// --- 0x58EFB0 ---

struct Ent8fb0 { u8 p0[0x20]; int key; u8 sub; u8 p25[0x73]; };

struct Tab8fb0 { u8 p0[0xd8]; Ent8fb0* arr; u32 n; };

extern "C" Ent8fb0* FUN_0058efb0(Tab8fb0* t, int key, int sub) {
    for (u32 i = 0; i < t->n; i++) {
        if (t->arr[i].key == key && (t->arr[i].sub == 0xff || t->arr[i].sub == sub)) {
            return &t->arr[i];
        }
    }
    return 0;
}

// --- 0x4843F0 ---

struct Wh43f0 { int w; int h; };

extern "C" void* FUN_004c98dc(int z);

extern "C" void* FUN_004c9eb8();

extern "C" Wh43f0** FUN_001535f4(void* p, int* count);

extern "C" int FUN_001121f0(Wh43f0* p);

extern "C" Wh43f0* FUN_00136d00(Wh43f0* p);

extern "C" int FUN_004843f0() {
    int n1 = 0;
    int n2 = 0;
    Wh43f0** a = FUN_001535f4(FUN_004c98dc(0), &n1);
    Wh43f0** b = FUN_001535f4(FUN_004c9eb8(), &n2);
    float sa = 0.0f;
    float sb = 0.0f;
    for (int i = 0; i < n1; i++) {
        Wh43f0* p = a[i];
        if (FUN_001121f0(p)) {
            int w = FUN_00136d00(p)->w;
            int h = FUN_00136d00(p)->h;
            sa = (float)w / (float)h + sa;
        }
    }
    for (int i = 0; i < n2; i++) {
        Wh43f0* p = b[i];
        if (FUN_001121f0(p)) {
            int w = FUN_00136d00(p)->w;
            int h = FUN_00136d00(p)->h;
            sb = (float)w / (float)h + sb;
        }
    }
    if (sa > sb) {
        return 1;
    }
    if (sa < sb) {
        return 2;
    }
    return 0;
}

// --- 0x46AE38 ---

struct Ent6e38 { u8 p0[0x44]; u32 w44; u32 p48; u32 w4c; u32 p50; u32 w54; u32 p58; u32 w5c; u32 p60; u32 w64; u8 p68[0x20c - 0x68]; };

struct Obj6e38 { u8 p0[8]; Ent6e38* f8; u8 pc[0x18c - 0xc]; u32 count; int keys[0x80]; Ent6e38* ents[0x40]; };

extern "C" void FUN_0046e1f0(void* g, int key, int mask);

extern "C" void FUN_00177fe0(void* g, void* keys);

extern "C" void FUN_0046ae38(Obj6e38* o, int key, int flag) {
    u32 n = o->count;
    if (n != 0) {
        for (u32 i = 0; i < o->count; i++) {
            if (o->keys[i] == key) return;
        }
    }
    Ent6e38* p = o->f8 + key;
    o->ents[n] = p;
    o->keys[o->count] = key;
    if (p != 0) {
        int mask = 0;
        u32 K = 0x135e11fb;
        if (p->w44 != 0 && p->w44 != K) mask |= 1;
        if (p->w4c != 0 && p->w4c != K) mask |= 2;
        if (p->w54 != 0 && p->w54 != K) mask |= 4;
        if (p->w5c != 0 && p->w5c != K) mask |= 8;
        if (p->w64 != 0 && p->w64 != K) mask |= 0x10;
        FUN_0046e1f0(DAT_006fcdf4, key, mask);
    }
    o->count++;
    if (flag != 0) FUN_00177fe0(DAT_006fcdf4, o->keys);
}

// --- 0x4A72F0 ---

struct V3a72 { int x; int y; int z; };

struct Tgt2f0 { u8 p[0x28]; V3a72 v28; };

struct Obj2f0 { u8 p0[0x14]; V3a72 v14; Tgt2f0* f20; u8 p24[0x80 - 0x24]; u8 b80; };

extern "C" void FUN_004afb78(void* p, int a, int b);

extern "C" int FUN_0011eb10(void* p);

extern "C" void FUN_0048f318(int p, int k);

extern "C" void FUN_00378f60(void* p, void* t);

extern "C" int FUN_004a4890(void* o, void* t);

extern "C" void FUN_0011ed10(u32 key, int a, int b, int c, int d, int e, int f);

extern "C" u8* DAT_006fdc24;

extern "C" int FUN_004a72f0(Obj2f0* o, Tgt2f0* a, int b, int c, int d, int e) {
    if (o->f20 != 0) {
        FUN_004afb78(o->f20, 0, 1);
        int h = FUN_0011eb10(o->f20);
        if (h != 0) {
            FUN_0048f318(h, 1);
        }
        FUN_00378f60(DAT_006fdc24 + 0x88d4, o->f20);
    }
    o->f20 = a;
    if (d != 0) {
        u32 key = 0x9e090d76;
        int z = 0;
        int m = -1;
        if (c != 0) {
            if (a != 0) {
                if (FUN_004a4890(o, a) == 0) {
                    goto fail;
                }
            }
        } else {
            if (a == 0) {
                goto fail;
            }
            if (FUN_004a4890(o, a) == 0) {
                goto fail;
            }
        }
        goto ok;
fail:
        FUN_0011ed10(key, 0, 0, 0, z, z, m);
        return 0;
    }
ok:
    if (b != 0) {
        o->b80 = 1;
    }
    if (e != 0) {
        Tgt2f0* t = o->f20;
        o->v14 = t->v28;
    }
    return 1;
}

// --- 0x47DDA4 ---

struct Tab5da4 { u32 count; int key[10]; int a[10]; int b[10]; };

extern "C" int FUN_0047dda4(Tab5da4* t, int key, int* outA, int unused, int* outB) {
    int slot = -1;
    u32 i = 0;
    for (; i < t->count; i++) {
        if (t->key[i] == key) {
            slot = i;
            break;
        }
    }
    if (slot != -1) {
        *outA = t->a[slot];
        *outB = t->b[slot];
        return slot;
    }
    for (int j = 0; j < 10; j++) {
        if (t->key[j] == 0) {
            slot = j;
            break;
        }
    }
    t->key[slot] = key;
    *outA = t->a[slot];
    *outB = t->b[slot];
    t->count++;
    return slot;
}
