// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
#include <string.h>
struct V3 {
    float x, y, z;
};
struct V2 {
    float x, y;
    V2() {
    }
    V2(float a, float b) : x(a), y(b) {
    }
};
struct U {
    char p[0x28];
    V3 pos;
    int dir;
    float f38;
    char q[0xb4 - 0x3c];
    int kind;
    char r[0x3b04 - 0xb8];
    U* tg;
    int h3b08;
    int H() {
        u32 at = 0x3b08;
        return *(int*)(at + (u32)this);
    }
};
struct Bs {
    char p[0x54];
    float f54, f58, f5c, f60;
};
struct B {
    char p[0x10c4];
    Bs s;
    char q[0x113c - 0x1128];
    float k;
};
inline V3 operator-(const V3& a, const V3& b) {
    V3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
extern "C" B* DAT_006fbeec;
struct S {
    char p[0xb4];
    int kind;
    char q[0xd0 - 0xb8];
    int d0;
};
struct O {
    int x[2];
    U* u;
    int c, y;
    V3 to;
    int t20;
    char p[4];
    S* s;
};
extern "C" void FUN_004a1e68(O*, int, V3*, int);
extern "C" float FUN_00476a24(U*);
extern "C" void FUN_0049a97c(V2*, V2*, U*, int, float);
extern "C" void FUN_0049a950(int*);
extern "C" float FUN_004c6684(U*, float, float, float);
extern "C" void FUN_004add44(U*, float);
inline float K() {
    int n = 0;
    FUN_0049a950(&n);
    return (u32)n <= 2 ? 1.0f : DAT_006fbeec->k;
}
inline void Go(U* u, float f) {
    FUN_004add44(u, f);
}
// --- 0x4A1D74: aim an object at a point, scaled by the distance
extern "C" void FUN_004a1d74(O* o, int a, V3* v) {
    FUN_004a1e68(o, a, v, 1);
    V3 d = *v - o->u->pos;
    float dx = d.x, dy = d.y, dz = d.z;
    Bs* s = &DAT_006fbeec->s;
    V2 a1(o->u->pos.x, o->u->pos.z);
    V2 a2;
    *(int*)&a2.x = *(int*)&v->x;
    *(int*)&a2.y = *(int*)&v->z;
    FUN_0049a97c(&a1, &a2, o->u, a, FUN_00476a24(o->u));
    float k = K();
    float r = FUN_004c6684(o->u, s->f5c, __sqrtf(dx * dx + dy * dy + dz * dz), k);
    Go(o->u, r);
}
