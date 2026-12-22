// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
struct U599 {
    char p[0x28];
    u32 w;
};
static inline u32 Fl(U599* o) {
    return (o->w & 0x1e00) >> 9;
}
static inline bool Bt(u32 v, int i) {
    return (v & (1 << i)) != 0;
}

// --- 0x599208: tests one bit of the 4-bit field at bits 9-12 of a flag word
extern "C" bool FUN_00599208(U599* o, int i) {
    return Bt(Fl(o), i);
}
typedef unsigned char u8;
struct Sub {
    u8 p0[0xf20];
    volatile int f;
    void S(int v) {
        f = v;
    }
};
struct Rt {
    u8 p0[0xc];
    int ac;
    void A(int v) {
        ac = v;
    }
};
struct Ob {
    u8 p0[0xc2c];
    Sub* s;
    void* t;
};
extern "C" u32 FUN_00588454(void* p);
extern "C" void FUN_0042b4f8(void* p);
extern "C" void FUN_0042d788(void* p, int v);
extern "C" void FUN_0042d700(void* p, int v);
extern "C" void FUN_0042d55c(void* p, int v);
extern "C" void FUN_0042d398(void* p, int v);
extern "C" void FUN_0042d968(void* p, int v);
extern "C" void FUN_0042d598(void* p, int a, int v);
extern "C" Rt* FUN_00426a20(void* o, int a, int b, int c);
extern "C" int FUN_00590a70(void* o, int a, int b);
extern "C" void FUN_00422f0c(void* o, int a, int b);
extern "C" int FUN_0058963c(void*, int);
static inline u32 Kd(u32 r) {
    return r >> 28;
}
static inline u32 Id(u32 r) {
    return r & 0xffffff;
}
static inline bool Ok(u32 r, u32 k) {
    return k == Kd(r) && (Id(r) == 1 || Id(r) == 0x60000);
}
struct Nx {
    static void Go(Ob* o, int a = 1, int b = -1) {
        FUN_00422f0c(o, FUN_00590a70(o, a, b), 0);
    }
};
static inline void Go(Ob* o, int a, int b) {
    FUN_00422f0c(o, FUN_00590a70(o, a, b), 0);
}
static inline void Cl(Ob* o) {
    o->s->S(0);
    Nx::Go(o);
}
static inline void Bd(Ob* o, void* x, u32 r, int z) {
    o->s->S(1); FUN_0042b4f8(o->s); FUN_0042d788(o->t, 1); FUN_0042d700(o->t, 1); FUN_0042d55c(o->t, 1); FUN_0042d398(o->t, FUN_0058963c(x, 0)); FUN_0042d968(o->t, FUN_0058963c(x, 0)); FUN_0042d598(o->t, 1, FUN_0058963c(x, 0)); FUN_00426a20(o, 1, -1, -1)->ac = z; Cl(o); }

// --- 0x425F08: (4.1; busy flag at +0xf20 is a volatile int) when the event is one of the two accepted kinds, mark the list busy, rebuild its filters from the event's argument, clear busy and select the first entry
extern "C" void FUN_00425f08(Ob* o, void* x) {
    u32 r = FUN_00588454(x);
    u32 k = 0;
    int z = 0;
    if (Ok(r, k)) Bd(o, x, r, z);
}
