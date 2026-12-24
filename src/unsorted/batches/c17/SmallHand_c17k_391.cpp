// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct W {
    char p[0x104];
    int k;
};
struct U {
    char p[0x3b00];
    struct Z {
        int a;
        W* w;
    }
    z;
};
struct O { char p[0x18]; void* st; int x1c, x20; char q[0x30 - 0x24]; int x30; u8 b34; void* Gs() { return st; } void Go(); void S(int v) { x30 = v; } int Zero() const { return 0; } int One() const { return 1; }
    void Sel(int k) { switch (k) { case 0x12: x30 = 0; break; case 0x13: x30 = 1; break; case 0x14: x30 = 2; break; case 0x15: x30 = 3; break; case 0x16: x30 = 4; break; case 0x17: x30 = 5; break; }  }
    void Sel2(W* w) { switch (w->k) { case 0x12: x30 = 0; break; case 0x13: x30 = 1; break; case 0x14: S(2); break; case 0x15: S(3); break; case 0x16: S(4); break; case 0x17: S(5); break; }  } };
extern const u8 DAT_005e0c3f[];
extern "C" void FUN_004c4304(void*);
extern "C" U* FUN_004df924(O*, int);
extern "C" void* FUN_0017047c(U*);
extern "C" int FUN_0058a318(void*, int);
extern "C" int FUN_004e11d8(O*);
extern "C" void FUN_004de2e4(O*, int, int, int);
extern "C" void* LoadWord_18(O*);
extern "C" void FUN_004df5a0(void*, U*, int);
extern "C" void FUN_004e1658(void*);
extern "C" void FUN_004dfb18(void*);
extern "C" void FUN_004df7a4(void*, U*, U*, W*, int, int);
static inline bool Fd(U* u) {
    for (u32 i = 0; i < 6; i++) if (FUN_0058a318(FUN_0017047c(u), DAT_005e0c3f[i])) return true;
    return false;
}
inline void O::Go() {
    FUN_004c4304(st);
}

// --- 0x4DEA2C: scene page set-up: stores the page number for the current menu kind, notes whether any of six ids is missing, and shows the page
extern "C" void FUN_004dea2c(O* o) {
    FUN_004c4304(LoadWord_18(o));
    U* u = FUN_004df924(o, 0);
    U::Z zz = u->z;
    W* w = zz.w;
    o->Sel(w->k);
    o->b34 = !Fd(u);
    FUN_004de2e4(o, FUN_004e11d8(o), 1, 1);
    FUN_004df5a0(LoadWord_18(o), u, 0);
    FUN_004e1658(LoadWord_18(o));
    FUN_004dfb18(LoadWord_18(o));
    FUN_004df7a4(LoadWord_18(o), u, u, w, 1, 0);
    o->x20 = 1;
}
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) { x = a; y = b; z = c; } void Set(float a, float b, float c) { x = a; y = b; z = c; } V3 operator*(float f) const { return V3(x * f, y * f, z * f); } V3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Len2() const { return x * x + y * y + z * z; } void Norm() { float l = Len2(); if (l != 0.0f) { float r = __sqrtf(l); float i = 1.0f / r; x *= i; y *= i; z *= i; } } };
struct P3a {
    int a, b, c;
};
struct Un {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int Kind();
    char p[0x24];
    V3 pos;
    char q[0x26c - 0x34];
    V3 x26c;
};
struct Hc;
extern "C" void FUN_004c38cc(Hc*);
struct Hc { u8 x0; int x4; float x8, xc, x10; void* x14; void* x18; int x1c, x20; float x24; u8 x28; Hc() { FUN_004c38cc(this); }
    void S0(u8 v) { x0 = v; } void S4(int v) { x4 = v; } void S14(void* v) { x14 = v; } void S18(void* v) { x18 = v; } };
