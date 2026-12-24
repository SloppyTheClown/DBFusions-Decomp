// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {
    }
    explicit V3(float s) : x(s), y(s), z(s) {
    }
    V3(int k, int) {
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
extern "C" void FUN_0039f8e0(void*);
extern "C" void FUN_00484f1c(B*);
extern "C" bool FUN_003f8b1c(void*);
extern "C" void FUN_003f9360(void*, int);
extern const V3 DAT_00772420;
extern "C" void FUN_00484034(B*, void*, int, V3*, const V3&, const V3&, int, float);
extern "C" void FUN_004c4194(void*, u32);
extern "C" void FUN_00480d88(B*, const V3&, int, int, float, float);
inline void Cp(O* o, const V3* p) {
    *(int*)&o->src.x = *(const int*)&p->x;
    *(int*)&o->src.y = *(const int*)&p->y;
    *(int*)&o->src.z = *(const int*)&p->z;
}
extern "C" char* StoreByte_10(void*, int);
#define F7C (*(float*)((char*)o + 0x7c))
#define F7I (*(int*)&F7C)
#define ONE 1

// --- 0x4A7CB8: clears the marks, takes the unit position over as aim point, sets up the range and hit markers at scale 10 and turns the camera to the unit
extern "C" void FUN_004a7cb8(O* o) {
    FUN_0039f8e0(DAT_006fdc24 + 0x8484);
    FUN_00484f1c(DAT_006fbeec);
    if (!FUN_003f8b1c(StoreByte_10(DAT_006fdc24, 1) + 0x1064)) FUN_003f9360(DAT_006fdc24 + 0x1064, 1);
    Cp(o, &o->u->pos);
    F7C = 10.0f;
    FUN_00484034(DAT_006fbeec, (char*)o + 0x1d4, 0, &o->src, V3(DAT_00772420), V3(10.0f, 10.0f, 10.0f), ONE, 1.0f);
    FUN_00484034(DAT_006fbeec, (char*)o + 0x334, 1, &o->src, V3(DAT_00772420), V3(F7I, 0), ONE, 1.0f);
    FUN_004c4194((char*)o + 0x334, 0x16000d2);
    VP(0x324)->f10();
    VP(0x484)->f10();
    FUN_00480d88(DAT_006fbeec, V3(o->u->pos), 8, 1, 0.0f, 0.0f);
}
