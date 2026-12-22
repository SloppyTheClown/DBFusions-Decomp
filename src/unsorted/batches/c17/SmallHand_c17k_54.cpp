// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    void Z() {
        x = y = z = 0;
    }
};
extern "C" void* FUN_0046bc1c(void*);
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void*, void* (*)(void*), int, int);
struct E {
    int a, b;
    V3 u, v;
    u8 f;
};
struct O {
    E e[5];
    int b4, b8;
    u8 bc;
};

// --- 0x463684: builds the owner of five entries and clears them
extern "C" O* FUN_00463684(O* p_) {
    O* p = p_; u32 i; O* o; o = (O*)__aeabi_vec_ctor_nocookie_nodtor(p, FUN_0046bc1c, 0x24, 5);
    o->bc = 0;
    o->b4 = 0;
    o->b8 = 0; for (i = 0; i < 5; i++) { o->e[i].u.Z();
        o->e[i].v.Z();
        o->e[i].b = 0;
        o->e[i].a = 0;
        o->e[i].f = 0; } return o; }
typedef unsigned short u16;
struct K {
    u16 t;
    u8 v, in, out, z;
};
struct Ctx {
    int a, b;
    float s;
    float v, t0, inv, a3, a2, a1;
};

// --- 0x50CBA4: sets up a cubic curve segment from two keys, second key type
extern "C" void FUN_0050cba4(Ctx* c, const K* k_) {
    const K* k = k_; c->t0 = k[0].t;
    c->inv = 1.0f / (k[1].t - k[0].t);
    c->v = k[0].v;
    float p = k[0].v, q = k[1].v, m = k[0].out, n = k[1].in;
    c->a3 = p * 2.0f - q * 2.0f + m + n;
    c->a2 = p * -3.0f + q * 3.0f - m * 2.0f - n;
    c->a1 = m; }
struct T;
struct G {
    char p[0xa71];
    u8 a71;
    u8 a72, a73;
    u8 a74;
    char q[0xa7c - 0xa75];
    T* t;
};
struct M {
    char p[0x3110];
    bool on;
};
struct F {
    char p[0x4988];
    M* m;
};
struct Q;
extern G* DAT_006fced8;
extern Q* DAT_006fd720;
extern F* DAT_006fcdf4;
extern int DAT_006fe13c;
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" bool FUN_004517b4(Q*);
extern "C" bool FUN_003b3fe0(int*, int);
extern "C" void FUN_00431d14(T*);
extern "C" void FUN_00431064(T*, int);

// --- 0x435F94: runs a check task and marks its owner when it is done
extern "C" int FUN_00435f94(T* t, int a, int b) {
    int r = 0;
    G* g = DAT_006fced8;
    if (FUN_00431420(t, r)) {
        int s = FUN_00430028(t, a, b, 0, 0, 0);
        int z = 0;
        if (DAT_006fd720 && DAT_006fcdf4->m->on) z = FUN_004517b4(DAT_006fd720);
        if (!FUN_003b3fe0(&DAT_006fe13c, 0x4c0)) z = 1;
        if (s & z) {
            FUN_00431d14(t);
            FUN_00431064(t, 0);
        }
        else if (g->a71 && g->t == t) g->a74 = 1;
    }
    return r;
}
struct Cv {
    int a, b;
    float s;
    float v, t0, inv, a3, a2, a1;
};

// --- 0x50CE10: sets up a scaled cubic curve segment from two keys (unsigned byte values)
extern "C" void FUN_0050ce10(Cv* c, const K* k_) {
    const K* k = k_;
    c->t0 = k[0].t;
    c->inv = 1.0f / (k[1].t - k[0].t);
    c->v = k[0].v * c->s;
    float p = c->v, q = k[1].v * c->s, m = k[0].out * c->s, n = k[1].in * c->s;
    c->a3 = p * 2.0f - q * 2.0f + m + n;
    c->a2 = p * -3.0f + q * 3.0f - m * 2.0f - n;
    c->a1 = m;
}
