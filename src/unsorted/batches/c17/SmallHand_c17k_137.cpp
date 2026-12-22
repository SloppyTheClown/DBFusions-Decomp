// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {
    }
    V3& operator-=(const V3& o) {
        x -= o.x;
        y -= o.y;
        z -= o.z;
        return *this;
    }
    V3& operator*=(float s) {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    float L2() const {
        return x * x + y * y + z * z;
    }
    void Nm() {
        float l = L2();
        if (l != 0.0f) *this *= 1.0f / sqrtf(l);
    }
};
extern "C" void FUN_00413f48(void*, V3*);
extern "C" void FUN_00414a38(void*, int, int, int, int);
extern "C" void FUN_0041ec20(void*, int);
struct Tg {
    u8 p[0x24];
    V3 v;
};
struct O {
    u8 p0[0x28];
    V3 v;
    u8 p34[0x104];
    Tg* tg;
    u8 a[0x2694 - 0x13c];
    int f2694;
    u8 b[0xc];
    int f26a4;
    u8 c[0x5c];
    int f2704;
    u8 d[0x44];
    int f274c;
    u8 e[0x30c];
    u8 q[0xb4];
    u8 b2b10;
};

// --- 0x413828: turns the object towards its target (normalised difference vector) and starts state 1
extern "C" void FUN_00413828(O* o) {
    V3 d = o->tg->v;
    d -= o->v;
    d.Nm();
    o->f26a4 = 1;
    FUN_00413f48(o, &d);
    o->f2694 = 0;
    FUN_00414a38(o, 1, 0, 0, 0);
    u8* q = o->q;
    FUN_0041ec20(q, 1);
    FUN_0041ec20(q, 4);
    o->f2704 = o->f274c;
    o->b2b10 = 1;
}
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned short u16;
typedef unsigned u32;
struct R {
    char a[0xa0];
    int id;
    char p[0x158 - 0xa4];
};
struct G {
    char p[0xb8];
    R* r;
    u32 n;
};
struct GG {
    char p[0x1c];
    G* g;
};
extern "C" GG DAT_006fc1b4;
struct Id {
    u16 v;
    Id() {
    }
    Id(u16 x) : v(x) {
    }
};
static inline Id Find(int id) {
    G* g = DAT_006fc1b4.g;
    for (u32 i = 0; i < g->n; i++) if (g->r[i].id == id) return Id(i);
    return Id(0xffff);
}

// --- 0x42A924: index of the record with a given id as a u16, 0xffff when none (twin of 42e6c8, stride 0x158)
extern "C" void FUN_0042a924(u16* out, int id) {
    u32 v = 0xffff;
    if (id) {
        Id t = Find(id);
        v = t.v;
    }
    *out = v;
}
