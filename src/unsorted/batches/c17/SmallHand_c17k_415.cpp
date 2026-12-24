// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int FUN_00303144(const char*, const char*);
extern "C" void FUN_003e2b78(void*, u32, ...);
extern "C" void FUN_003c4750(void*, u32);
extern "C" void FUN_003f49f0(void*, int);
extern "C" void FUN_003ceee0(void*, int, int);
extern "C" void FUN_003cf390(void*, int);
extern "C" void FUN_005030c4(void*, void*);
struct Bt {
    char p[0x64];
    int id;
    char q[0x148];
    char nm[0x40];
    bool Is(const char* s) {
        return FUN_00303144(nm, s) == 0;
    }
};
struct Ms {
    u8 t;
    int a, b, c;
    Ms() {
    }
    Ms(int v) : t(1), a(v), c(v) {
    }
};
struct S16 {
    u8 b;
    int a, c, d;
    bool On() {
        return b != 0;
    }
};
struct G {
    char p[0x268c];
    S16 s[2];
    char z[0x114];
    u8 cur;
    S16* Sl() {
        return &s[cur != 0];
    }
    void Sn(int v) {
        Ms m;
        m.t = 1;
        m.a = v;
        m.c = v;
        FUN_005030c4(this, &m);
    }
    void Sn(const Ms& m) {
        FUN_005030c4(this, (void*)&m);
    }
};
struct An {
    int x[2];
    void Pl2(u32 h, int v) {
        FUN_003e2b78(this, h, v);
    }
    void Pl(u32 h) {
        FUN_003e2b78(this, h);
    }
};
struct An;
struct Lst {
    void Op(An* a) {
        On(0);
        FUN_003e2b78(a, 0xe2cdcdbc, 0x75d988);
        Vis(1);
    }
    void Op2(An* a) {
        FUN_003ceee0(this, 0, 0);
        FUN_003ceee0(this, 1, 0);
        FUN_003e2b78(a, 0xe2cdcdbc, 0x75d988);
        FUN_003cf390(this, 1);
    }
    void Vis(int v) {
        FUN_003cf390(this, v);
    }
    int x[1];
    void On(int v) {
        FUN_003ceee0(this, 0, v);
        FUN_003ceee0(this, 1, v);
    }
};
struct O {
    char p[0x88];
    char x88[0x447c];
    An an;
    Lst ls;
    char r[0x47d4];
    u8 md;
    int cu;
    void Se(int c) {
        if (md == 2) return;
        an.Pl(c == 0 ? 0xc40424c4 : 0xf94309b0);
    }
    An* An1() {
        return &an;
    }
    Lst* Ls1() {
        return &ls;
    }
};
#define GG (*(G**)0x6fd7e8)
static inline void Snd(G* g, int v) { Ms m;
    m.t = 1;
    m.a = v;
    m.c = v;
    FUN_005030c4(g, &m); }
static inline int GF(G* g) {
    return g->Sl()->On();
}
static inline void Part0_3d858c(O* o) {
    o->ls.Op2(&o->an);
    o->md = 2;
}

// --- 0x3D858C
extern "C" int FUN_003d858c(O* o, Bt* b_, int ev) {
    switch (ev) {
    case 2: if (b_->Is("default01")) { o->cu = b_->id;
            o->Se(o->cu); } break;
    case 0:
        if (b_->Is("default01")) { if (o->cu) FUN_003c4750(o->x88, 0x16881fb5); else { Snd(GG, 0);
                FUN_003f49f0(o, 0); } }
        else if (b_->Is("back") && o->md == 2) { FUN_003ceee0(&o->ls, 0, 1);
            FUN_003ceee0(&o->ls, 1, 1);
            o->an.Pl(0xe2cdcdbc);
            FUN_003cf390(&o->ls, 0);
            o->Se(o->cu);
            o->md = 0; }
        break;
    case 1:
        do { if (b_->Is("default01") && o->cu == 0 && !GF(GG)) { Part0_3d858c(o); } } while (0); break;
    }
    return 1;
}
