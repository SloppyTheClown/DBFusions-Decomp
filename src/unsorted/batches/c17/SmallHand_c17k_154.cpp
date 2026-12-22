// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct Lk {
    Lk* a;
};
struct V {
    virtual void v0();
    virtual void v1();
};
struct Nn : V, Lk {
    Lk* first;
    Lk* sib;
    char p[0x54];
    int x64;
    inline void Km();
};
struct O {
    int x0, x4;
    Lk* first;
    char p[0x3f0];
    void* x3fc;
    void* x400;
    char q[0xec];
    int x4f0;
    void* x4f4;
    void* x4f8;
    void* x4fc;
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
inline void Nn::Km() {
    FUN_0056ba20((char*)this + 4, 0);
    De(this);
}

// --- 0x54B880: destroys all child nodes whose id is not -1, frees five buffers
extern "C" void FUN_0054b880(O* o) { for (Nn* n = Cv(o->first), *nx; n; n = nx) { nx = Cv(n->sib); if (n->x64 != -1) { Nn* q = n; FUN_0056ba20((char*)q + 4, 0); De(q); } }
    if (o->x3fc) { FUN_003006c8(o->x3fc); o->x3fc = 0; } if (o->x400) { FUN_003006c8(o->x400); o->x400 = 0; } if (o->x4f4) { FUN_003006c8(o->x4f4); FUN_003006c8(o->x4f8); FUN_003006c8(o->x4fc); o->x4f4 = 0; o->x4f8 = 0; o->x4fc = 0; } o->x4f0 = 0; }
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    bool Z() const {
        return x == 0.0f && y == 0.0f && z == 0.0f;
    }
};
struct X;
struct Vt {
    void* f[0x4c / 4];
    void (*v13)(X*);
};
struct X {
    Vt* vt;
    char p[0x250];
    u8 k;
    char q[0x26c - 0x255];
    V3 v;
};
extern "C" void FUN_004e4988(X*);
extern "C" void FUN_004e6554(X*, X*, int);
static inline void Hit(X* p, X* q) {
    if (!p->v.Z()) {
        FUN_004e6554(p, q, 0);
    }
    else if (!q->v.Z()) {
        FUN_004e4988(q);
        q->vt->v13(q);
    }
}

// --- 0x4EBCB0: two actors, the kind 2 one first: moving one hits the other, else the other is stopped and reset
extern "C" void FUN_004ebcb0(void*, X* a, X* b) {
    if (a->k == 2) Hit(a, b);
    else Hit(b, a);
}
