// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include <stdarg.h>
struct G3F9FF0 { int m0, m4, m8; };

extern "C" G3F9FF0 DAT_006fdc08;

extern "C" bool FUN_003f9ff0(int lim) {
    if (++DAT_006fdc08.m8 > lim) { DAT_006fdc08.m8 = 0; return true; }
    return false;
}

struct Holder8 { int m0, m4; SceneNode* m8; };

struct O387 { int m0; Holder8* m4; };

extern "C" void FUN_001257f4(SceneNode*, int, int);

extern "C" void FUN_00387aa8(O387* o, int a) {
    FUN_001257f4(FindSceneNode(o->m4->m8, 0x25d5a65f), a, 0);
    FUN_001257f4(FindSceneNode(o->m4->m8, 0xd95a14a2), a, 0);
}

struct NodeHolder { char pad[8]; SceneNode* root; };

extern "C" void FUN_003bba08(void*, NodeHolder*, SceneNode*);

extern "C" void FUN_003e8eac(void*, NodeHolder*, SceneNode*);

struct O3CED48 { int m0; NodeHolder* m4; char m8[0x344 - 8]; char m344[0x380 - 0x344]; int m380; };

extern "C" void FUN_003ced48(O3CED48* o, NodeHolder* h, int b) {
    o->m4 = h;
    o->m380 = b;
    SceneNode* n = FindSceneNode(h->root, 0xeef478a8);
    FUN_003bba08(o->m8, o->m4, n);
    FUN_003e8eac(o->m344, o->m4, n);
}

struct HasNodeHolder { int m0; NodeHolder* holder; };

extern "C" void FUN_0053baec(SceneNode*, bool);

extern "C" void FUN_003d1e18(HasNodeHolder* o, bool b) {
    SceneNode* n = FindSceneNode(o->holder->root, 0x3b4f00b5);
    FUN_001257f4(n, b ? 10 : 11, 0);
    FUN_0053baec(n, !b);
}

extern "C" void* DAT_006fd740;

struct G6FD854 { char pad[0x5e8]; int m5e8; };

extern "C" G6FD854* DAT_006fd854;

extern "C" void FUN_0011e578(void*);

extern "C" void FUN_005019f0(void*, int, int);

extern "C" void FUN_00470a9c(void* o, int b) {
    G6FD854* g = DAT_006fd854;
    if (DAT_006fd740) FUN_0011e578(DAT_006fd740);
    if (b) { g->m5e8 = 0; FUN_005019f0(g, 1, 0); }
}

typedef unsigned char u8;

struct E430 { void* p; char pad[20]; };

struct G6FD868 { char pad[0x430]; E430 e[8]; char pad2[0x508 - 0x430 - 8 * 24]; int idx; };

extern "C" G6FD868* DAT_006fd868;

struct R501 { char pad[0x50]; u8 m50; u8 m51; };

extern "C" R501* FUN_00501ee8(void*);

extern "C" bool FUN_004e1860() {
    G6FD868* g = DAT_006fd868;
    void* p = g->e[g->idx].p;
    if (FUN_00501ee8(p)->m51 || !FUN_00501ee8(p)->m50) return true;
    return false;
}

struct VB {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(u8); virtual void v7c(u8);
};

struct S38 { char pad[0x38]; u8 m38; };

struct O54C { char pad[0xac]; u8 mac; u8 mad; char p0[0x1a8 - 0xae]; void** m1a8; unsigned m1ac; char p1[0x1f0 - 0x1b0]; S38* m1f0; char p2[0x1fc - 0x1f4]; u8 m1fc; char p3[0x250 - 0x1fd]; u8 m250; };

extern "C" void FUN_0053bfd4(O54C*);

extern "C" void FUN_0054e330(O54C* o) {
    FUN_0053bfd4(o);
    for (unsigned i = 0; i < o->m1ac; i++) ((VB*)o->m1a8[i])->v18();
}

struct O3A0 { char pad[0x18]; int m18; char p0[0x28 - 0x1c]; char m28[0x41 - 0x28]; u8 m41; };

