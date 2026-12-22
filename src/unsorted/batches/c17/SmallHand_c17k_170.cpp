// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct O;
struct Child {
    int p0, p4;
    u8 b8;
    int fc, f10, f14;
};
struct Pk {
    int p0;
    Child c;
};
extern "C" void FUN_003f4580(O*);
extern "C" void FUN_003f2fc4(O*, Child*, int);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
extern "C" void FUN_003f2a54(O*, u32, void*, int);
struct K {
    int p0;
    u8 b4;
    int f8, fc, f10;
    void R2() {
        b4 = 0;
        fc = 0;
        f8 = 0;
        f10 = -1;
    }
};
static inline void Go(O* o, Child* c, const int& one) {
    switch (c->b8) { case 0: FUN_003f2fc4(o, c, one); break; case 1: FUN_003f2948(o, c->f14, (bool)one) ; break; case 2: FUN_003f2b68(o, c->f10, one, c->fc); break; } }
struct O {
    u8 p0[0x24];
    Pk* f24;
    u8 p28[0x4000-0x28];
    u8 q[0x4f4];
    u8 st;
    u8 q1[0xe6c-0x4f5];
    K k;
    void Ev(u32 h, bool b) {
        FUN_003f2a54(this, h, &k, b);
    }
};

// --- 0x3E535C: tail switch in an inline helper Go(O* o, C* c, const int& one); the case that loads the constant again passes a plain 1
extern "C" void FUN_003e535c(O* o) { FUN_003f4580(o); if (o->st == 3) { o->k.R2(); u8 t = 1; *((u8*)o + 0x4e80) = t; FUN_003f2a54(o, 0xb167ff2c, &o->k, t); o->st = 4; return; }
    Child* c = &o->f24->c; Go(o, c, 1); }
