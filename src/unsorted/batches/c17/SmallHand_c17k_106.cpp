// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct O {
    int a, b;
    u32 h;
    u8 on;
    char q[0xf];
    int k;
    char r[0x14];
    u32 n;
};
struct G {
    char p[0x448];
    int s;
};
extern G* DAT_006fd868;
extern "C" int FUN_00479ba4(O*, int);
extern "C" void FUN_004fce34(int, u32);
static inline void Pl(O* o, u32 h, const int& z) {
    if (!o->on) {
        FUN_004fce34(DAT_006fd868->s, z);
        o->h = h;
        o->on = 1;
    }
}

// --- 0x47B228: when the state check passes, starts one of two sounds once depending on the current mode while its counter is below two
extern "C" int FUN_0047b228(O* o) {
    if (!FUN_00479ba4(o, 3)) return 1;
    switch (o->k) {
    case 1: if (o->n >= 2) return 1;
        Pl(o, 0xe2a8840c, 0);
        return 0;
    case 3: if (o->n >= 2) return 1;
        Pl(o, 0xe5c54015, 0);
        return 0;
    }
    return 1;
}
struct H {
    void (*f)(H*);
    int n;
};
struct St {
    int a, b;
    H* h;
};
struct N {
    int k, v;
    N* l;
    N* r;
    St s;
};
struct T {
    int a;
    N* free;
};
extern "C" void FUN_00301fac(H*);
extern "C" void _ZN2nn3nex6StringD1Ev(St*);
extern "C" void FUN_005d2500(T* t, N* n);
static inline void Rel(St* s) {
    H* h = s->h;
    if (h) {
        h = (H*)((char*)h - 8);
        if (h->f) h->f(h);
        else FUN_00301fac(h);
    }
}
static inline void Push(T* t, N* e) {
    e->r = t->free;
    St* s = &e->s;
    Rel(s);
    _ZN2nn3nex6StringD1Ev(s);
    t->free = e;
}

// --- 0x5D2500: frees a string tree node by node: right side first, each node is released and put on the free list
extern "C" void FUN_005d2500(T* t, N* n) {
    if (!n) return;
    do {
        FUN_005d2500(t, n->r);
        N* l = n->l;
        Push(t, n);
        n = l;
    }
    while (n);
}
