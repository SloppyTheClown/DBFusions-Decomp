// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
#include <math.h>
typedef unsigned char u8;
struct A { virtual void f(); int a; A() : a(0) {} };
struct B { virtual void h(); int a; u8 b; int c, d; B() : a(0), b(0), c(0), d(0) {} };
struct Sub38BC58 : A, B { virtual void f(); virtual void h(); Sub38BC58(); };

// --- 0x38BC58: constructor, vtable 0x6D90E4
Sub38BC58::Sub38BC58() {
}
struct E3A0D00 { E3A0D00(); int w[5]; };
struct G { E3A0D00 f[3]; u8 g; G() : g(0) {} };
struct D4 { int a; u8 b; int c, d; u8 e; D4() : a(0), b(0), c(0), d(0), e(0) {} };
struct Sub3C5408 { virtual ~Sub3C5408(); D4 h; G g; Sub3C5408(); };

// --- 0x3C5408: constructor, vtable 0x6DA940
Sub3C5408::Sub3C5408() {
}
struct Member387270 { Member387270(int); int w[0x310 / 4]; };
struct Sub3891A0 { virtual ~Sub3891A0(); int a; int b, c; Member387270 m; int z[0x5c / 4]; Sub3891A0(int); };

// --- 0x3891A0: constructor, vtable 0x6D9024
Sub3891A0::Sub3891A0(int x) : a(x), b(0), c(0), m(x) {
    memset(&z, 0, 0x5c);
}
struct Base4F2B90 { Base4F2B90(int, int); virtual ~Base4F2B90(); int w[(0x160 - 4) / 4]; u8 x160; };
struct L { int a, b; L() {} void Reset() { a = 0; b = -1; } };
struct Sub40A2F0 : Base4F2B90 {
    virtual ~Sub40A2F0();
    u8 x161;
    int x164;
    L x168;
    int x170;
    L x174;
    u8 x17c;
    int x180, x184, x188;
    L x18c;
    u8 x194;
    Sub40A2F0(int, int);
}
;

// --- 0x40A2F0: constructor, vtable 0x6DC8CC
Sub40A2F0::Sub40A2F0(int a, int b) : Base4F2B90(a, b), x161(1), x164(0) {
    x168.a = 0;
    x168.b = -1;
    x170 = 0;
    x174.a = 0;
    x174.b = -1;
    x17c = 0;
    x184 = 0;
    x180 = -1;
    x188 = 0;
    x18c.a = 0;
    x18c.b = -1;
    x194 = 0;
}
struct V3 { float x, y, z; V3() {} };
struct S { V3 v; u8 b; S() { v.z = 0; v.y = 0; v.x = 0; b = 0; } };
struct Base4E53A0 { Base4E53A0(int, int, int); virtual ~Base4E53A0(); int w[(0x12fc - 4) / 4]; };
struct Sub4E3258 : Base4E53A0 { virtual ~Sub4E3258(); S s; Sub4E3258(int, int, int); };

// --- 0x4E3258: constructor, vtable 0x6DDCC8
Sub4E3258::Sub4E3258(int a, int b, int c) : Base4E53A0(a, 0, c) {
}
#define CP(m) *(int*)&m = *(int*)&o.m
struct Vz {
    float x, y, z;
    Vz(const Vz& o) {
        CP(x);
        CP(y);
        CP(z);
    }
    float Sq() const {
        return x * x + y * y + z * z;
    }
}
;
struct Vw { float x, y, z, w; Vw(const Vw& o) { CP(x); CP(y); CP(z); CP(w); } };
struct Vec3f;
extern const Vec3f DAT_00772420;
extern const Vz DAT_0077242c;
extern const Vw DAT_00772410;
extern "C" float FUN_005967a8(void*);
struct Mid516BB4 {
    Mid516BB4(u8 a, int b, const Vec3f* c);
    virtual ~Mid516BB4();
    int w[7];
    float x20;
    char p[0x42c];
    void* x450;
    char q[0x30];
}
;
struct Sub51C5D4 : Mid516BB4 { Sub51C5D4(); virtual ~Sub51C5D4(); Vz f; Vw g; u8 h; };

// --- 0x51C5D4: constructor, vtable 0x6DEE00
Sub51C5D4::Sub51C5D4() : Mid516BB4(8, 0, &DAT_00772420), f(DAT_0077242c), g(DAT_00772410), h(0) {
    float l = f.Sq();
    float s = FUN_005967a8(x450);
    x20 = s * sqrtf(l);
}
extern char DAT_006fdfc4[];
class Item380688 {
public: Item380688(int,int,int,int,int,int,char*,int);
    virtual ~Item380688();
    int w[0xe30 / 4];
}
;
struct Iface6DA848 { Iface6DA848(void*, int, bool); virtual ~Iface6DA848(); int w[0x4478 / 4]; };
struct Head396E60 { Head396E60(); int w[2]; };
struct Obj373194 { Obj373194(); int w[0x445c / 4]; int x; };
struct Sub3E2394 : Item380688, Iface6DA848 {
    virtual ~Sub3E2394();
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
    virtual void v14();
    virtual void v15();
    virtual void v16();
    Head396E60 h;
    Obj373194 e;
    Sub3E2394(int);
}
;

// --- 0x3E2394: constructor, vtable 0x6DBB20
Sub3E2394::Sub3E2394(int a) : Item380688(0x7cb147f6, 6, 0x3f1, 0x9b0, 0x1c, 1, DAT_006fdfc4, a), Iface6DA848(this, 0x4add79ba, true) {
    e.x = 0;
}
typedef unsigned short u16;
extern char DAT_006fe0f0[];
struct Sub3D1F2C { Sub3D1F2C(int); virtual ~Sub3D1F2C(); int w[0x544 / 4]; };
struct M {
    Sub3D1F2C b;
    u8 x548, x549;
    int x54c;
    u8 x550;
    int x554, x558;
    u16 x55c;
    int g[4];
    int x570, x574, x578, x57c, x580, x584;
    M(int a) : b(a), x548(0), x549(0), x54c(0), x550(0), x554(0), x558(0), x584(0) {
        x55c = 0;
        int* p = &x570;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
    }
}
;
struct Sub39635C : Item380688 { virtual ~Sub39635C(); M m; Sub39635C(int); };

// --- 0x39635C: constructor, vtable 0x6D9400
Sub39635C::Sub39635C(int a) : Item380688(0xe28027b6, 6, 0xfff, 0x234, 9, 0, DAT_006fe0f0, a), m(a) {
}
