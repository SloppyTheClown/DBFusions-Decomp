// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct S {
    char p[0x13c];
    void* x;
};
struct O {
    char p[0x14];
    S* s;
};
extern "C" void FUN_0042ea28(S*, int, int, int, int, int, int);

// --- 0x3BB91C: forwards a value to the owned object at +0x14 when its +0x13c handle is set
extern "C" void FUN_003bb91c(O* o, int a) {
    S* const& s = o->s;
    void* x = s->x;
    if (x) FUN_0042ea28(s, 0, a, 2, 0, 0, 1);
}
