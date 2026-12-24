// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <new>
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned int u32;
typedef signed char s8;
struct V2 {
    float a, b;
    V2() {
    }
    V2(float x, float y) : a(x), b(y) {
    }
};
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {
    }
    V3 operator-(const V3& o) const {
        return V3(x - o.x, y - o.y, z - o.z);
    }
};
struct E {
    V3 pos;
    char p[0x30 - 0xc];
    float f30;
    int x34;
};
struct O {
    int x0, n;
    E* e;
    int xc;
    s8 cur;
    char p[0x30 - 0x11];
    void* x30;
    void* x34;
    char q[0x48 - 0x38];
    int v48[3];
    char r[0x60 - 0x54];
    V2 v60;
    float f68;
    char s[0x7c - 0x6c];
    float f7c;
};
extern "C" void FUN_00472a98(void*, int, int, int);
extern "C" bool FUN_0055bf18(V3*);
extern "C" void FUN_00406f98(const V3*, float*, float*);
extern "C" void FUN_005157bc(void*, E*);
extern "C" void FUN_00515904(void*, float, float, float);
extern "C" void FUN_004717e0(void*);
static inline void Ci(int* d, const int* s) { d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2]; }

// --- 0x438CF0: moves to entry i of a path: sets the time, turns the model towards the next point or stores the position
extern "C" void FUN_00438cf0(O* o, int i) { if (i < 0) return; if (i >= o->n) i = o->n - 1; o->f7c = o->e[i].f30; if (o->x34 && o->f7c < 0) FUN_00472a98(o->x34, 1, 0, 0xa); o->cur = i;
    V2 a(0, 0);
    E* e = o->e;
    V3 n;
    V3 c = o->e[i].pos; if (i == o->n - 1) n = e->pos; else { u32 at = sizeof(E); at += i * sizeof(E); n = *(V3*)((char*)e + at); } V3 d = n - c;
    FUN_0055bf18(&d); if (o->n > 1) FUN_00406f98(&d, &a.a, &a.b); if (o->x30) { FUN_005157bc(o->x30, &o->e[i]);
        FUN_00515904(o->x30, a.a, a.b, 0); if (o->x34) FUN_004717e0(o->x34); } else { Ci(o->v48, (const int*)&o->e[i].pos);
        o->v60 = a;
        o->f68 = 0; } }
typedef unsigned char u8;
typedef unsigned char u8;
struct Obj2BEA14 {
    char p[0x20];
    Obj2BEA14();
};
struct Slot79 {
    virtual void V();
    u8 b4, b5, b6, b7, b8;
    int c;
    u8 b10;
    void A(u8 v) {
        b4 = v;
    }
    void B(u8 v) {
        b5 = v;
    }
    void C(u8 v) {
        b6 = v;
    }
    void D(u8 v) {
        b7 = v;
    }
    void E(u8 v) {
        b8 = v;
    }
    void F(int v) {
        c = v;
    }
    void H(u8 v) {
        b10 = v;
    }
    Slot79(const int& z) {
        A(z);
        E(2);
        B(z);
        C(0xff);
        D(z);
        F(z);
        H(10);
    }
    void S(u8 k, u8 v) {
        b6 = k;
        b7 = v;
    }
};
struct G {
    char p[0x50];
    void* f50;
    char q[0x6c - 0x54];
    void* f6c;
    char r[0x94 - 0x70];
    int f94;
    void Set(int v) {
        f94 = v;
    }
};
struct G2 {
    char p[0x40];
    int a[3];
    int e;
    void Clr(const int& z) {
        a[0] = z;
        a[1] = z;
        a[2] = z;
        e = z;
    }
};
struct G3 {
    u8 b[9];
};
struct P2 {
    void* p;
    int i;
    P2(void* q, int z) : p(q), i(z) {
    }
};
static inline P2 Pair0(bool f, int z) {
    int k = f;
    return P2((void*)k, z);
}
extern G3 DAT_0079c508;
extern G DAT_006ff0a8;
extern G2 DAT_007a24d8;
extern void* DAT_007a2518[];
extern "C" void FUN_00161730(void*);
extern "C" void* FUN_001ac5e8(u32);
int FUN_002be908(void*, void*, int, int, Slot79*, P2, P2);
static inline void* Al(u32 n) {
    return FUN_001ac5e8(n);
}
static inline Obj2BEA14* Mk() {
    void* p = Al(0x20);
    return p ? new (p) Obj2BEA14 : 0;
}
static inline void Prep2(G* g, const int& z) {
    g->Set(2);
    DAT_007a24d8.Clr(z);
    FUN_00161730(g->f50);
    DAT_007a2518[3] = Mk();
}
static inline void Send(G* g, Slot79* n, const int& fl, const int& t, const int& z) {
    P2 a = P2(DAT_007a2518[3], 0);
    FUN_002be908(g->f6c, g->f50, fl, t, n, a, Pair0(false, z));
}

// --- 0x55794C: registers a sound or effect request: fills the slot record from the arguments, makes the event object and starts it
int FUN_0055794c(int t, u8 a1, u8 a2, u8 a3, int s0, int s1, int s2) {
    int r;
    if (DAT_0079c508.b[8] != 4) r = 1;
    else {
        int fl = 1;
        if (s2) fl = 3;
        int z = 0;
        Slot79 n(z);
        if (s0) n.S(0, a2);
        else if (s1) n.S(1, a3);
        n.b10 = a1;
        G* g = &DAT_006ff0a8;
        Prep2(g, z);
        Send(g, &n, fl, t, z);
        r = 0;
    }
    return r;
}