struct G6FDC24 { char pad[0x8368]; char m8368[4]; };

extern "C" G6FDC24* DAT_006fdc24;

extern "C" void FUN_0011db60(void*, int, int, int);

extern "C" void FUN_003e7190(void*, int, int);

extern "C" void FUN_003a054c(O3A0* o, int b) {
    if (!o->m18) return;
    o->m41 = 0;
    FUN_0011db60(o->m28, 0, 0, 0);
    if (b) FUN_003e7190(DAT_006fdc24->m8368, 0, 0);
}

struct VX {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(int);
};

struct Ctx3B { char* m0; int m4; SceneNode* m8; };

struct O3B { int m0; Ctx3B* m4; };

// 0xd00acd65 / 0x83023ef2: scene node name hashes (literals at 0x3b9a54)
extern "C" void FUN_003b99fc(O3B* o, bool on) {
    ((VX*)FindSceneNode(o->m4->m8, 0xd00acd65u))->v38(on);
    ((VX*)FindSceneNode(o->m4->m8, 0x83023ef2u))->v38(!on);
}

struct VW { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(int); };

extern "C" void* FUN_00422ef0();

extern "C" int FUN_0058f1b8(void*, void*, int);

extern "C" void FUN_003ec4e0(VW*, void*, int, int);

extern "C" void FUN_003ebc80(VW* o, int a, void* c, int d) {
    if (c) { FUN_003ec4e0(o, c, FUN_0058f1b8(FUN_00422ef0(), c, a), d); return; }
    o->v38(0);
}

struct H472 { int h; int a, b, c; };

struct O472 { char pad[0x214]; H472 e[7]; char pad2[0x28c - 0x284]; int idx; u8 flag; };

extern "C" void FUN_004f7a4c(int, int);

extern "C" void FUN_00472214(O472* o, int v) {
    if (o->flag) {
        int i = o->idx;
        if (o->e[i].h != -1) { FUN_004f7a4c(o->e[i].h, 0); o->e[i].h = -1; }
    }
    o->flag = v;
}

struct S10C4 { char pad[0x188]; float m188; };

struct G6FBEEC { char pad[0x10c4]; S10C4 s; };

extern "C" G6FBEEC* DAT_006fbeec;

extern "C" float FUN_004c5fb8(void* o, int n, float s) {
    if (n <= 0) return s;
    S10C4* t = &DAT_006fbeec->s;
    for (int i = 0; i < n; i++) s *= t->m188;
    return s;
}

extern "C" void* FUN_00590a70(void*, int, int);

extern "C" bool FUN_0058837c(void* object);

extern "C" void* FUN_003c933c() {
    void* found = FUN_00590a70(FUN_00422ef0(), 1, 0xf0ffffff);
    if (found && FUN_0058837c(found)) return FUN_00590a70(FUN_00422ef0(), 1, 0xf0ffffff);
    return 0;
}

struct N4F7 { int m0; N4F7* next; int m8; int mc; int m10; };

struct D4 { char pad[0x30]; N4F7* m30; char pad2[0x48 - 0x34]; N4F7* m48; };

struct G6FDBFC { int m0; D4* m4; };

extern "C" G6FDBFC DAT_006fdbfc;

extern "C" int FUN_004f79c8(int key, int k2) {
    D4* d = DAT_006fdbfc.m4;
    if (d && d->m30) {
        N4F7* n = d->m30;
        while (n) {
            N4F7* nx = n->next;
            if (k2 == -1 && n->m10 == key) return n->m8;
            if (n->m8 == k2) k2 = -1;
            n = nx;
        }
    }
    return -1;
}

extern "C" void* DAT_006fef00;

extern "C" int FUN_001188b0(void*, int);

extern "C" int FUN_004f77f8(int key) {
    N4F7* n = DAT_006fdbfc.m4->m48;
    while (n) {
        int k = n->mc;
        N4F7* nx = n->next;
        if (k == key) return FUN_001188b0(DAT_006fef00, n->m8);
        n = nx;
    }
    return 0;
}

