// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct S {
    char p[0x2530];
    int st;
    bool a, b;
};
struct O {
    char p[0x4988];
    S* s;
};
extern void* DAT_006fd720;
extern "C" void FUN_00451b04(void*, int, u32);
extern "C" void FUN_0011e944(O*);
inline void All(void* p) {
    if (p) for (u32 i = 0; i < 7; i++) FUN_00451b04(p, i, 1);
}
static inline void Part0_46c71c(O* o) {
    o->s->a = true;
    All(DAT_006fd720);
    S* s = o->s; if (s) s->st = 3; FUN_0011e944(o);
    o->s->b = true;
}

// --- 0x46C71C
extern "C" void FUN_0046c71c(O* o, int on) {
    if (!on) return;
    if (!(!o->s->b)) {
        Part0_46c71c(o);
    }
}
