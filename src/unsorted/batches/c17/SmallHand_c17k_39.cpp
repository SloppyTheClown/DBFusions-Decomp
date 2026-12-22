// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
extern "C" int FUN_0058a4f0(void*, int);
extern "C" void FUN_00410b6c(void*);
struct O {
    int p[12];
    int k;
    int n;
    int e[2];
    int x40;
};
static inline void Push(O* o, int e) {
    if (e) {
        o->e[o->n] = e;
        o->n = o->n + 1;
    }
}

// --- 0x41178C: changes the kind of a list and pushes its first entry
extern "C" void FUN_0041178c(O* o, int a) {
    if (o->k == a) return;
    o->k = a;
    o->n = 0;
    o->x40 = 0;
    if (a == 0x30000 || a == 0x80000 || a == 0x200000) a = 0;
    Push(o, FUN_0058a4f0(o, a));
    FUN_00410b6c(o);
}
