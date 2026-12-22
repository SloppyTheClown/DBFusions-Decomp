// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct N;
extern "C" N* FUN_0013cc5c(N*, u32, int);
struct N {
    char p[0x64];
    int x64;
    char q[0x479];
    u8 b0 : 1, b1 : 1, b2 : 6;
    N* F(u32 h) {
        return FUN_0013cc5c(this, h, x64);
    }
};
extern int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(N*, u32, int, int, int);
struct R {
    N* a;
    int z[26];
};
struct Q {
    int z[2];
    N* n;
};
extern "C" void StoreWord_00(void*, void*);
struct O {
    int z;
    Q* x4;
    N* x8;
    R r[5];
    u8 on;
};
static inline void In(O* o) {
    if (!o->on) {
        for (u32 i = 0; i < 5; i++) StoreWord_00(&o->r[i], o->x8);
        o->on = 1;
    }
}
static inline void Go(O* o) {
    FUN_0013cc0c(o->x4->n->F(0x66f3fcf3), 0x6558ec23, 1, 0, DAT_006fe9b8);
    o->x4->n->F(0xd3dbb7b3)->b1 = 0;
}

// --- 0x3B3398: attaches a layout to the object, sets up its five rows once and shows two of its nodes
extern "C" void FUN_003b3398(O* o, Q* q) {
    if (!q) return;
    o->x4 = q;
    In(o);
    Go(o);
}
struct U;
struct L10 {
    U* a[10];
    int n;
};
struct L3 {
    U* a[3];
    int n;
};
struct S {
    int x0;
    L10 l;
    L3 m;
};
extern S* DAT_006fbd28;
extern "C" int FUN_00170488(U*);
static inline int Ins(U** a, int* n, int i, U* u) {
    int c = *n;
    for (int j = 0; j < c - i; j++) {
        int k = c - j;
        a[k] = a[k - 1];
    }
    a[i] = u;
    *n += 1;
    return i;
}
struct Sx : public S {
    int Go(U* u, int w) {
        if (!u) return -1;
        int k = FUN_00170488(u);
        int* n;
        U** a;
        if (!w) {
            n = &l.n;
            a = l.a;
        }
        else {
            n = &m.n;
            a = m.a;
        }
        for (int i = 0; i < *n; i++) if (FUN_00170488(a[i]) > k) return Ins(a, n, i, u);
        a[*n] = u;
        *n += 1;
        return *n - 1;
    }
};

// --- 0x49B89C: sorted insert of a unit into one of two lists of the singleton
extern "C" int FUN_0049b89c(U* u, int w) {
    Sx* s = (Sx*)DAT_006fbd28;
    if (!s) return -1;
    return s->Go(u, w);
}
