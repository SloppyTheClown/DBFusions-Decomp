// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct S {
    int a;
};
struct Q {
    char p[0x14b44];
    int x;
    const int* Px() const {
        return &x;
    }
};
struct O {
    char p[0x24];
    Q* q;
    char r[0x263c];
    S s;
};
extern "C" void FUN_003cf120(S*, int);
extern "C" void FUN_003cf174(S*, int);
extern "C" void FUN_003cf21c(S*, int);
extern "C" void FUN_003cf25c(S*, int);
extern "C" int FUN_003f2f10(O*, u32);
extern "C" void FUN_003eb5f8(int, int, int, int, int, int);
static inline int LoR(Q* const& p, const int& at) {
    return *(int*)(at + (u32)p);
}
static inline bool Z(int v) {
    return v == 0;
}
static inline void P1s(int a, S* s) {
    FUN_003cf120(s, a);
    FUN_003cf174(s, a);
}
static inline void P2s(int a, S* s) {
    FUN_003cf21c(s, a);
    FUN_003cf25c(s, 0);
}

// --- 0x3839C0: sets the state of a page's panel: closed for state 1, otherwise shown according to the stored flag, then plays the sound of the pressed entry
extern "C" void FUN_003839c0(O* o, int k) {
    S* s = &o->s;
    if (k == 1) {
        P2s(0, s);
    }
    else {
        if (Z(LoR(o->q, 0x14b44))) {
            P1s(0, s);
        }
        else {
            P1s(1, s);
        }
        P2s(1, s);
    }
    FUN_003eb5f8(FUN_003f2f10(o, 0x74733bd3), 0, 0, 0, 0, 1);
}
