// Game functions matched by hand (batch c17s, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct N {
    N* a;
    N* b;
};
struct G {
    int x0;
    int x4, x8;
    N* xc;
    N* x10;
};
struct Q {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
};
struct O {
    int x0;
    N n;
    char p[0x11];
    u8 b1d;
    char p1[0x11e];
    Q* q;
    char p2[0x13c];
    u8 b27c;
    char p3[0x27];
    int x2a4, x2a8;
};
extern void* DAT_006fef00;
extern void* DAT_006fc11c;
extern G* DAT_006fc118;
extern "C" int FUN_001245ac(void*, int, int);
extern "C" void FUN_00514c90(O*, int, int, int, void*);
extern "C" void FUN_004f2a78(O*, int);
extern "C" void FUN_004f2b04(O*, int);
extern "C" void FUN_00517f00(Q*, int, int);
extern "C" void FUN_00156ac8(void*, N*);
static inline void Go(G* g, O* o) { if (o->b1d == 2) { N* n = &o->n; if (n->a) n->a->b = n->b; else g->xc = n->b; if (n->b) n->b->a = n->a; else g->x10 = n->a; FUN_00156ac8(&g->x4, &o->n);
        o->b1d = 1; } }

// --- 0x4E5104: loads the two pending resources of an object and removes it from the wait list
extern "C" void FUN_004e5104(O* o) {
    if (o->b27c) return;
    if (o->x2a4) { int h = FUN_001245ac(DAT_006fef00, o->x2a4, 1);
        FUN_00514c90(o, 0x300000, h, 0, DAT_006fc11c);
        FUN_004f2a78(o, 1); }
    if (o->x2a8) { int h = FUN_001245ac(DAT_006fef00, o->x2a8, 1); if (h && o->q) { o->q->f4();
            FUN_00517f00(o->q, h, 0); } }
    o->b27c = 1;
    G* g = DAT_006fc118;
    Go(g, o);
    FUN_004f2b04(o, 1);
}