struct E4C43CC {
    E4C43CC();
    int w[0x168 / 4];
};
struct Ob {
    char p[0x28];
    V3 pos;
    char p2[0x250 - 0x34];
    int x250;
    char p3[0x26c - 0x254];
    V3 x26c;
    char p4[0x288 - 0x278];
    Un* x288;
    Un* x28c;
    char p5[0x1324 - 0x290];
    int x1324, x1328;
    float x132c, x1330;
};
extern "C" void StoreWord_4(void*, int);
extern "C" void StoreByte_0(void*, int);
extern "C" void StoreWord_14(void*, void*);
extern "C" void StoreWord_18(void*, void*);
extern int DAT_0077242c, DAT_00772420, DAT_00743c40;
extern int DAT_006fbeec;
extern const char DAT_005e0d0c[];
extern "C" void* FUN_00500d54(u32, int, int, const V3*, const void*, void*, int, int, int, int, int, int);
extern "C" void FUN_005013cc(void*, const V3*);
extern "C" u32 FUN_005024a8(void*, const char*, const char*, int);
extern "C" float FUN_001351a0(float);
extern "C" float FUN_0011d430(float);
extern "C" float FUN_00110688(float, float);
extern "C" void FUN_00490090(Un*, int);
extern "C" void FUN_00490114(Un*, int);
extern "C" void FUN_004c433c(E4C43CC*, Hc*);
extern "C" int FUN_004c4288(Un*, int, int, int, float);
extern "C" void FUN_00476a38(Un*, E4C43CC*, int, int, float, float, float, P3a);
extern "C" void FUN_0049000c(Un*, int, int);
extern "C" void FUN_004b1dc0(Un*, Un*);
extern "C" void FUN_0047fffc(int, int);
#define FL "Z:\\DOF\\program\\src\\battle\\gimmick\\GimmickKattinKou.cpp"
static inline float Deg(float a) {
    return a * 57.295776f;
}
static inline float Rad(float a) {
    return a * 0.0174532925f;
}
static inline float At2(float a, float b) {
    return FUN_00110688(a, b) * 0.0245436926f;
}
static inline void Sc(float a, float& s, float& c) { float i = a * 40.743665f;
    s = FUN_001351a0(i);
    c = FUN_0011d430(i); }
static inline u32 R1(void* r, int l) {
    return FUN_005024a8(r, FL, DAT_005e0d0c, l);
}
#define RN(l) R1(&DAT_00743c40, l)
static inline void B1(Ob* o, Un* h, const V3& d) {
    FUN_00490090(h, o->x250 + 10);
    FUN_00490114(h, o->x250 + 10);
    Hc hc;
    StoreWord_4(&hc, o->x1324);
    StoreByte_0(&hc, 3);
    StoreWord_14(&hc, h); if (o->x288) StoreWord_18(&hc, o->x288); else StoreWord_18(&hc, o);
    E4C43CC e;
    FUN_004c433c(&e, &hc);
    float dir = At2(d.x, d.z);
    P3a k;
    k.a = 1;
    k.b = 0;
    k.c = 1;
    FUN_00476a38(h, &e, 0, FUN_004c4288(h, 0, 0, 0, o->x132c), o->x132c, dir, -1.0f, k);
    FUN_0049000c(h, 0, 0);
}

// --- 0x4E6554: gimmick blow process: throws the unit away from the gimmick in a randomised direction, applies the hit to it and starts the blow effect
extern "C" void FUN_004e6554(Ob* o, Un* u, int flag) {
    Un* h = 0; if (!u || o->x28c == u) return;
    if (flag) { h = u;
        FUN_004b1dc0(o->x288, u); }
    V3 d;
    float an = Deg(At2(o->x26c.x, o->x26c.z));
    an = (RN(0xfd) & 1 ? 60.0f : -60.0f) + an;
    an += (float)(RN(0xfe) % 21 - 10);
    an = Rad(an);
    Sc(an, d.x, d.z);
    d.y = 0.0f;
    d.Norm();
    if (u->Kind() == 1) { d *= o->x1330;
        u->x26c.x = d.x;
        u->x26c.y = d.y;
        u->x26c.z = d.z; }
    if (h) {
        B1(o, h, d);
    }
    void* q = FUN_00500d54(0x9d2516a, 0, 0x500000, &u->pos, &DAT_00772420, &DAT_0077242c, 1, 0, 1, 0, 0, -1);
    V3 v(20.0f, 20.0f, 20.0f);
    FUN_005013cc(q, &v);
    FUN_0047fffc(DAT_006fbeec, 2);
    o->x28c = u;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
#define B(x) AT(s8, o, 0x##x)

// --- 0x458B60
extern "C" bool FUN_00458b60(char* o) {
    return (B(a48) | B(a71) | (B(a58) | B(a1c)) | B(72c) | B(a38) | B(cfc) | B(a90) | B(d18) | B(d30) | B(a11) | B(d41) | B(d6d)) != IdR(0);
}
