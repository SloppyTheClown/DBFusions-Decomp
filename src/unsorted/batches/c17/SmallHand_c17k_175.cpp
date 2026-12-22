// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct N;
extern "C" N* FUN_0013cc5c(N*, u32, int);
struct N {
    char p[0x64];
    int x64;
    char q[0x1ac];
    u8 b0 : 1, b1 : 7;
};
struct Cx {
    char* a;
    int b;
    N* n;
    void* Q() {
        return a + 0xf44;
    }
    int H() {
        return b;
    }
};
struct O {
    int a;
    Cx* s;
};
extern "C" void FUN_003ebfd0(N*, bool);
extern "C" void FUN_003eb50c(N*, int, void*, int, int);

// --- 0x3E5DAC: shows the node 9AFA916D of the list only for index 0, attaches its 58ADE57E child to the list and clears the first flag of 16DD9CE5
extern "C" void FUN_003e5dac(O* o, int k) {
    N* const& n = FUN_0013cc5c(o->s->n, 0x9afa916d, o->s->n->x64);
    FUN_003ebfd0(n, k == 0);
    N* m = FUN_0013cc5c(n, 0x58ade57e, n->x64);
    FUN_003eb50c(m, k, o->s->Q(), o->s->H(), 1);
    N* const& z = FUN_0013cc5c(n, 0x16dd9ce5, n->x64);
    z->b0 = 0;
}

// --- 0x3E5E44: same as 3e5dac for the node B1D7C2AE
extern "C" void FUN_003e5e44(O* o, int k) {
    N* const& n = FUN_0013cc5c(o->s->n, 0xb1d7c2ae, o->s->n->x64);
    FUN_003ebfd0(n, k == 0);
    N* m = FUN_0013cc5c(n, 0x58ade57e, n->x64);
    FUN_003eb50c(m, k, o->s->Q(), o->s->H(), 1);
    N* const& z = FUN_0013cc5c(n, 0x16dd9ce5, n->x64);
    z->b0 = 0;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const char*, const char*);
extern const char DAT_003ab9ec[];
struct Ev {
    char p[0x1b0];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
extern void* DAT_006fd7e8;
extern "C" int FUN_003ab754(void*, Ev*, int, int);
extern "C" void* FUN_003e5aac(void*);
extern "C" void* FUN_003e5adc(void*);
extern "C" void FUN_003ab0c4(void*);
extern "C" void FUN_00503cfc(void*, int);
extern "C" void FUN_003cf408(void*, int);
extern "C" void FUN_003cf174(void*, int);
static inline void On(char* s) {
    FUN_003cf408(s, 1);
    FUN_003cf174(s, 1);
}
static inline void Pk(char* o, Ev* e) {
    if (FUN_003e5aac(o + 0x4518) == e) AT(int, o, 0x9030) = 0;
    else if (FUN_003e5adc(o + 0x4518) == e) AT(int, o, 0x9030) = 1;
    FUN_003ab0c4(o);
}
static inline void Bk(char* o, Ev* const& e) {
    if (e->Is(DAT_003ab9ec)) {
        AT(u8, o, 0x902c) = 1;
        FUN_00503cfc(DAT_006fd7e8, 0);
        On(o + 0x4518);
    }
}
static inline int St(char* o, Ev* e, int m) {
    switch (m) {
    case 2: Pk(o, e);
        break;
    case 0: Bk(o, e);
        break;
    }
    return 1;
}

// --- 0x3AB51C: sends a button event to the handler of the current mode: picks one of two entries, or goes back
extern "C" int FUN_003ab51c(char* o, Ev* e, int m, int x) {
    int r = 0;
    switch (AT(u8, o, 0x902c)) {
    case 1: r = FUN_003ab754(o, e, m, x);
        break;
    case 2: r = St(o, e, m);
        break;
    }
    return r;
}
struct U {
    char p[0x44];
    int k;
};
struct T {
    char p[0x14];
    U* u;
};
struct Pr {
    int a;
    int k;
    T* t;
    void Set(int x, T* y) {
        a = x;
        t = y;
    }
    void S3(int x, int kk, T* y) {
        k = kk;
        a = x;
        t = y;
    }
};
struct G {
    char p[0xa48];
    u8 on;
    Pr pr;
    void On(bool v) {
        on = v;
    }
    void Al(int kk, T* t) {
        On(1);
        pr.k = kk;
        Pr* p = &pr;
        p->Set(0, t);
    }
};
extern G* DAT_006fced8;
extern "C" int FUN_00431420(T*, int);
extern "C" bool FUN_00458b60(G*);
extern "C" int FUN_00454ddc(G*);
extern "C" int FUN_003762ac();
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" void FUN_00436750(T*, int);

// --- 0x435894: play a talent event when all checks pass (plain body with int r = 0 passed as argument and returned)
extern "C" int FUN_00435894(T* t, int a, int b) { G* g = DAT_006fced8; int r = 0; if (FUN_00431420(t, r) && !FUN_00458b60(g) && FUN_00454ddc(g) == -1 && !FUN_003762ac() && FUN_00430028(t, a, b, 0, 0, 0)) {
        if (t->u) DAT_006fced8->Al(t->u->k, t); FUN_00436750(t, 1); } return r; }
