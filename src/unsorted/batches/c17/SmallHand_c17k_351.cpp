// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct T {
    char p[0xec];
    u8 f;
    void On() {
        f = 1;
    }
};
struct P {
    char p[0x17c];
    int id;
};
struct U {
    char p[0x76];
    u8 f;
    void On() {
        f = 1;
    }
};
struct E {
    P* p;
    U* u;
    int z[6];
    u8 on;
};
struct O {
    E e[5];
    int n;
};
struct Pr {
    int a;
    T* t;
};
struct G {
    char p[0x38];
    Pr r[1];
};
struct M {
    char p[0x33fcc];
    void* m;
};
extern "C" P* LoadWord_50(U*);
extern G* DAT_006fd724;
extern M* DAT_006fde94;
extern "C" void FUN_003554d4(void*, P*, int);
static inline void Do(O* o, u32 i, P* p, U* u) {  o->e[i].p = p;
    bool b = 1;
    o->e[i].u = u;
    o->e[i].on = 1;
    int id = p->id; if (id != -1) { Pr* q = &DAT_006fd724->r[id]; if (q) q->t->f = b; } P* k = o->e[i].p; if (k && DAT_006fde94 && DAT_006fde94->m) FUN_003554d4(DAT_006fde94->m, k, 0); U* v = o->e[i].u; if (v) v->f = b; o->n++; }

// --- 0x4635A0
extern "C" void FUN_004635a0(O* o_, U* u_) {
    U* u = u_;
    O* o = o_; for (u32 i = 0; i < 5; i++) { if (!o->e[i].on && LoadWord_50(u)) { Do(o, i, LoadWord_50(u), u); return; } } }
