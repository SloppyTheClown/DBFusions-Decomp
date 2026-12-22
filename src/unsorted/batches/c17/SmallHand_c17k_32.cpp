// Game functions matched by hand (batch c17p, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
extern "C" void* DAT_006fbf7c;
struct I2 {
    int a, b;
    I2() {
    }
    I2(int x, int y) : a(x), b(y) {
    }
};
struct O4a {
    char p[0x68];
    I2 v;
    void C() {
        v = I2(0, 0);
    }
};

// --- 0x4A98CC: clears a pair of values when the manager exists
extern "C" void FUN_004a98cc(O4a* o) {
    if (DAT_006fbf7c) o->C();
}
typedef unsigned char u8;
extern "C" void FUN_00555410(int);
struct O504 {
    char p[0x2068];
    u8 b;
    char q[0x4710 - 0x2069];
    int n;
    void N(int x) {
        n = x;
    }
    void B(u8 x) {
        b = x;
    }
};

// --- 0x504730: sets mode 3, clears the busy byte and calls 0x555410
extern "C" void FUN_00504730(O504* o) {
    o->N(3);
    o->B(0);
    FUN_00555410(0);
}
typedef unsigned int u32;
struct O4f8 {
    char p[0x4490];
    u32 b : 1;
    u32 n : 8;
    u32 r : 23;
};

// --- 0x4F8B20: counts frames in a bit field, true from 60 on
extern "C" bool FUN_004f8b20(O4f8* o) {
    return o->n++ >= 0x3c;
}
struct M8 {
    int v[8];
    void C() {
        for (int i = 0; i < 8; i++) v[i] = 0;
    }
};
struct O503 {
    char p[0x268c];
    M8 m;
};

// --- 0x5031EC: clears eight slots
extern "C" void FUN_005031ec(O503* o) {
    for (int i = 0; i < 8; i++) o->m.v[i] = 0;
}
struct V3 {
    float x, y, z;
    float Len() const {
        return sqrtf(x * x + y * y + z * z);
    }
};
struct Q4 {
    float x, y, z, w;
};
extern "C" float FUN_001351a0(float);
extern "C" float FUN_0011d430(float);
static inline float Sn(float a) {
    return FUN_001351a0(a * 40.743664f);
}
static inline float Cs(float a) {
    return FUN_0011d430(a * 40.743664f);
}
static inline float Ln(const V3& v) {
    return __sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// --- 0x55A960: quaternion from an axis and an angle
extern "C" void FUN_0055a960(Q4* q, const V3* a, float t) {
    float l = Ln(*a);
    float h = t * 0.5f;
    float s = Sn(h) / l;
    q->x = a->x * s;
    q->y = a->y * s;
    q->z = a->z * s;
    q->w = Cs(h);
}
typedef long long s64;
struct Tm {
    char p[0x28];
    s64 v;
    s64 Hr() const {
        s64 t = v;
        if (t > 0xd65cb580LL) t = 0xd65cb580LL;
        return t / 3600000;
    }
};
struct S4 {
    char p[0x2c0];
    Tm t;
    Tm* T() {
        return &t;
    }
};
struct D8 {
    char p[0x448];
    S4* s;
};
extern "C" D8* DAT_006fd868;

// --- 0x4F4220: true when the play time in hours has reached a limit
extern "C" bool FUN_004f4220(void* o, u32 n) {
    s64 h = 0;
    S4* s = DAT_006fd868->s;
    if (s) h = s->T()->Hr();
    return h >= n;
}
