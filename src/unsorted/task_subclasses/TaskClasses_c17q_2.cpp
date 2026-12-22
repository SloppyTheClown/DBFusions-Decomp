// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
#include "unsorted/Event373194.h"
struct Member387270 { Member387270(int); int w[0x310 / 4]; };
struct Obj373194 { Obj373194(); int w[0x445c / 4]; };
struct T60 {
    int w[0x16];
    int own, z;
    Member387270 m;
    int z1;
    T60(int a) : own(a), z(0), m(a), z1(0) {
        memset(w, 0, 0x58);
    }
}
;
struct Sub3A914C : Derived3F4B94 {
    virtual ~Sub3A914C();
    int x88;
    Obj373194 e;
    u8 b;
    T60 t;
    int a, c, d, f, g, h, i;
    Sub3A914C(int, int);
}
;

// --- 0x3A914C: constructor, vtable 0x6D9CD4
Sub3A914C::Sub3A914C(int a_, int b_) : Derived3F4B94(a_, b_, false), x88(0), b(0), t(b_)  {
    a = 0;
    c = 0;
    d = 0;
    f = -1;
    g = 0;
    h = 0;
    i = 0;
}
struct O3E2C34 { O3E2C34(); int w[2]; };
struct O3CEF30 { O3CEF30(); int w[2]; };
struct Iface6DA848 {
    Iface6DA848(void*, int, bool);
    virtual ~Iface6DA848();
    int w[0x4470 / 4];
    int key;
    int w2;
}
;
struct Sub3D8ABC : Derived3F4B94, Iface6DA848 {
    virtual ~Sub3D8ABC();
    virtual void a();
    virtual void b_();
    virtual void c_();
    virtual void d();
    virtual void e_();
    virtual void f();
    virtual void g();
    virtual void h();
    virtual void i();
    virtual void j();
    virtual void k();
    virtual void l();
    virtual void m();
    virtual void n();
    O3E2C34 o;
    O3CEF30 p;
    T60 t;
    Obj373194 e;
    u8 b;
    int c;
    Sub3D8ABC(int);
}
;

// --- 0x3D8ABC: constructor, vtable 0x6DB520
Sub3D8ABC::Sub3D8ABC(int a) : Derived3F4B94(0xb8c757fe, a, false), Iface6DA848(this, 0x4add79ba, true), t(a), b(0), c(0) {
    key = 0x16881fb5;
}
extern int DAT_006fecdc;
struct E442BBCA { E442BBCA(); int w[0x13c / 4]; };
struct M : Base5169C0 { M(int i, const char* n) : Base5169C0(i, n, 0) {} };
struct Sub442C60 : M {
    virtual ~Sub442C60();
    int x20;
    u8 x24, x25;
    int x28, x2c, x30;
    E442BBCA e[10];
    Sub442C60(int);
}
;

// --- 0x442C60: constructor, vtable 0x6DCA1C
Sub442C60::Sub442C60(int a) : M(2, "FieldCecManager"), x20(a), x24(0), x25(0), x28(-1), x2c(0), x30(0) {
    if (!x20) x20 = DAT_006fecdc;
    memset(e, 0, 0xc58);
}
struct Sub461970 : M {
    virtual ~Sub461970();
    int x20;
    int x24;
    u8 x28, x29, x2a;
    int x2c, x30, x34;
    char w[0xc00];
    int xc38;
    u8 xc3c, xc3d, xc3e, xc3f;
    float xc40;
    Sub461970(int);
}
;

// --- 0x461970: constructor, vtable 0x6DCAB8
Sub461970::Sub461970(int a) : M(2, "FieldRouteManager"), x24(0), x2a(0), x2c(0), xc38(0), xc3c(0) {
    x30 = 0;
    x20 = a;
    x34 = 0;
    xc3d = 0;
    xc3e = 0;
    xc3f = 0;
    xc40 = 1.0f;
    if (!x20) x20 = DAT_006fecdc;
    memset(w, 0, 0xc00);
}
struct E3C5574 { E3C5574(); int w[2]; };
struct T {
    E3C5574 e;
    u8 x8;
    float a[5];
    float b[5];
    int c[5];
    int d[5];
    u8 f[5];
    u8 g, h;
    T() : x8(0), g(0), h(0) {
        for (int i = 0; i < 5; i++) {
            a[i] = 0;
            b[i] = 0;
            c[i] = 0;
            d[i] = 0;
            f[i] = 0;
        }
    }
}
;
struct Sub3C6288 : Derived3F4B94 { virtual ~Sub3C6288(); T t; Sub3C6288(int); };

// --- 0x3C6288: constructor, vtable 0x6DA9B8
Sub3C6288::Sub3C6288(int a) : Derived3F4B94(0x305a37bc, a, false) {
}
struct Elem402160 { Elem402160(); int w[0xd4 / 4]; };
struct W {
    int n1;
    Elem402160 e1[400];
    int n2;
    Elem402160 e2[400];
    W() : n1(0), n2(0) {
        memset(e1, 0, sizeof e1);
        memset(e2, 0, sizeof e2);
    }
}
;
struct Sub384454 { W w; Link373194 l; int t; Sub384454(); };

// --- 0x384454: constructor
Sub384454::Sub384454() : t(-1) {
}
struct Head396E60 { Head396E60(); int w[2]; };
struct Obj3B1598 { Obj3B1598(int); int w[4]; };
extern "C" int FUN_00422ef0();
struct Msg {
    s8 k;
    u16 t[0x200];
    int x404;
    int x408;
    Link373194 l;
    int x420, x424, x428;
    void Reset() {
        k = -1;
        memset(t, 0, sizeof(t));
        x404 = 0;
        l.Reset();
        x420 = 0;
        x424 = 0;
        x428 = 0;
        x408 = 0;
    }
    Msg() {
        Reset();
    }
}
;
class Sub3E6F24 : public Derived3F4B94 {
public: Sub3E6F24(int a);
    virtual ~Sub3E6F24();
    int x88;
    Head396E60 h;
    Msg m;
    Obj3B1598 o;
}
;

// --- 0x3E6F24: constructor, vtable 0x6DC0FC
Sub3E6F24::Sub3E6F24(int a) : Derived3F4B94(0xc494a3c1, a, false), x88(FUN_00422ef0()), o(a) {
}
class Sub3A7914 { public: Sub3A7914(); virtual ~Sub3A7914(); int x4; int g[3]; u8 x14; Msg m; int x444; };

// --- 0x3A7914: constructor, vtable 0x6D9C2C
Sub3A7914::Sub3A7914() : x4(0), x14(0), x444(0) {
    m.Reset();
}
