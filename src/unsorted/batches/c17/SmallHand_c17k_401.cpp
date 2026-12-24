// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned short u16;
struct Pr {
    int a, b;
};
struct H {
    volatile u16 a[6];
};
struct K {
    H* h;
    Pr p[6];
};
struct O {
    char p[0x190];
    K* k;
    float t, d;
    K* k2;
    float t2, d2;
};
extern "C" void FUN_00511a70(Pr*, float);

// --- 0x51D2C4
extern "C" void FUN_0051d2c4(O* o, float dt) { if (o->d > 0) { if (o->k) { H* h = o->k->h; if (h->a[0] || h->a[1]) { __memory_changed(); if (h->a[0]) FUN_00511a70(&o->k->p[0], o->t); if (h->a[1]) FUN_00511a70(&o->k->p[1], o->t); } if (h->a[2] || h->a[3]) { if (h->a[2]) FUN_00511a70(&o->k->p[2], o->t); if (h->a[3]) FUN_00511a70(&o->k->p[3], o->t); } if (h->a[4]) FUN_00511a70(&o->k->p[4], o->t); if (h->a[5]) FUN_00511a70(&o->k->p[5], o->t); } if (o->t >= o->d) o->d = 0; else o->t += dt; }
    if (o->d2 > 0) { if (o->k2) { H* h = o->k2->h; if (h->a[0]) FUN_00511a70(&o->k2->p[0], o->t2); if (h->a[1]) FUN_00511a70(&o->k2->p[1], o->t2); if (h->a[2]) FUN_00511a70(&o->k2->p[2], o->t2); if (h->a[3]) FUN_00511a70(&o->k2->p[3], o->t2); } if (o->t2 >= o->d2) o->d2 = 0; else o->t2 += dt; } }
