// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
struct Q {
    int w;
};
struct Big {
    char p[0xf54];
    Q q;
    Q* Gq() {
        return &q;
    }
};
struct N {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void Show(int);
    char p[0x60];
    int x64;
};
struct Ctx {
    Big* o;
    int h;
    N* n;
    Big* O() {
        return o;
    }
    int H() {
        return h;
    }
};
extern "C" int FUN_0013680c(Q*, const char*, int, int);
inline int Go(Q* q, const char* s, int h, int z = 0) {
    int r = FUN_0013680c(q, s, h, z);
    return r;
}
struct O {
    int a;
    Ctx* c;
    int t[3];
};
extern "C" O* FUN_00387878(O*);
extern const char FUN_00387528[];
extern const char FUN_00387550[];

// --- 0x387E74: stores the context, loads two textures and builds the rest
extern "C" O* FUN_00387e74(O* o, Ctx* c) {
    o->c = c;
    Q* q = c->O()->Gq();
    int h = c->H();
    o->t[0] = Go(q, FUN_00387528, h);
    o->t[1] = Go(q, FUN_00387550, h);
    return FUN_00387878(o);
}
extern const char FUN_0038be10[];
extern const char FUN_0038be30[];
extern const char FUN_0038be54[];

// --- 0x38BF24: stores the context and loads three textures
extern "C" int FUN_0038bf24(O* o, Ctx* c) {
    o->c = c;
    Q* q = c->O()->Gq();
    int h = c->H();
    o->t[0] = Go(q, FUN_0038be10, h);
    o->t[1] = Go(q, FUN_0038be30, h);
    return o->t[2] = Go(q, FUN_0038be54, h);
}
