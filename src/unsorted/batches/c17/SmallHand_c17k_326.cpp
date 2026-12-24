// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
struct Sk {
    char p0[0xf4];
    float w;
    char pf8[0x134-0xf8];
    int on() const {
        return *(u8*)this & 1;
    }
    void sW(float v) {
        w = v;
    }
    void rW(const float& v) {
        w = v;
    }
    void iW(int v) {
        *(int*)&w = v;
    }
    float* pW() {
        return &w;
    }
};
extern "C" float FUN_00511fb0(Sk*);
extern "C" Sk* FUN_005118cc(Sk*, Sk*, Heap*);
extern "C" void FUN_00513898(Sk*, int);
extern "C" void FUN_005128fc(Sk*);
extern "C" void FUN_00568bf4(int, Sk*, int);
extern "C" void FUN_00535a3c(int, Sk*, int, int, int);
extern "C" Sk* _ZnwjP4Heap(u32, Heap*);
struct X54337C;
extern "C" void FUN_00543004(X54337C*, int);
extern "C" void FUN_00542178(X54337C*, int);
extern "C" void FUN_005426d8(X54337C*, int);
struct B53C120 {
    virtual void v();
    char p4[0x10];
    Heap* heap;
    char p18[0x1a8-0x18];
    B53C120(const B53C120&);
};
static inline float Ab(float x) {
    return x < 0.0f ? -x : x;
}
struct V2 {
    u32 x, y;
    V2(const V2& o) : x(o.x), y(o.y) {
    }
};
struct V3 {
    u32 x, y, z;
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {
    }
};
struct Vw {
    V3 a, b, c;
    Vw(const Vw& o) : a(o.a), b(o.b), c(o.c) {
    }
};
static inline bool Eq(float a, float b) {
    return Ab(a - b) <= 1.1920929e-07f;
}
extern "C" void StoreFloat_f4(Sk*, float);
struct X54337C : B53C120 { virtual void v(); int a1a8, a1ac, a1b0, a1b4, a1b8, a1bc, a1c0; Vw vw; u8 a1e8; int a1ec, a1f0, a1f4, a1f8, a1fc; V3 x200, x20c, x218; V2 x224; V3 x22c; int x238, x23c, x240; int sk[14]; int w[14]; float a2b4; u8 a2b8; union { int a2bc; u8 b2bc; }; X54337C(const X54337C& o); inline void ca(int i) { sk[i] = 0; } inline void cb(int i) { w[i] = 0; } inline void clr(int i) {
        sk[i] = 0; w[i] = 0;
    } inline Sk* P(int i) const { return (Sk*)sk[i]; } inline void setw(int i, float f) { P(i)->w = f; } };
static void AttachModel(X54337C* o, int i, Sk* a, int b, float f) {
    Sk* m = _ZnwjP4Heap(0x134, o->heap); o->sk[i] = (int)m;
    if (Eq(FUN_00511fb0(FUN_005118cc(m, a, o->heap)), 1.0f)) StoreFloat_f4((Sk*)o->sk[i], 2.0f);
    FUN_00513898((Sk*)o->sk[i], b); FUN_005128fc((Sk*)o->sk[i]); *(float*)&o->w[i] = f;
    if (o->a1f0) FUN_00568bf4(o->a1f0, (Sk*)o->sk[i], 1); else if (o->a1f4) FUN_00535a3c(o->a1f4, (Sk*)o->sk[i], 1, 0, 0);
}
static inline void Fc(X54337C* o, int i) {
    o->sk[i] = 0;
    o->w[i] = 0;
}
X54337C::X54337C(const X54337C& o) : B53C120(o), a1a8(o.a1a8), a1ac(o.a1ac), a1b0(o.a1b0), a1b4(0), a1b8(0), a1bc(0), a1c0(o.a1c0), vw(o.vw), a1e8(o.a1e8), a1ec(0), a1f0(0), a1f4(0), a1f8(0), a1fc(0), x200(o.x200), x20c(o.x20c), x218(o.x218), x224(o.x224), x22c(o.x22c), x238(-1), x23c(o.x23c), x240(o.x240), a2b4(1.0f), a2b8(1), a2bc(o.a2bc) {
    for (int i = 0; i < 14; i++) { Fc(this, i); }
    if (o.a1bc && (o.b2bc & 1)) FUN_00543004(this, o.a1bc); else if (o.a1f0) FUN_00542178(this, o.a1f0); else if (o.a1f4) FUN_005426d8(this, o.a1f4);
    for (u32 i = 0; i < 14; i++) { if (o.sk[i]) { Sk* s = o.P(i); AttachModel(this, i, s, *(u8*)s & 1, *(float*)&o.w[i]); } else { sk[i] = 0; w[i] = 0; }; }
}
