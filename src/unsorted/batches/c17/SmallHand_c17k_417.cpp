// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Q {
    virtual void v00();
};
struct P {
    virtual void v00();
    int z[24];
    int x64;
};
struct O {
    char p[0x70];
    P* x70;
    char q[0x10];
    u8 a : 1, b : 1, c : 6;
};
extern "C" Q* FUN_0053bbd4(P*);
typedef void (*Fn)(Q*, int);
static inline void Part0_3f48cc(P* p, bool a, O*& o, bool b) {
    o->x70 = p;
    o->a = a;
    o->b = b; if (b) { int id = p->x64; if (id != -1) { Q* q = FUN_0053bbd4(p);
            (*(Fn**)q)[0x27](q, id); } }
}

// --- 0x3F48CC
extern "C" void FUN_003f48cc(O* o, P* p, bool a, bool b) {
    Part0_3f48cc(p, a, o, b);
}
