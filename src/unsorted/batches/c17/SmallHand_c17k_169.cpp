// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Nd {
    int k, v;
    int x;
    Nd* n;
};
struct Mg {
    char p[0x9a8];
    char a[0x10];
    char b[4];
};
struct O {
    void* h;
    int x4;
    void* x8;
    char p[0x40 - 0xc];
    u32 fl;
    char q[0x5c - 0x44];
    void* x5c;
    char r[0x150 - 0x60];
    Mg* m;
    Nd* l;
    int y[2];
    O* c;
};
extern "C" void FUN_0016d054(O*);
extern "C" void FUN_001575d4(void*, int, int);
extern "C" void FUN_00157468(void*, Nd*);
extern "C" void FUN_001238a0(void*);
extern "C" void FUN_001570d0(void*, void*);
static inline void Ub(char* a, Nd* e) {
    FUN_001575d4(a, e->v, e->k == 0);
}

// --- 0x50FAE4: walks the pending-event list, reports each entry to the manager, then releases it
extern "C" void FUN_0050fae4(O* o) {
    FUN_0016d054(o);
    o->x4 = 0;
    if (o->fl & 0x100000) {
        FUN_0050fae4(o->c);
        operator delete(o->c);
        o->fl &= ~0x100000;
        o->c = 0;
    }
    else o->c = 0;
    if (o->m) {
        while (o->l) {
            Nd* e = o->l;
            Mg* m = o->m;
            Nd* n = e->n;
            Ub(m->a, e);
            char* b = o->m->b;
            FUN_00157468(b, o->l);
            o->l = n;
        }
    }
    else if (o->x8) {
        FUN_001238a0(o->x8);
        operator delete(o->x8);
    }
    if (o->x5c) {
        FUN_001570d0(o->h, o->x5c);
        o->x5c = 0;
    }
}
