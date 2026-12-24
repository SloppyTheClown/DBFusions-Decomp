// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3() {
    }
    explicit V3(float s) : x(s), y(s), z(s) {
    }
    V3(const float& s, int) {
        int k = *(const int*)&s;
        *(int*)&x = k;
        *(int*)&y = k;
        *(int*)&z = k;
    }
    V3(const V3& o, int) : x(o.x), y(o.y), z(o.z) {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3(const V3& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
    }
    V3& operator=(const V3& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
        return *this;
    }
    V3& operator+=(const V3& o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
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
    char q2[0x64 - 0x2c];
    float f64, f68;
    int f6c;
    V3 src;
};
struct Vt {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
    virtual void f10();
};
extern char* DAT_006fdc24;
#define VP(a) (*(Vt**)((char*)o + a))
extern const V3 DAT_00772420;
extern "C" void FUN_0055a6a8();
extern "C" void FUN_00484034(B*, void*, int, V3*, const V3&, const V3&, int, float);
extern "C" void FUN_004c4194(void*, u32);
extern "C" V3* FUN_00475ad4(U*);
extern "C" void FUN_004ebf48(void*, int, int, void (*)());
extern "C" void FUN_004ebed4(void*, V3*, int, void (*)());
extern "C" void FUN_00375858(void*, V3*, int);
extern "C" void FUN_00375a64(void*);
inline void Cp(O* o, const V3* p) {
    *(int*)&o->src.x = *(const int*)&p->x;
    *(int*)&o->src.y = *(const int*)&p->y;
    *(int*)&o->src.z = *(const int*)&p->z;
}
struct G7 {
    char p[0x7ef4];
    u8 f;
    int v;
};
#define F7C (*(float*)((char*)o + 0x7c))
#define ONE 1
inline bool F1(B* g) {
    u32 at = 0x7ef4;
    bool rv = *(u8*)(at + (u32)g);
    return rv;
}
inline void Sh(B* g, int v) {
    if (F1(g)) ((G7*)g)->v = v;
}

// --- 0x4A35DC: takes the current target position over as aim point, sets up the range and hit markers at scale 10, plays the camera/effect entries and moves the pointer model 2 above it
extern "C" void FUN_004a35dc(O* o) {
    Cp(o, FUN_00475ad4(o->u));
    F7C = 10.0f;
    FUN_00484034(DAT_006fbeec, (char*)o + 0x1d4, 0, &o->src, V3(DAT_00772420), V3(10.0f, 10.0f, 10.0f), ONE, 1.0f);
    FUN_00484034(DAT_006fbeec, (char*)o + 0x334, 1, &o->src, V3(DAT_00772420), V3(F7C, 0), ONE, 1.0f);
    FUN_004c4194((char*)o + 0x334, 0x16000d2);
    VP(0x324)->f10();
    VP(0x484)->f10();
    FUN_004ebf48(*(void**)((char*)DAT_006fbeec + 0x24), 0x26, -1, FUN_0055a6a8);
    FUN_004ebed4(*(void**)((char*)DAT_006fbeec + 0x24), &o->src, 0, FUN_0055a6a8);
    *((u8*)o + 0x80) = 0;
    Sh(DAT_006fbeec, 0x258);
    V3 p;
    *(int*)&p.x = *(int*)&o->src.x;
    p.y = o->src.y;
    *(int*)&p.z = *(int*)&o->src.z;
    p.y += 2.0f;
    FUN_00375858(DAT_006fdc24 + 0x8438, &p, 1);
    FUN_00375a64(DAT_006fdc24 + 0x8438);
}
