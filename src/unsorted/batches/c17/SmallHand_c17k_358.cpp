// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct XY {
    int x, y;
};
struct Sz {
    char p[0x68];
    XY v68;
};
struct Nd {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(int k);
};
struct Ch {
    int a;
    int b;
    Nd* n;
};
struct Ele {
    int a, b;
    Sz* sz;
    char p[0x100];
    u32 id;
};
struct Rs {
    char p[0x15bc];
    char tab[4];
};
struct Sc {
    char p[0x18];
    Rs* rs;
    char q[0x20];
    Ele* e[12];
    Ele* G(u32 i) const {
        return e[i];
    }
    Ele* const& H(u32 i) const {
        return e[i];
    }
    Ele* K(u32 i) const {
        Ele* const* q = e + i;
        return *q;
    }
};
struct S1 {
    int a;
    Ch* c;
    char p[0x638];
};
struct S2 {
    int a;
    Ch* c;
    int b;
};
struct Pn {
    int a, b;
    Sc* sc;
    Ele* l[12];
    XY pos[12];
    int z;
    int k[4];
};
extern "C" Ch* FUN_003f2f10(Sc*, u32);
extern "C" void FUN_003ced48(S1*, Ch*, int);
extern "C" void FUN_00118f38(Nd*);
extern "C" void FUN_003f1dc4(void*, u32, int*);
extern "C" void FUN_0039d554(S2*, int);
extern "C" void FUN_003d8304(S2*, int);
extern "C" void* FUN_004f562c();
extern "C" int FUN_00594ac4(void*);
extern "C" int FUN_00594b4c(void*);
struct O {
    int a;
    Sc* sc;
    int b;
    S1 s1;
    S1 s2;
    S2 t1, t2, t3;
    Ch* cb0;
    char q0[0xd50 - 0xcb4];
    int d50;
    u8 d54, d55, d56;
    char q1[0xe18 - 0xd57];
    Pn pn;
    char q2[0x53eb - 0xe18 - sizeof(Pn)];
    u8 bb;
    u16 hh;
};
static inline void Hd(Ch* const& c, int k) { FUN_00118f38(c->n);
    c->n->Show(k); }
static inline void In(Pn* p, Sc* sc) { p->sc = sc; for (u32 i = 0; i < 12; i++) { Ele* e = p->sc->H(i); if (e && (e->id == 0x83779699 || e->id == 0x706155c1)) { p->l[i] = e;
            p->pos[i] = e->sz->v68; } }
    char* t = p->sc->rs->tab;
    FUN_003f1dc4(t, 0xb72e270, &p->k[0]);
    FUN_003f1dc4(t, 0x867aef85, &p->k[1]);
    FUN_003f1dc4(t, 0x196db444, &p->k[2]);
    FUN_003f1dc4(t, 0x9465b9b1, &p->k[3]); }
extern "C" void* memset(void*, int, unsigned int);
static inline void Part0_3f6db8(O* o) {
    Hd(o->t1.c, 0);
    Hd(o->t2.c, 0);
    Hd(o->cb0, 0);
    In(&o->pn, o->sc);
    const int& z = 0;
    FUN_0039d554(&o->t1, z);
    FUN_0039d554(&o->t2, z);
    FUN_003d8304(&o->t3, 0);
    o->d56 = 0;
    o->d54 = 1;
    o->d55 = 1;
    o->bb = 0;
    memset(&o->hh, 0, 2);
}

// --- 0x3F6DB8
extern "C" void FUN_003f6db8(O* o) {
    FUN_003ced48(&o->s1, FUN_003f2f10(o->sc, 0x83779699), o->b);
    FUN_003ced48(&o->s2, FUN_003f2f10(o->sc, 0x706155c1), o->b);
    o->t1.c = FUN_003f2f10(o->sc, 0x1c0cde08);
    o->t2.c = FUN_003f2f10(o->sc, 0xb3bece1a);
    o->t3.c = FUN_003f2f10(o->sc, 0xbc68b450);
    o->cb0 = FUN_003f2f10(o->sc, 0x1ed91fca);
    Hd(o->s1.c, 0);
    Hd(o->s2.c, 0);
    Part0_3f6db8(o);
    if (FUN_00594ac4(FUN_004f562c()) == 0) o->d50 = 0; else o->d50 = FUN_00594b4c(FUN_004f562c());
}
