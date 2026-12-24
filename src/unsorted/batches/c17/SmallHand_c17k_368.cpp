// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
struct K;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(K k);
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
struct S2 {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual int f38();
    char p[0x24];
    V3 pos;
};
struct En {
    char p[0xc0];
    int on;
};
struct O {
    int x[2];
    U* u;
    int c, y;
    V3 to;
    S2* t20;
    S2* t24;
    S* s;
    char q2[0x64 - 0x2c];
    float f64, f68;
    int f6c;
    V3 src; float f7c; V3 F7() { return V3(f7c, 0); }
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
extern "C" void FUN_00484034(B*, void*, int, V3*, const V3&, const V3&, bool, float);
extern "C" void FUN_004c4194(void*, u32);
extern "C" void FUN_004ebf48(void*, int, int, void (*)());
extern "C" void FUN_004ebed4(void*, V3*, int, void (*)());
extern "C" void FUN_00375858(void*, V3*, int);
extern "C" void FUN_00375a64(void*);
inline void Cp(O* o, const V3* p) {
    *(int*)&o->src.x = *(const int*)&p->x;
    *(int*)&o->src.y = *(const int*)&p->y;
    *(int*)&o->src.z = *(const int*)&p->z;
}
#define F7C (*(float*)((char*)o + 0x7c))
struct K {
    int k;
    explicit K(int a) : k(a) {
    }
};
#define ONE 1
template<class T> static inline T Id(T x) {
    return x;
}
extern "C" void FUN_0039f8e0(void*);
extern "C" void FUN_00484f1c(B*);
extern "C" int FUN_004c5e84(S2*);
extern "C" bool FUN_001121f0(S2*);
extern "C" bool FUN_003f8b1c(void*);
extern "C" void FUN_003f9360(void*, bool);
extern "C" int FUN_00158ee0(void*, u32);
extern void* DAT_006fe9b8;
extern "C" void FUN_003de518(void*, int, int, int, int);
extern "C" void* FUN_00592e90(U*);
extern "C" En* FUN_00489aa0(B*, int);
extern "C" void FUN_00481ffc(B*, En*, U*, const V3*, float, int, const V3*);
extern "C" void FUN_00489bc0(B*, V3*, V3*);
extern "C" void FUN_004a6510(O*, V3*, U*, V3*, V3*, En*);
typedef signed char s8_;
struct Bs8 {
    u8 v;
};
enum En8 {
    E0_, E1_
    };
struct Gg {
    char p[0x10];
    union {
        bool on;
        s8_ on2;
        u8 bf : 1;
        En8 en;
        Bs8 st;
        volatile bool v;
    }
    ;
    void On() {
        on = true;
    }
    void Set(bool v) {
        on = v;
    }
};
static inline void Tx(char* w, int t) {
    FUN_003de518(w, t, 0, -1, 1);
}
inline V3::V3(K k) {
    *(int*)&x = k.k;
    *(int*)&y = k.k;
    *(int*)&z = k.k;
}
static inline void Off() {
    if (!Id(FUN_003f8b1c(DAT_006fdc24 + 0x1064))) FUN_003f9360(DAT_006fdc24 + 0x1064, 1);
}

// --- 0x4A37C8: shows the area markers at the user's position: picks the live target, places range and hit marker at scale 10, plays camera/effect/name text, aims from or to the target depending on the entry flag, moves the pointer model 2 above
extern "C" void FUN_004a37c8(O* o) { bool ot = true;
    FUN_0039f8e0(DAT_006fdc24 + 0x8484); FUN_00484f1c(DAT_006fbeec);
    if (o->c == 0x24 && o->t20 && !o->t20->f38()) { if (FUN_004c5e84(o->t20)) { S: o->t20 = o->t24; } else if (!Id(FUN_001121f0(o->t20))) goto S; }
    ((Gg*)DAT_006fdc24)->Set(true); Off();
    Cp(o, &o->u->pos);
    F7C = 10.0f;
    FUN_00484034(DAT_006fbeec, (char*)o + 0x1d4, 0, &o->src, V3(DAT_00772420), V3(10.0f, 10.0f, 10.0f), true, 1.0f);
    FUN_00484034(DAT_006fbeec, (char*)o + 0x334, 1, &o->src, V3(DAT_00772420), V3(K(*(int*)&F7C)), ONE, 1.0f);
    FUN_004c4194((char*)o + 0x334, 0x16000d2);
    VP(0x324)->f10();
    VP(0x484)->f10();
    FUN_004ebf48(*(void**)((char*)DAT_006fbeec + 0x24), 0x26, -1, FUN_0055a6a8);
    FUN_004ebed4(*(void**)((char*)DAT_006fbeec + 0x24), &o->src, 0, FUN_0055a6a8);
    { int t = FUN_00158ee0(DAT_006fe9b8, 0x92b26326); Tx(DAT_006fdc24 + 0x84bc, t); }
    En* e = FUN_00489aa0(DAT_006fbeec, ((u8*)Id(FUN_00592e90(o->u)))[0xc]);
    V3 z(0.0f, 0.0f, 0.0f); FUN_00481ffc(DAT_006fbeec, e, o->u, &V3(o->u->pos), 1.0f, 0, &z);
    V3 pos(o->t20->pos); V3 h; if (!e->on) { FUN_00489bc0(DAT_006fbeec, &o->src, &pos); FUN_004a6510(o, &h, o->u, &pos, &o->src, e); } else { FUN_004a6510(o, &h, o->u, &o->src, &pos, e); }
    V3 p;
    *(int*)&p.x = *(int*)&o->src.x;
    p.y = o->src.y;
    *(int*)&p.z = *(int*)&o->src.z;
    p.y += 2.0f;
    FUN_00375858(DAT_006fdc24 + 0x8438, &p, 1);
    FUN_00375a64(DAT_006fdc24 + 0x8438);
}
