// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct S {
    int a[10], b[10], c[24];
};
struct B {
    char p[0x147c];
    S s;
};
struct O {
    char p[0x4988];
    B* b;
};
static inline int Mn(int v) {
    return v >= 1000 ? 999 : v;
}

// --- 0x46C4CC: copies the 0xb0 byte stat block in and clamps both 10-entry counters to 999
extern "C" void FUN_0046c4cc(O* o, S* s) {
    memcpy(&o->b->s, s, sizeof(S));
    for (int i = 0; i < 10; i++) {
        o->b->s.a[i] = Mn(o->b->s.a[i]);
        o->b->s.b[i] = Mn(o->b->s.b[i]);
    }
}
