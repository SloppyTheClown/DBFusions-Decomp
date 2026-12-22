// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
struct Elem387858 { Elem387858(); int w[3]; };
struct Mem387F8C {
    Mem387F8C() : n(0) {
        memset(e, 0, sizeof(e));
    }
    virtual void f();
    int n;
    Elem387858 e[0x80];
}
;
struct P2 { int x, y; P2(const P2& o) : x(o.x), y(o.y) {} };
extern P2 DAT_006fec28;
struct Sub387F8C { Sub387F8C(); virtual ~Sub387F8C(); int a, b, c, d, e; P2 p; Mem387F8C m; };

// --- 0x387F8C: constructor, vtable 0x6D8F74
Sub387F8C::Sub387F8C() : a(0), d(0), e(-1), p(DAT_006fec28) {
    b = 0;
    c = 0;
}
typedef unsigned char u8;
struct Elem1FECFC { Elem1FECFC(); int w[27]; };
struct Elem3B6364 { Elem3B6364(); int w[38]; };
struct Flag { u8 v; Flag() : v(0) {} };
struct Base6D9A58 {
    virtual ~Base6D9A58();
    int x4, x8;
    Elem1FECFC e[5];
    Flag x228;
    Base6D9A58(int a) : x4(0), x8(a) {
    }
}
;
struct Base6DBA10 : Base6D9A58 {
    virtual ~Base6DBA10();
    Flag x229;
    u8 b[0x20];
    Elem3B6364 f[5];
    Base6DBA10(int a) : Base6D9A58(a) {
        memset(b, 0, 0x20);
    }
}
;
struct Sub3D1F2C : Base6DBA10 { virtual ~Sub3D1F2C(); Flag x544; Sub3D1F2C(int); };

// --- 0x3D1F2C: constructor, vtable 0x6DB17C
Sub3D1F2C::Sub3D1F2C(int a) : Base6DBA10(a) {
}
struct Bs { Bs() : a(0) {} virtual ~Bs(); int a; };
struct Sub3DE388 : Bs { Sub3DE388(); virtual ~Sub3DE388(); float a, b, c, d, e, f; };

// --- 0x3DE388: constructor, vtable 0x6DB8DC
Sub3DE388::Sub3DE388() : a(0), b(0), c(0), d(0), e(0), f(0) {
}
struct R { int a; u8 b; int c, d, e; R() : a(0) { b = 0; c = 2; d = 4; e = 1; } };
struct Sub3E2A7C { Sub3E2A7C(); int x, y; R r; };

// --- 0x3E2A7C: constructor
Sub3E2A7C::Sub3E2A7C() {
}
typedef unsigned int u32;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern char* DAT_006fd868;
extern "C" void FUN_00559480(void*, int);
extern void* DAT_006fef00;
extern "C" void FUN_001180b4(void*, void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void FUN_001238a0(void*);
struct Base51C194 { virtual ~Base51C194(); int w[9]; };
struct Ob {
    virtual ~Ob();
    int w[(0x17c - 4) / 4];
    int x17c[(0xb50 - 0x17c) / 4];
    int xb50;
    u8 xb54;
    void Rel() {
        if (xb54) {
            xb54 = 0;
            FUN_001238a0(x17c);
            if (xb50) {
                FUN_00559480(AT(void*, DAT_006fd868, 0x50c), xb50);
                xb50 = 0;
            }
        }
    }
}
;
struct Sub462F30 : Base51C194 {
    virtual ~Sub462F30();
    Ob* v[32];
    void* xa8;
    int g[(0x1d8 - 0xac) / 4];
    u8 x1d8, x1d9;
    int x1dc;
    u32 x1e0;
    void R1() {
        if (x1d9) {
            if (xa8) {
                FUN_001180b4(DAT_006fef00, xa8);
                FUN_0010cb48(DAT_006fef00, xa8);
            }
            x1d9 = 0;
        }
    }
}
;

// --- 0x462F30: deleting destructor (D0), vtable 0x6DCAD8
Sub462F30::~Sub462F30() {
    R1();
    for (u32 i = 0; i < x1e0; i++) {
        if (Ob* p = v[i]) {
            p->Rel();
            delete v[i];
            v[i] = 0;
        }
    }
}
struct Sub4BDCDC { Sub4BDCDC(int a, const char* b, int c); virtual ~Sub4BDCDC(); int w[4]; };
struct Mx : Sub4BDCDC { Mx(int a, const char* b, int c) : Sub4BDCDC(a, b, c) {} virtual ~Mx(); };
struct Sub4BDE18 : Mx { Sub4BDE18(); virtual ~Sub4BDE18(); };

// --- 0x4BDE18: constructor, vtable 0x6DD030
Sub4BDE18::Sub4BDE18() : Mx(7, "ACT_BTL_CHR_STATE_ATTACK_MAXI", 0x80) {
}
extern "C" void FUN_0056a008(void*);
struct Sub4C423C {
    virtual ~Sub4C423C();
    int w[(0x150 - 4) / 4];
    int x150;
    void Set(int v) {
        x150 = v;
    }
    void Rel() {
        if (x150) {
            FUN_00559480(AT(void*, DAT_006fd868, 0x50c), x150);
            x150 = 0;
            FUN_0056a008(w);
        }
    }
}
;

// --- 0x4C423C: destructor, vtable 0x6DD2E4
Sub4C423C::~Sub4C423C() {
    Rel();
}
struct Vec3f { float x, y, z; };
extern Vec3f DAT_00772420, DAT_0077242c;
struct Sub4C6614 {
    Sub4C6614();
    virtual ~Sub4C6614();
    int a, b;
    Vec3f v;
    float f;
    int c, d, e, g, h, i, j, k, l, m, n, o, p;
}
;

// --- 0x4C6614: constructor, vtable 0x6DD314
Sub4C6614::Sub4C6614() : a(0), b(0), v(DAT_00772420), f(0.0f), c(0), d(0), e(0), g(0), h(0), i(0), j(0), k(0), l(0), m(0), n(0), o(0), p(0) {
}
