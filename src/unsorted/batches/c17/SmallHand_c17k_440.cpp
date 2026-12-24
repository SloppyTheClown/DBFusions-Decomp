// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct B {
    u8 a : 2;
    u8 on : 1;
    u8 b : 5;
};
struct N1 {
    char p[0x24];
    B* b;
};
template <class T> static inline const T& Ref(const T& x) {
    return x;
}
struct O {
    char p[0x13c];
    N1* n;
    char q[0x26a4 - 0x140];
    int t;
    char r[0x2704 - 0x26a8];
    u32 st;
    char s[8];
    int next;
    char u[8];
    int a;
    int z1;
    int b;
    char v[0x274c - 0x2728];
    int c[7];
    u8 f8, f9, fa;
};
static inline int On(O* o) {
    int f = Ref(o->n->b->on);
    return f;
}
static inline void Next(O* o) {
    o->st = o->next;
}

// --- 0x416D80: state step of the menu: when the current state is one of the known ones and the node's on bit is set, marks the entry or clears the timer and goes to the next state
extern "C" void FUN_00416d80(O* o) {
    const int& one = 1; const int& z = 0; const int& s = o->st;
    if (s == o->a) { if (On(o)) { o->f8 = 1; o->f9 = 1; } }
    else if (s == o->b) { if (On(o)) { o->fa = 1; o->f9 = 0; Next(o); } }
    else if (s == o->c[0] || s == o->c[1] || s == o->c[2] || s == o->c[3]) { if (On(o)) { o->t = 0; Next(o); } }
    else if (s == o->c[4]) { if (On(o)) { o->t = 0; Next(o); } }
    else if (s == o->c[6]) { if (On(o)) { o->t = 0; Next(o); } }
}
