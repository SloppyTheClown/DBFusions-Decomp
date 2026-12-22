// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" void* _ZnwjP4Heap(u32 n, void* h);
extern int DAT_006dcfe8;
extern int DAT_006fbf74[];
struct P4bc {
    int* vt;
    int z[30];
    void* h;
    int a, b, c, d;
    int e, f;
};

// --- 0x4BCA38: creates the singleton on first use
extern "C" void FUN_004bca38(void* h, int a) {
    if (DAT_006fbf74[1]) return;
    P4bc* p = (P4bc*)_ZnwjP4Heap(0x98, h);
    p->vt = &DAT_006dcfe8;
    p->a = 0;
    p->h = h;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    p->e = 0;
    p->f = a;
    __aeabi_memclr4(p->z, 0x78);
    DAT_006fbf74[1] = (int)p;
}
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
struct K8s {
    u16 t;
    s8 v;
    u8 p;
};
struct Cv {
    char p[8];
    float s, v0, t0;
    int q[2];
    float k;
};

// --- 0x50D388: signed byte keyframe segment: sets it up and returns the value at t as int
extern "C" void FUN_0050d388(Cv* o, K8s* k, int* out, float t) {
    o->v0 = k[0].v;
    o->k = (float)(k[1].v - k[0].v) / (float)(k[1].t - k[0].t);
    o->t0 = k[0].t;
    *out = (int)(o->v0 + o->k * (t - o->t0));
}
struct K8u {
    u16 t;
    u8 v;
    u8 p;
};

// --- 0x50D3F4: unsigned byte keyframe segment: sets it up and returns the value at t as int
extern "C" void FUN_0050d3f4(Cv* o, K8u* k, int* out, float t) {
    o->v0 = k[0].v;
    o->k = (float)(k[1].v - k[0].v) / (float)(k[1].t - k[0].t);
    o->t0 = k[0].t;
    *out = (int)(o->v0 + o->k * (t - o->t0));
}
struct Ob1d78c {
    u8 p0[0x100];
    int f100;
};
struct Nd1d78c {
    u8 p0[4];
    Nd1d78c* next;
    Ob1d78c* obj;
    u8 pc[0x1c - 0xc];
    int key;
    u8 p20[0x2c - 0x20];
    u8 flags;
    u8 p2d[3];
    int f30;
    int f34;
};
struct Mg1d78c {
    u8 p0[0xf4];
    Nd1d78c* head;
    u8 pf8[0x104 - 0xf8];
    int* tab;
    u8 p108[0x1cc - 0x108];
    int f1cc;
};
struct Rq1d78c {
    int f0;
    int key;
};
struct Tm1d78c {
    int a;
    int b;
};
extern "C" void FUN_0056b348(Tm1d78c* t, int v);
extern "C" int FUN_00596d88(Tm1d78c* t, int id);
extern "C" void FUN_005138b4(int v, float f);
extern "C" void FUN_00569854(Ob1d78c* o);
extern "C" void FUN_00535a3c(Ob1d78c* o, int* slot, int a, int b, int c);
extern "C" void FUN_00568bf4(Ob1d78c* o, int* slot, int a);
extern "C" void FUN_0056988c(Ob1d78c* o);
extern "C" void FUN_00513cb4(int v);
extern "C" void FUN_00569e54(Ob1d78c* o, float f);
extern "C" void FUN_0055d5d4(Ob1d78c* o, int a, int b);
static inline Nd1d78c* Find1d78c(Mg1d78c* m, int const& key) {
    for (Nd1d78c* n = m->head; n; n = n->next) {
        if (n->key == key) return n;
    }
    return 0;
}

// --- 0x51D78C: starts the requested motion on the node with the given key
extern "C" void FUN_0051d78c(Mg1d78c* m, Rq1d78c* r) {
    int key = r->key;
    Nd1d78c* n = Find1d78c(m, key);
    if (n) {
        Tm1d78c t;
        FUN_0056b348(&t, m->f1cc);
        int id = FUN_00596d88(&t, r->f0);
        if (id != -1) {
            float f = 0.0f;
            if (n->obj->f100) FUN_005138b4(n->obj->f100, f);
            FUN_00569854(n->obj);
            if (n->flags & 8) {
                Ob1d78c* ob = n->obj;
                FUN_00535a3c(ob, m->tab + id * 0x4d, 0, n->f30, n->f34);
            } else {
                FUN_00568bf4(n->obj, m->tab + id * 0x4d, 0);
            }
            FUN_0056988c(n->obj);
            FUN_00513cb4(n->obj->f100);
            FUN_00569e54(n->obj, f);
            FUN_0055d5d4(n->obj, 1, 1);
            n->flags |= 2;
        }
    }
}
