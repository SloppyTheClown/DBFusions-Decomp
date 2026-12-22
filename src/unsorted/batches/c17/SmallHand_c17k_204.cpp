// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct N;
extern int DAT_006fe9b8;
extern "C" N* FUN_0013cc5c(int, u32, int);
extern "C" void FUN_0013cc0c(N*, u32, int, int, int);
struct Q {
    char p[0x64];
    int g;
};
struct Child {
    char p[8];
    Q* n;
};
struct P {
    N* a;
    N* b;
    P(N* x, N* y) : a(x), b(y) {
    }
    P() {
    }
    void Pl(u32 h) {
        FUN_0013cc0c(a, h, 1, 0, DAT_006fe9b8);
    }
};
struct O {
    int m0;
    Child* m4;
    int m8;
    P p;
    void Set(P q) {
        p = q;
    }
};
static inline N* Fq(Q* c, u32 h) {
    return FUN_0013cc5c((int)c, h, c->g);
}

// --- 0x3AC658: pair struct with ctor (`o->p = P(a, b)` gives strd), first lookup through a helper that takes the node
extern "C" void FUN_003ac658(O* o, Child* c) {
    N* a = Fq(c->n, 0xba9ebb87);
    N* b = Fq(c->n, 0x5ee71e61);
    o->p = P(a, b);
    o->p.Pl(0x61673ae7);
    o->m4 = c;
}
