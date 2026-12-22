// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned short u16;
struct N {
    char p[0xc];
    int c;
    char q[0xc];
    int x1c;
    char r[0xc];
    int x2c;
};
struct T {
    char p[0xb8];
    N* n;
};
struct W {
    char p[0xd4];
    void* n;
};
struct A3 {
    int a, b, c;
    A3(int x, int y, int z) : a(x), b(y), c(z) {
    }
};
struct O {
    char p[0x146];
    u16 f;
    W* w;
    char q[0x1b8-0x14c];
    int on;
    T* t;
    void* x;
    W* Gw() {
        return (f & 0x200) ? w : 0;
    }
};
extern "C" void FUN_0055f7c8(void*, void*);
extern "C" void FUN_005157bc(O*, const A3&);

// --- 0x4718CC: stops an active effect: detaches its node, copies three values of the target back and clears the links
extern "C" void FUN_004718cc(O* o) {
    if (o->on) {
        void* n = o->Gw()->n;
        if (n) FUN_0055f7c8(n, o->x);
        if (o->t) {
            N* m = o->t->n;
            int y = m->x1c;
            int x = m->c;
            int z = m->x2c;
            A3 a(x, y, z);
            FUN_005157bc(o, a);
        }
        o->t = 0;
        o->on = 0;
        o->x = 0;
    }
    o->t = 0;
}
