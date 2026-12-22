// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Rq {
    char y[0x1c];
    u8 k;
    int a, b, c;
};
struct O;
extern "C" void FUN_003f2fc4(O*, Rq*, int);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
static inline void Do(O* o, Rq* r, int f) {
    if (r->k == 0) {
        __nop();
        FUN_003f2fc4(o, r, f);
        __nop();
        __nop();
    }
    else if (r->k == 1) {
        FUN_003f2948(o, r->c, 1);
        __nop();
        __nop();
    }
    else if (r->k == 2) {
        FUN_003f2b68(o, r->b, f, r->a);
    }
}
struct V {
    int a;
    union {
        int b;
        float b2;
    }
    ;
    int c;
    void Sb(const V& s) {
        AT(int, this, 4) = AT(int, &s, 4);
    }
};
struct T {
    char p[0x218];
    V v;
};
struct G {
    char p[0x3a];
    u8 a;
    int b;
    bool Bz() {
        return a || b;
    }
};
static inline bool Bz(G* g) {
    return g && (g->a || g->b);
}
struct K {
    int z[2];
    u32 k;
};
struct O {
    char p[0x24];
    char* f24;
    char q[0x6c];
    T* t;
    char r[0x300];
    T* t2;
    u8 x39c;
    char s[0x17];
    V v;
};
extern "C" void FUN_00386360(void*);
extern "C" void FUN_0011108c(void*);
extern K* DAT_006fec3c;
extern G* DAT_006fcea0;
extern "C" void FUN_003ff2c4(O*);
extern "C" void FUN_00400fac(O*);
extern "C" void FUN_003f3494(O*);

// --- 0x401374: per-frame update: nudge a value by +-0.1 on held keys, start the pending request when idle; const float& for the literal, const int& zero
extern "C" void FUN_00401374(O* o) {
    FUN_00386360((char*)o + 0x88);
    if (o->x39c) FUN_0011108c((char*)o + 0x3a0);
    T* t = o->t;
    if (t) {
        u32 k = DAT_006fec3c->k;
        const float& d = 0.1f;
        if (k & 0x10) o->v.b2 -= d;
        if (k & 0x20) o->v.b2 += d;
        t->v = o->v;
        o->t2->v.Sb(o->v);
    }
    FUN_003ff2c4(o);
    FUN_00400fac(o);
    FUN_003f3494(o);
    char* h = (char*)o + 0x38000;
    if (AT(u8, h, 0x21)) {
        const int& z = 0;
        G* g = DAT_006fcea0;
        if (!Bz(g)) {
            Do(o, (Rq*)o->f24, 1);
            AT(u8, h, 0x21) = z;
        }
    }
}
