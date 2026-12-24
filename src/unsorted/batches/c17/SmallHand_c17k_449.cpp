// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned char u8;
struct Pos56d {
    int lo, hi;
    void Set(int a, int b) {
        lo = a;
        hi = b;
    }
};
struct O56d {
    volatile int m0, m4, state, mc;
    int mode;
    volatile u8 m14, m15;
    Pos56d pos;
};

// --- 0x56D0E8: starts the play state with mode 2: does nothing when it already runs, otherwise clears the state and stores the start position
extern "C" void FUN_0056d0e8(O56d* o, int a) {
    if (o->state == 1) return;
    o->m0 = 0;
    o->m4 = 0;
    o->mc = 0;
    o->state = 0;
    o->mode = 2;
    o->m14 = 0;
    o->m15 = 0;
    o->pos.Set(-1, a);
}

// --- 0x56D128: the same with mode 1 (neighbour of 56d0e8, not on the list)
extern "C" void FUN_0056d128(O56d* o, int a) {
    if (o->state == 1) return;
    o->m0 = 0;
    o->m4 = 0;
    o->mc = 0;
    o->state = 0;
    o->mode = 1;
    o->m14 = 0;
    o->m15 = 0;
    o->pos.Set(-1, a);
}
