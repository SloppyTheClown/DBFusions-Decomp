// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct N;
extern int DAT_006fe9b8;
extern "C" N* FUN_0013cc5c(void*, u32, int);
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
static inline N* Fd(Child* c, u32 h) {
    return FUN_0013cc5c(c->n, h, c->n->g);
}
static inline N* Fq(Q* c, u32 h) {
    return FUN_0013cc5c(c, h, c->g);
}
static inline P Mk(Child* c) {
    return P(Fq(c->n, 0xba9ebb87), Fq(c->n, 0x5ee71e61));
}
struct O { int m0; Child* m4; int m8; P p; char q[12]; N* m20; N* m24; void Rest(Child* c) { m4 = c; m20 = Fd(c, 0xf01d57fe); m24 = Fd(c, 0xd8feed7f); } void R2() { m20 = Fd(m4, 0xf01d57fe); m24 = Fd(m4, 0xd8feed7f); }
    void Fst(Child* c) { N* a = Fq(c->n, 0xba9ebb87); N* b = Fq(c->n, 0x5ee71e61); p = P(a, b); p.Pl(0x61673ae7); } void Fs2(Q* n, Child* c) { N* a = Fq(n, 0xba9ebb87); N* b = Fq(c->n, 0x5ee71e61); p = P(a, b); p.Pl(0x61673ae7); } };

// --- 0x3AC7B4: inline member (o,c) does both lookups + pair store + play, second inline member the rest
extern "C" void FUN_003ac7b4(O* o, Child* c) {
    o->p = Mk(c);
    o->p.Pl(0x61673ae7);
    o->Rest(c);
}
