// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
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
struct Hd {
    char p[0xc];
    u8 on;
};
struct O {
    int x[2];
    Hd* h;
    int y[2];
    P* a;
    P* b;
};
extern "C" int FUN_0035ef9c(M*);
extern "C" void FUN_00118f38(N*);
inline void Sh(P* p, int v = 0) {
    FUN_00118f38(p->m->s);
    p->m->s->Show(v);
}

// --- 0x3E157C: shows both messages once neither is still busy
extern "C" int FUN_003e157c(O* o) {
    P* p;
    if (o->h && o->h->on) {
        p = o->b;
        if (FUN_0035ef9c(p->m) == 0) goto b;
        goto n;
    }
    p = o->a;
    if (FUN_0035ef9c(p->m) == 0 && (p->m->s->fl & 1)) goto r;
    goto n;
    b: if (p->m->s->fl & 1) {
        r: return 0;
    }
    n:;
    Sh(o->a);
    Sh(o->b);
    return 1;
}
