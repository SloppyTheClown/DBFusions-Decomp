// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned short u16;
struct Kx {
    char p[0x20];
    int k;
};
struct Ex {
    u16 id;
};
struct Fx {
    int a;
    void* p;
};
struct O {
    int a;
    u32 k : 24;
    u32 h : 8;
};
extern void* DAT_006fbeec;
extern "C" void* FUN_00422ef0();
extern "C" Kx* FUN_0058eee8(void*, int);
extern "C" Ex* FUN_0059055c(void*, int, int);
extern "C" Fx* FUN_0058fecc(void*, u32);
extern "C" bool FUN_0048ac80(void*);
extern "C" void FUN_0040c8b4(O*, void*, int);
static inline Fx* Gf(u32 id) {
    return FUN_0058fecc(FUN_00422ef0(), id);
}
static inline void Pl(O* o, int k, int v) {
    Ex* e = FUN_0059055c(FUN_00422ef0(), k, 0);
    if (!e) return;
    Fx* f = Gf(e->id);
    if (!f) return;
    FUN_0040c8b4(o, f->p, v);
}

// --- 0x40CFA0: picks a sound/effect id for the object (table row, or one of two defaults) and starts it
extern "C" void FUN_0040cfa0(O* o) {
    Kx* x = FUN_0058eee8(FUN_00422ef0(), o->k);
    if (x) Pl(o, x->k, 1);
    else if (DAT_006fbeec && FUN_0048ac80(DAT_006fbeec)) Pl(o, 0x3d6d7828, 1);
    else Pl(o, 0xc8204347, 1);
}
typedef unsigned char u8;
struct N {
    int p0;
    N* next;
    N* f8;
    int fc;
    int p10[2];
    u8 type;
};
struct G {
    N* head;
};
extern "C" G* DAT_006fbd74;
static inline N* Fd(G* g, N* prev, int a) {
    if (g && g->head) {
        N* n = g->head;
        do {
            N* next = n->next;
            if (n->type == 1) {
                if (prev == 0 && n->fc == a) return n;
                if (n->f8 == prev) prev = 0;
            }
            n = next;
        }
        while (n);
    }
    return 0;
}

// --- 0x5940EC: walks a node chain and tells whether a node has the given owner
extern "C" int FUN_005940ec(int, int a, N* b) {
    G* g = DAT_006fbd74;
    N* p = 0;
    for (;;) {
        N* n = Fd(g, p, a);
        if (n == 0) return 0;
        if (n->f8 == b) return 1;
        p = n;
    }
}
struct Vt {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void Sh(int a);
};
struct En {
    int a, b;
    Vt* f8;
};
extern "C" int FUN_0035ef9c(En*);
extern "C" void FUN_0035f248(En*, int, int, int);
struct Ob {
    En* p[2];
    u8 b8;
    u8 b9;
    bool Dn(int i) {
        return FUN_0035ef9c(p[i]) != 0;
    }
};

// --- 0x3ACC80: two-object swap state step: starts/stops the current entry and moves to the next state
extern "C" void FUN_003acc80(Ob* o) {
    switch (o->b8) {
    case 1: case 4: {
            int a = o->b8 == 1 ? 0 : 1;
            if (FUN_0035ef9c(o->p[a])) o->b8 = a * 3 + 2;
            break;
        }
    case 3: case 6: {
            int a, b;
            if (o->b8 == 3) {
                b = 0;
                a = 1;
            }
            else {
                b = 1;
                a = 0;
            }
            if (FUN_0035ef9c(o->p[b])) {
                o->p[b]->f8->Sh(0);
                if (o->b9 == 0) {
                    o->p[a]->f8->Sh(1);
                    FUN_0035f248(o->p[a], 2, 0, 0);
                }
                o->b8 = a * 3 + 1;
            }
            break;
        }
    }
}
struct Bs {
    u8* b;
    u32 G(u32 i) const {
        u32 j = i >> 3;
        u32 s = i & 7;
        return (b[j] >> s) & 1;
    }
};
struct Bmp {
    u8 pad[0x18];
    u8* bits;
    Bs& Q() {
        return *(Bs*)&bits;
    }
    const u8* P() const {
        return bits;
    }
};
extern "C" float FUN_001706a4(float);
static inline int Rn(float x) {
    return (int)(x >= 0.0f ? FUN_001706a4(x + 0.5f) : -FUN_001706a4(0.5f - x));
}

// --- 0x490B0C: collision bitmap test: is the cell under a world position blocked
extern "C" u32 FUN_00490b0c(Bmp* o, float* v) {
    int x = Rn(v[0]) + 0x80;
    int z = Rn(v[2]) + 0x80;
    if ((u32)x >= 0x100 || z < 0 || z >= 0x100) return 1;
    const u8* b = o->P();
    u32 i = x + z * 256;
    u32 j = i >> 3;
    u32 s = i & 7;
    return (b[j] >> s) & 1;
}
struct K2 {
    char p[0x24];
    u32 id;
};
struct K {
    char p[0x14];
    K2* x14;
    char q[0x7e - 0x18];
    u8 b7e;
};
struct X {
    char p[0x74];
    int x74;
};
struct Rq {
    char p[0x10];
    int k[5];
};
extern void* DAT_006fcdf4;
extern "C" bool FUN_0047061c(void*, int);
extern "C" int FUN_0045c7ac(void*, Rq*, u8*, u8*, int);
extern "C" bool FUN_0045e498(void*, X*);

