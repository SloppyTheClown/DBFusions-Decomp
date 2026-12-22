// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct N {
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
    char p[0x60];
    int f64;
};
struct H {
    char p[8];
    N* w;
};
struct O {
    int z;
    H* h;
};
struct Rec {
    char d[4];
};
extern "C" N* FUN_0013cc5c(N*, u32, int);
extern "C" void FUN_0013cc0c(N*, u32, int, int, int);
extern "C" void FUN_003ea800(H*, const Rec*, long long);
extern const Rec DAT_005e40ec, DAT_005e40fc;
extern int DAT_006fe9b8;
static inline N* Fd(N* n, u32 k) {
    return FUN_0013cc5c(n, k, n->f64);
}
static inline void S2(O* o, u32 h) {
    N* n = Fd(o->h->w, 0x461d25b0);
    n = FUN_0013cc5c(n, 0x1ec61a25, n->f64);
    FUN_0013cc0c(n, h, 1, 0, DAT_006fe9b8);
}

// --- 0x3DCDA4: show/hide two nodes, then one of two text states (third argument is one long long)
extern "C" void FUN_003dcda4(O* o, bool b) {
    N* n = Fd(o->h->w, 0x0b959330);
    if (n) n->Show(!b);
    n = Fd(o->h->w, 0x6ec21e35);
    if (n) n->Show(b);
    if (b) {
        FUN_003ea800(o->h, &DAT_005e40fc, 4);
    }
    else {
        const Rec* r = &DAT_005e40ec;
        FUN_003ea800(o->h, r, 4);
        S2(o, 0x139a92a3);
    }
}
