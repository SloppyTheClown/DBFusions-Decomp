// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct Lk {
    void* vt;
    Lk *first, *sib;
};
struct Vb {
    virtual void v0();
    virtual void v1();
};
struct Nn : Vb, Lk {
    char p[0x64 - 0x10];
    int x64;
};
struct O {
    char p[8];
    Lk* first;
    char q[0x3fc - 0xc];
    void *x3fc, *x400;
};
extern "C" void FUN_005522c8(Nn*);
extern "C" void FUN_0056ba20(void*, int);
extern "C" void FUN_003006c8(void*);
static inline Nn* Cv(Lk* l) {
    return static_cast<Nn*>(l);
}
static inline void De(Nn* n) {
    Nn* c = Cv(n->first);
    if (c) {
        Nn* nx = Cv(c->sib);
        FUN_005522c8(c);
        while (nx) {
            Nn* nn = Cv(nx->sib);
            FUN_005522c8(nx);
            nx = nn;
        }
    }
    if (n) n->v1();
}

// --- 0x53CCEC: destroys all child nodes whose id is not -1, then frees the two buffers at +0x3fc and +0x400
extern "C" void FUN_0053ccec(O* o) { for (Nn* n = Cv(o->first), *nx; n; n = nx) { nx = Cv(n->sib); if (n->x64 != -1) { Nn* q = n; FUN_0056ba20((char*)q + 4, 0); De(q); } }
    if (o->x3fc) { FUN_003006c8(o->x3fc); o->x3fc = 0; } if (o->x400) { FUN_003006c8(o->x400); o->x400 = 0; } }