// --- 0x45BD54: checks whether a request's conditions (item flags, class id, five needed bits) are all met; zero as const int& local reused for the flag bytes
extern "C" bool FUN_0045bd54(void* t, K* a, X* x, Rq* r, int one, int z) {
    void* g = DAT_006fcdf4;
    if (!r || !g) return false;
    const int& no = 0;
    if (a && x && x->x74 && !a->b7e) {
        if (!a->x14 || a->x14->id != 0x4259be8a) return false;
    }
    if (one) {
        int k = r->k[4];
        if (k == 0 || k == -1) return false;
        if (!FUN_0047061c(g, k)) return false;
        return true;
    }
    u8 f = no, h = no;
    if (!FUN_0045c7ac(t, r, &h, &f, z)) {
        if (!f) return false;
    }
    if (f) {
        u32 n = 5;
        if (z) n = 4;
        for (u32 i = 0; i < n; i++) {
            int k = r->k[i];
            if (k != 0 && k != -1 && !FUN_0047061c(g, k)) return false;
        }
    }
    if (x && !FUN_0045e498(t, x)) return false;
    return true;
}
struct Node1cdc {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void Show(int on);
};
struct Child1cdc {
    u8 pad0[8];
    Node1cdc* node;
};
struct Sys1cdc {
    u8 pad0[0x2a14];
    int arg;
};
struct Link1cdc {
    u8 pad0[4];
};
struct Scene1cdc {
    u8 pad0[0x18];
    Sys1cdc* sys;
    u8 pad1c[0x88 - 0x1c];
    Link1cdc l88;
    u8 pad8c[0x6c8 - 0x8c];
    Link1cdc l6c8;
    Child1cdc* panel;
    SceneNode* n6d0;
    SceneNode* n6d4;
    SceneNode* n6d8;
    SceneNode* n6dc;
    SceneNode* n6e0;
    u8 pad6e4[0x16e8 - 0x6e4];
    Link1cdc l16e8;
    u8 pad16ec[0x2708 - 0x16ec];
    u8 ready;
};
extern "C" Child1cdc* FUN_003f2f10(Scene1cdc* o, u32 hash);
extern "C" void FUN_003ce654(Link1cdc* l, Child1cdc* c);
extern "C" void FUN_0035f2b8(Child1cdc* c, int k);
extern "C" void FUN_003ce434(Link1cdc* l, int on, int k);
extern "C" void FUN_003ced48(Link1cdc* l, Child1cdc* c, int k);
static inline Child1cdc* Ch(Scene1cdc* o, const u32& h) {
    return FUN_003f2f10(o, h);
}
static inline void Ef(Scene1cdc* o, const int& k, const u32& h) {
    Child1cdc* c = Ch(o, h);
    FUN_0035f2b8(c, k);
}

// --- 0x3C1CDC: constant 0 kept in r6 over the call: argument of an inline helper Ef(O* o, const u32& h, const int& k) { F(Ch(o, h), k); }
extern "C" void FUN_003c1cdc(Scene1cdc* o)
{
    Child1cdc* a = FUN_003f2f10(o, 0x1ed91fca);
    Child1cdc* b = FUN_003f2f10(o, 0xcd2d37ff);
    Child1cdc* c = FUN_003f2f10(o, 0x6dddf75f);
    Child1cdc* d = FUN_003f2f10(o, 0x15e6976f);
    Child1cdc* e = FUN_003f2f10(o, 0x7ea6fdf1);
    Child1cdc* f = FUN_003f2f10(o, 0x895f72a4);
    a->node->Show(0);
    b->node->Show(0);
    c->node->Show(0);
    d->node->Show(0);
    e->node->Show(0);
    f->node->Show(0);
    o->panel = b;
    o->n6d0 = FindSceneNode((SceneNode*)b->node, 0xb9fe731e);
    o->n6d4 = FindSceneNode((SceneNode*)b->node, 0x91862ab7);
    o->n6d8 = FindSceneNode((SceneNode*)b->node, 0x63ea58ee);
    o->n6dc = FindSceneNode((SceneNode*)b->node, 0xe9a807a7);
    o->n6e0 = FindSceneNode((SceneNode*)b->node, 0xc8eb8654);
    FUN_003ce654(&o->l16e8, d);
    Ef(o, 0, 0x6dddf75f);
    FUN_003ce434(&o->l6c8, 0, 3);
    FUN_003ce434(&o->l16e8, 0, 3);
    FUN_003ced48(&o->l88, e, o->sys->arg);
    o->ready = 1;
}
