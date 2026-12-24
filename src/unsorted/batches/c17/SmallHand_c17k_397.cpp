// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3() {
    }
    bool Z() const {
        return x == 0.0f && y == 0.0f && z == 0.0f;
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {
    }
    V3& operator=(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    V3& operator+=(const V3& o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};
static inline int* Vp(V3& v) {
    return (int*)&v.x;
}
static inline void Cq(int* d, int* s) { d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2]; }
struct M {
    char p[0x28];
    u8 st;
};
struct A138 {
    char p[0x68];
    u8 fl;
    M* m;
};
struct O {
    char p[0x28];
    V3 pos;
    char q[0x138 - 0x34];
    A138* a;
    char r[0x26c - 0x13c];
    V3 vel;
    char s[0x288 - 0x278];
    int x288, x28c;
    char t[0x12f0 - 0x290];
    V3 sv;
    char u[0x130c - 0x12fc];
    signed char b0;
    u8 b1;
};
extern "C" void FUN_004e42b0(O*);
extern "C" int FUN_004e5d5c(O*);
static inline void S8(O* o, u8 v) {
    o->x288 = v;
}
static inline void Go(O* o, bool nz) { FUN_004e42b0(o); if (o->a->fl & 0x10) { o->a->m->st |= 4;
        o->b1 = 1;
        FUN_004e42b0(o); }  if (nz && o->vel.Z()) { int z; z = 0;
        o->x28c = z;
        int* h = Vp(o->pos);
        Cq(Vp(o->sv), h); if (o->b0) { S8(o, Id(0));
            FUN_004e5d5c(o);
            o->b0 = z; } } }

// --- 0x4E55CC
extern "C" void FUN_004e55cc(O* o) {
    Go(o, !o->vel.Z());
}
