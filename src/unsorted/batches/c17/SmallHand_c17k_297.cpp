// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3& operator-=(const V3& o) {
        x -= o.x;
        y -= o.y;
        z -= o.z;
        return *this;
    }
    V3 operator*(float s) const {
        return V3(x * s, y * s, z * s);
    }
    V3 operator+(const V3& b) const {
        return V3(x + b.x, y + b.y, z + b.z);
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
struct N {
    u8 a, b1;
    char p[0xe];
    int x10;
    char q[0xc];
    float f20;
    char q2[4];
    int x28;
    char r[8];
    V3 pos;
    char s[0x34];
    int x74;
    void S1(u8 k) {
        b1 = k;
    }
};
struct O {
    char p[0x44];
    N* e[190];
    int x33c;
};
struct P {
    char p[0x28];
    V3 v;
};
struct G {
    char p[0x12ca];
    u8 b;
    V3 a, c;
    void St(const V3& x, const V3& y) {
        b = 1;
        a = x;
        c = y;
    }
    void St(const V3& x, const V3& y, u8 k) {
        b = k;
        a = x;
        c = y;
    }
};
struct F1 {
    char p[0x33fcc];
    void* t;
};
struct F2 {
    char p[0x33f10];
    void* t;
};
extern void* DAT_006fcea0;
extern G* DAT_006fced8;
extern F1* DAT_006fde94;
extern F2* DAT_006fdcac;
extern "C" void FUN_004456ec(O*, int, int, int);
extern "C" P* FUN_0041a3c0(void*, int);
extern "C" void FUN_004454f8(O*, bool, int);
extern "C" bool FUN_0043aad4();
extern "C" void FUN_00362888(void*, int, int, V3*);
extern "C" void FUN_00353450(void*, int, int, V3*);
static inline V3 Mu(const V3& a, float s) {
    V3 r = a;
    r *= s;
    return r;
}
static inline void Vc(O* o, int k, const int& f) {
    if (o->e[k]->x10 == 0) FUN_004456ec(o, k, 1, f);
}

// --- 0x445B88: starts entry i: aims the camera record 15 units behind the entry seen from the player, stamps the entry with the running counter and registers it with the active HUD
extern "C" void FUN_00445b88(O* o, int i, int c) { Vc(o, i, 0); V3 v; const V3& s = o->e[i]->pos; v.x = s.x; v.y = s.y; v.z = s.z; V3 d(v.x, v.y, v.z); P* p = FUN_0041a3c0(DAT_006fcea0, -1); if (p) d -= p->v; d.Nm();
    V3 a = Mu(d, -15.0f) + v; DAT_006fced8->St(a, v); if (!o->e[i]->b1) FUN_004454f8(o, 1, i); o->e[i]->S1(1); o->e[i]->x74 = o->x33c; o->x33c++; if (!c) o->e[i]->f20 = -1.0f;
    if (FUN_0043aad4()) FUN_00362888(DAT_006fdcac->t, o->e[i]->x28, 1, &v); else { void* t = DAT_006fde94->t; FUN_00353450(t, o->e[i]->x28, 1, &v); } }
