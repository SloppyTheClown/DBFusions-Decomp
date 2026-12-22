// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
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
static inline N* Fd(Child* c, u32 h) {
    return FUN_0013cc5c(c->n, h, c->n->g);
}
extern "C" void StoreWord_00(void*, int);
struct S {
    int m0;
    char p[0x68];
    void Set(int v) {
        StoreWord_00(this, v);
    }
};
struct O {
    char p[4];
    Child* m4;
    int m8;
    S s[5];
    u8 b;
    void Fill() {
        if (!b) {
            for (u32 i = 0; i < 5; i++) s[i].Set(m8);
            b = 1;
        }
    }
    void In() {
        Fill();
        N* a = Fd(m4, 0x66f3fcf3);
        FUN_0013cc0c(a, 0x6558ec23, 1, 0, DAT_006fe9b8);
    }
};

// --- 0x3D1EA4: outer stores m4, inline member does the StoreWord_00 loop and the lookup+play
extern "C" void FUN_003d1ea4(O* o, Child* v) {
    o->m4 = v;
    o->In();
}
