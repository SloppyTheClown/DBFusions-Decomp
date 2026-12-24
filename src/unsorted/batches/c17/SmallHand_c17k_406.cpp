// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct W {
    char p[0x170];
    u8 f;
};
struct N {
    int a, b;
    W* w;
};
struct Gs {
    u8 st;
    int v;
};
struct A88 {
    int a;
};
struct O {
    char p[0x88];
    A88 s;
    N* n;
    u8 st;
    u32 t;
    int v;
};
extern Gs DAT_006fe130;
extern "C" void FUN_003d2064(O*);
extern "C" void FUN_003e0c24(A88*);
extern "C" void FUN_003f2948(O*, int, u8);
extern "C" int FUN_0035ef9c(N*);
extern "C" void FUN_0035ef44(N*, int, int);
extern "C" void FUN_003e0d10(A88*, int);
extern "C" void FUN_003f3494(O*);
static inline bool Done(N*& n) {
    if (FUN_0035ef9c(n)) return true;
    if (!(n->w->f & 1)) return true;
    return false;
}
static inline void Play(N* n, u16 a, int b) {
    FUN_0035ef44(n, a, b);
}
static inline void End(O* o) { FUN_003f2948(o, -1, 1);
    o->st = 0; }

// --- 0x3D21C8
extern "C" void FUN_003d21c8(O* o) {  if (DAT_006fe130.v) { o->st = 4;
        o->v = DAT_006fe130.v;
        DAT_006fe130.v = 0; } FUN_003d2064(o);
    switch (o->st) { case 0: break; case 1: if (DAT_006fe130.st == 1) { FUN_003e0c24(&o->s);
            o->st = 2; } else if (DAT_006fe130.st == 2) { End(o); } break;
    case 2: if (!Done(o->n)) break; o->t = 0;
        o->st = 3; break;
    case 3: if (++o->t < 0x1e) break; fin: End(o); break;
    case 4: Play(o->n, Id(4), 0);
        Play(o->n, Id(0), 0);
        o->st = 5; break;
    case 5: if (!Done(o->n)) break; o->st = 6; break;
    case 6: Play(o->n, Id(2), 0);
        Play(o->n, Id(0), 0);
        FUN_003e0d10(&o->s, o->v);
        o->st = 7; break;
    case 7: if (!Done(o->n)) break; o->st = 1; break; }
    FUN_003f3494(o); }
