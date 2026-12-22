// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned int u32;
struct N13 {
    char p[0x64];
    int group;
};
extern "C" N13* FUN_0013cc5c(N13* n, u32 hash, int group);
struct I3b79 {
    char p[8];
    N13* root;
};
struct X3be;
struct VT3be {
    char p[0x38];
    void (*f38)(X3be*, int);
};
struct X3be {
    VT3be* vt;
};
struct O3bef {
    int m0;
    I3b79* m4;
};
static inline X3be* Ch(N13* b, u32 i) {
    return (X3be*)FUN_0013cc5c(b, 0x99741481, i);
}
static inline N13* Rt(O3bef* o) {
    return FUN_0013cc5c(o->m4->root, 0x09382619, o->m4->root->group);
}

// --- 0x3BEFF4: passes a value to each of the eight child widgets of a layout node
extern "C" void FUN_003beff4(O3bef* o, int v) {
    N13* base = Rt(o);
    for (int i = 0; (u32)i < 8; i++) {
        X3be* x = Ch(base, i);
        if (x) x->vt->f38(x, v);
    }
}
typedef unsigned char u8;
struct O {
    char p[0x3bd4];
    int x;
    int X() const {
        return x;
    }
};
extern const int DAT_005e31a0[];
extern "C" int FUN_0058a318(int, int);
static inline bool Has(int m, int k) {
    return FUN_0058a318(m, k) != 0;
}
struct K8 {
    int a, b;
};

// --- 0x592E9C: first of six listed ids the object's holder has, or -1
extern "C" int FUN_00592e9c(O* o) {
    union {
        K8 w;
        u8 b[8];
    }
    ;
    w = *(const K8*)(DAT_005e31a0 + 3);
    for (u32 i = 0; i < 6; i++) {
        if (Has(o->x, b[i])) return b[i];
    }
    return -1;
}
struct A {
    char p[0x64];
    int f64;
};
struct B {
    char p[0x48];
    void* f48;
    char q[0x4ac-0x4c];
    int f4ac;
};
extern "C" void* FUN_0053bbd4(void*);
extern "C" int FUN_0049b3cc(int, int);
extern int DAT_006fbee0, DAT_006fbeec;
static inline bool Lt(const u32& a, const u32& b) {
    return a < b;
}

// --- 0x3B2198: keeps the voice/scene id of the current event object up to date for the first slot
extern "C" void FUN_003b2198(A* o, u32 b, int c, B* d) {
    int v = o->f64;
    if (Lt(0, b)) return;
    if (FUN_0053bbd4(o) == d->f48) v += DAT_006fbee0;
    d->f4ac = FUN_0049b3cc(DAT_006fbeec, v);
}
typedef unsigned short u16;
struct W {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    char p[0x140];
    u16 x144;
};
struct G {
    char p[0xa71];
    u8 x;
    char q[6];
    int n;
};
extern G* DAT_006fced8;
extern "C" W* LoadWord_50(void*);
extern "C" void FUN_004f28cc(W*);
extern "C" void FUN_004f2748(W*);
static inline void On(W* w) {
    FUN_004f28cc(w);
    w->a4();
}
static inline void Of(W* w) {
    FUN_004f2748(w);
    w->a3();
}
static inline bool Ao(W* w, G* g) {
    return w->x144 != 0 && g->n == 200;
}
static inline bool Bo(W* w, G* g) {
    return w->x144 == 0 && g->n == 300;
}
static inline void Up(G* g, W* w) {
    if (!w) return;
    if (g->x) {
        if (Ao(w, g)) {
            On(w);
            return;
        }
        do {
            if (!Bo(w, g)) return;
        }
        while (0);
    }
    else if (w->x144 != 0) return;
    Of(w);
}

// --- 0x435960: opens or closes a widget depending on the global mode counter (200 opens, 300 closes)
extern "C" int FUN_00435960(void* o) {
    G* g = DAT_006fced8;
    int r = 0;
    Up(g, LoadWord_50(o));
    return r;
}
