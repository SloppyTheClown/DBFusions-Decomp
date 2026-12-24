// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
struct V3 {
    float x, y, z;
    V3() {
    }
    void Sb(const V3& a, const V3& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
    }
};
struct V2 {
    float x, y;
};
struct Vt {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e();
};
struct Hx {
    char p[0x70];
    Vt* v;
};
struct Pm {
    char p[0x214];
    float f214, f218;
};
struct Tm {
    int n;
    void Dec() {
        if (n) n--;
    }
};
struct Rec {
    char p[0x44];
    float y;
    char q[0xc];
    int n;
    char q2[2];
    bool a, b;
    int e[(0x94 - 0x5c) / 4];
};
struct Nd {
    char p[0x1c];
    float y;
};
struct Mt {
    char p[0xb4];
    Nd* n;
};
struct O { char p[0x28]; V3 pos; char p0[0x138 - 0x34]; Hx* hx; char p1[0x144 - 0x13c]; u16 x144; char p2[0x25c0 - 0x146]; V3 dir; char p3[0x2674 - 0x25cc]; V2 st; char p4[0x287c - 0x267c]; char x287c[0x2a5c - 0x287c];
    char x2a5c[0x2ae4 - 0x2a5c]; Rec r0; Rec r1; char x2c0c[0x34]; char x2c40[0x40]; Tm tm; char p7[0x2e98 - 0x2c84]; Pm* pm; char p8[0x2ec5 - 0x2e9c]; bool bc5, bc6; char p9; float range;
    float& Gy() { return *(float*)((char*)this + 0x2b28); } };
struct Ga {
    char p[0x34c];
    bool b;
};
struct Gb {
    char p[0x913];
    bool b;
};
struct Gc {
    char p[0x36];
    bool b;
};
struct Pg {
    char p[0x60cd];
    bool b60cd;
    char q[0x6190 - 0x60ce];
    bool b6190;
};
struct Gd {
    char p[0x33fcc];
    Pg* g;
};
extern "C" bool FUN_004145d0(O*);
extern "C" O* FUN_0041a3c0(void*, int);
extern "C" void FUN_004f28cc(O*);
extern "C" void FUN_004f2748(O*);
extern "C" void FUN_00411bc4(O*, bool);
extern "C" s8 FUN_0043aad4();
extern "C" bool FUN_00414bcc(O*);
extern "C" void FUN_0043e998(void*, int, V3*);
extern "C" void FUN_0043e2d8(void*, int, const V3*);
extern "C" void FUN_0043ecc8(void*, V3*);
extern "C" void FUN_005157bc(O*, V3*);
extern "C" int FUN_0042ea74(O*);
extern "C" Mt* FUN_0010e2e4(int, u32);
extern "C" void FUN_00418338(O*, bool);
extern "C" void FUN_004223bc(void*);
extern "C" void FUN_00414078(O*, int);
extern "C" void FUN_004169a8(O*);
extern "C" void FUN_00413514(O*);
extern "C" void FUN_0041e034(void*);
extern "C" void FUN_00421e08(void*, O*, float);
extern "C" void FUN_0041dae0(void*, float, float);
extern "C" void FUN_0042ad98(void*, O*, int);
extern Ga* DAT_006fced8;
extern Gb* DAT_006fcdf4;
extern Gc* DAT_006fcea0;
extern Gd* DAT_006fde94;
extern void* DAT_006fcb78;
static inline O* Gu(void* g, int i) {
    return FUN_0041a3c0(g, i);
}
static inline float Ls(const V3& a) { float x = a.x, y = a.y, z = a.z;
    float s = x * x;
    s += y * y;
    s += z * z; return s; }
static inline float Le2(V3 a) { a.x *= a.x;
    a.x += a.y * a.y;
    a.x += a.z * a.z; return __sqrtf(a.x); }
static inline V3 Su2(const V3& a, const V3& b) { V3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z; return r; }
static inline float Dist(const V3& a, const V3& b) {
    return Ls(Su2(a, b));
}
static inline Mt* Gm(O* o) {
    return FUN_0010e2e4(FUN_0042ea74(o), 0x9bcd422c);
}
static inline void Cv(V3* d, const V3* s) { *(int*)&d->x = *(const int*)&s->x;
    *(int*)&d->y = *(const int*)&s->y;
    *(int*)&d->z = *(const int*)&s->z; }
static inline void Sy(float* d, const float* s) {
    *(int*)d = *(const int*)s;
}
#define Snap(o, v) { Sy(&v.y, &Gm(o)->n->y); FUN_0043e998(DAT_006fcb78, 1, &v); }
static inline bool Pl() {
    return FUN_0043aad4() != 0;
}
static inline void Hk(O* o) {
    FUN_00413514(o);
}
static inline bool Clp(V3& v, const Pm* const& p) { float y = v.y;
    float f = p->f214; if (f < y) { v.y = f; return true; } f = p->f218; if (f > y) { v.y = f; return true; } return false; }
static inline void Part1_4189bc(V3* const& ps, O* o, O* const& q) {
    float d = __sqrtf(Dist(*ps, q->pos)); if (d >= o->range && !o->x144) { FUN_004f2748(o);
        o->hx->v->d(); }
    else if (o->range > d && o->x144) { FUN_004f28cc(o);
        o->hx->v->e(); }
}

// --- 0x4189BC: per-frame unit update: shadow/marker range check, clamp, input, state copy (body 65231 + autoinl)
extern "C" void FUN_004189bc(O* o) {
    if (DAT_006fced8 && DAT_006fced8->b) return;
    if (DAT_006fcdf4->b) return;
    if (DAT_006fcea0->b) return;
    bool m = FUN_004145d0(o);
    o->tm.Dec();
    if (o->bc5 && DAT_006fde94) { Pg* g = DAT_006fde94->g; if (g) { g->b60cd = m; if (g->b6190) m = true; } }
    V3* ps = &o->pos;
    if (o->range > 0.0f && !o->bc5) {
        O* q = Gu(DAT_006fcea0, -1);
        if (q) {
            Part1_4189bc(ps, o, q);
        }
    }
    if ((!o->bc5 && o->bc6) || (FUN_00411bc4(o, m), Pl())) { FUN_00414bcc(o); return; }
    V3 v;
    Cv(&v, ps);
    do { if (o->bc5) {
            FUN_0043e998(DAT_006fcb78, 0, &v);
            FUN_0043e2d8(DAT_006fcb78, 0, &v);
            FUN_0043ecc8(DAT_006fcb78, &v);
            if (Clp(v, o->pm)) { FUN_005157bc(o, IdR(&v));
                Snap(o, v); }
        } } while (0);
    FUN_00418338(o, FUN_00414bcc(o));
    FUN_004223bc(o->x287c);
    FUN_00414078(o, 0);
    FUN_004169a8(o);
    if (o->r0.a) { if ((v.y < o->r0.y && !o->r0.b) || (v.y > o->r0.y && o->r0.b)) Snap(o, v); }
    if (o->r0.n) o->r0.n--;
    o->r1 = o->r0;
    if (o->bc5) {
        Hk(o);
        if (!Pl()) FUN_0041e034(o->x2a5c);
        FUN_00421e08(o->x2c40, o, Le2(o->dir));
        FUN_0041dae0(o->x2c0c, o->st.x, o->st.y);
    }
    FUN_0042ad98(&o->tm, o, 0);
}
