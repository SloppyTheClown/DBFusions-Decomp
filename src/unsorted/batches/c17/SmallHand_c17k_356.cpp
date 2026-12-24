// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned char u8;
struct N {
    virtual void w0();
    virtual void w4();
    virtual void w8();
    virtual void wc();
    virtual void w10();
    virtual void w14();
    virtual void w18();
    virtual void w1c();
    virtual void w20();
    virtual void w24();
    virtual void w28();
    virtual void w2c();
    virtual void w30();
    virtual void w34();
    virtual void Show(int);
    char p[0x16c];
    u8 fl;
};
struct M {
    int x[2];
    N* s;
};
struct P {
    int x;
    M* m;
};
struct G {
    P a, b, c;
    char p[0x64c - 0x18];
    P d;
};
struct O387d0c;
struct O {
    char p[0x14];
    P* a;
    O387d0c* b;
};
extern G* DAT_006fdd78;
extern "C" void FUN_00118f38(N*);
extern "C" void FUN_00387d0c(O387d0c*);
extern "C" void FUN_0035ef44(M*, int, int);
inline void Sh(M*& p, int v) { FUN_00118f38(p->s);
    p->s->Show(v); }
inline void St(M* m, int v) {
    m->s->Show(v);
}

// --- 0x3C281C
extern "C" int FUN_003c281c(O* o) { G* g = DAT_006fdd78;
    int const& z = 0;
    Sh(g->a.m, z);
    Sh(g->b.m, z);
    g = DAT_006fdd78;
    Sh(g->c.m, z);
    g = DAT_006fdd78;
    Sh(g->d.m, z);
    FUN_00387d0c(o->b);
    St(o->a->m, 1);
    FUN_0035ef44(o->a->m, IdR(2), 0); return 1; }