struct O4FB { char pad[0x20]; void* m20; int m24; };

extern "C" void* DAT_006fbd64;

extern "C" void FUN_00491acc(void*, int);

extern "C" void FUN_001180b4(void*, int);

extern "C" void FUN_0010cb48(void*, int);

extern "C" int FUN_004fb49c(O4FB* o) {
    if (o->m24) {
        FUN_00491acc(DAT_006fbd64, o->m24);
        FUN_001180b4(DAT_006fef00, o->m24);
        FUN_0010cb48(DAT_006fef00, o->m24);
        o->m24 = 0;
    }
    return 0;
}

struct G6FCB78 { char pad[0x14]; int m14; };

extern "C" G6FCB78* DAT_006fcb78;

extern "C" void FUN_004075c8(void*);

extern "C" void FUN_0043da54(void*, int);

extern "C" void FUN_00559f14(void*, G6FCB78*, int);

extern "C" void FUN_0043c8f0(G6FCB78*);

extern "C" void FUN_004fb88c(O4FB* o) {
    FUN_004075c8(o);
    FUN_0043da54(o->m20, 1);
    FUN_00559f14(o->m20, DAT_006fcb78, 0);
    FUN_0043c8f0(DAT_006fcb78);
    G6FCB78* g = DAT_006fcb78;
    g->m14 = 2;
}

struct X5EC { char pad[0xc]; unsigned mc; char pad2[0x28 - 0x10]; int m28; };

struct P501 { char pad[0xb4]; int mb4; };

extern "C" char DAT_0077271c;

extern "C" X5EC* FUN_0055ece4(void*, void*);

static inline void Apply(P501* p, void* a) {
    int v = p->mb4;
    if (v) {
        X5EC* x = FUN_0055ece4(&DAT_0077271c, a);
        if (x) { x->mc &= ~0x800u; x->m28 = v; }
    }
}

extern "C" void FUN_0050134c(void* a, P501* p) {
    if (p) Apply(p, a);
}

struct G6FE9B0 { u8 m0; char p[3]; int m4; };

extern "C" G6FE9B0 DAT_006fe9b0;

struct G771574 { char pad[8]; int m8; int mc; void* m10; };

extern "C" G771574 DAT_00771574;

extern "C" void FUN_001570d0(void*, int);

extern "C" void FUN_0056a9d4(int v) {
    G6FE9B0* g = &DAT_006fe9b0;
    g->m4 = v;
    if (!v && g->m0) {
        G771574* t = &DAT_00771574;
        FUN_001570d0(t->m10, t->m8);
        FUN_001570d0(t->m10, t->mc);
        g->m0 = 0;
    }
}

struct Ctx3CE { int m0, m4; VX* m8; };

struct O3CE { int m0; Ctx3CE* m4; char m8[0x344 - 8]; char m344[0x63d - 0x344]; u8 m63d; };

extern "C" void FUN_00118f38(VX*);

extern "C" void FUN_003bb95c(void*);

extern "C" void FUN_003e8d74(void*);

extern "C" bool FUN_003cec00(O3CE* o) {
    bool r;
    if (o->m63d) r = false;
    else { int z = 0; FUN_00118f38(o->m4->m8); o->m4->m8->v38(z); FUN_003bb95c(o->m8); FUN_003e8d74(o->m344); r = true; }
    return r;
}

struct E228 { char pad[0x20]; u8 f; char p[0x228 - 0x21]; };

struct O42D { E228* m0; E228 local[7]; int pad; unsigned id; };

static inline E228* Get42D(O42D* o) {
    unsigned k = o->id;
    if (k >= 12) { unsigned j = k - 12; return (E228*)((char*)&o->local[0] + j * sizeof(E228)); }
    if (k < 2) return &o->m0[k];
    return 0;
}

extern "C" void FUN_0042d150(O42D* o, bool on) {
    E228* e = Get42D(o);
    if (on) e->f |= 4; else e->f &= ~4;
}
