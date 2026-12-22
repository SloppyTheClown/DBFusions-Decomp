// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct L {
    virtual void w00();
    virtual void w01();
    virtual void w02();
    virtual void w03();
    virtual void w04();
    virtual void w05();
    virtual void w06();
    virtual void w07();
    virtual void w08();
    virtual void w09();
    virtual void w0a();
    virtual void w0b();
    virtual void w0c();
    virtual void w0d();
    virtual void Show(int);
};
struct Nd {
    char p[8];
    L* l;
};
struct Pn {
    int z;
    Nd* n;
};
struct G {
    char p[0x14];
    Nd* a;
    char q[0x650 - 0x18];
    Nd* c;
    char r[0x6a0 - 0x654];
    Nd* d;
};
struct Cf {
    char p[0xc];
    u8 on;
};
struct O {
    char p[8];
    Cf* c;
    int z[2];
    Pn* a;
    Pn* b;
};
extern G* DAT_006fdd78;
extern "C" void FUN_00118f38(L*);
extern "C" void FUN_003e17f4(O*);
extern "C" void FUN_003dcda4(Pn*, bool);
extern "C" void FUN_0035ef44(Nd*, int, int);
static inline void One(Nd*& n, int v) {
    FUN_00118f38(n->l);
    n->l->Show(v);
}
inline void Sh0(int v) {
    G* g = DAT_006fdd78;
    One(g->a, v);
    g = DAT_006fdd78;
    One(g->c, v);
    g = DAT_006fdd78;
    One(g->d, v);
}
static inline void Hide(Pn* p, int v) {
    One(p->n, v);
}
static inline void Shw(Pn* p, int v) {
    int k = v;
    p->n->l->Show(k);
}
static inline void An(Pn* p, int a, int b) {
    FUN_0035ef44(p->n, a, b);
}
static inline void A1(O* o) {
    Hide(o->a, 0);
    Shw(o->b, 1);
    An(o->b, 2, 0);
    An(o->b, 0, 0);
}
static inline void A2(O* o) {
    Shw(o->a, 1);
    Hide(o->b, 0);
    An(o->a, 2, 0);
    An(o->a, 0, 0);
}
static inline void A3(O* o) {
    Shw(o->a, 1);
    An(o->a, 2, 0);
    An(o->a, 0, 0);
    Hide(o->b, 0);
}
static inline void Be(O* o) {
    if (!o->c) {
        FUN_003dcda4(o->a, 1);
        A3(o);
        return;
    }
    FUN_003dcda4(o->a, 0);
    if (!o->c->on) {
        A2(o);
        return;
    }
    A1(o);
}

// --- 0x3E18C0: show/hide the panels for the current state and start their animations (Sh0 must be an extern-linkage inline)
extern "C" int FUN_003e18c0(O* o) {
    Sh0(0);
    FUN_003e17f4(o);
    Be(o);
    return 1;
}
