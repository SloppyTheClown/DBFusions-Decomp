// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
#include "unsorted/Event373194.h"
extern "C" void _ZN9Obj3731945ResetEv(void*);
struct Block38B3F4 { Block38B3F4(); int w[0x54/4]; };
class Sub377A0C : public Derived3F4B94 {
public: Sub377A0C(int arg);
    virtual ~Sub377A0C();
    Event373194 ev;
    u8 a;
    int id;
    int v[6];
    Block38B3F4 b;
    Obj37A688 g;
    void Rst() {
        _ZN9Obj3731945ResetEv(&ev);
    }
    void Clr() {
        for (int i = 0; i < 6; i++) v[i] = 0;
    }
    void All() {
        Rst();
        Clr();
    }
}
;

// --- 0x377A0C: constructor, vtable 0x6D8A74
Sub377A0C::Sub377A0C(int arg) : Derived3F4B94(0xd8d2e08d, arg, false), a(0), id(-1) {
    Rst();
    Clr();
}
struct Item3B7B14 { int w[2]; Item3B7B14(); };
struct Item3C7EB0 { int w[2]; Item3C7EB0(); };
struct Item3CE358 { int w[2]; Item3CE358(); };
class Item39F7C4 { public: Item39F7C4(); virtual ~Item39F7C4(); int w[0x22]; };
class Item6DBB10 : public Item39F7C4 { public: Item6DBB10() : id(-1) {} virtual ~Item6DBB10(); int id; };
struct Item3E4E1C { int w[4]; Item3E4E1C(int arg); };
struct Group {
    int a;
    u8 b, c;
    Item6DBB10 p, q;
    int d, pad;
    u8 e;
    Group() : a(0), b(1), c(0), d(-1), e(0) {
    }
}
;
class Sub378104 : public Derived3F4B94 {
public: Sub378104(int arg);
    virtual ~Sub378104();
    Item3B7B14 m;
    Item3C7EB0 m2;
    Item3CE358 m3;
    Group g;
    Item3E4E1C n;
    Event373194 ev;
    int last;
}
;

// --- 0x378104: constructor, vtable 0x6D8ABC
Sub378104::Sub378104(int arg) : Derived3F4B94(0xe9bfdc3a, arg, false), n(arg), last(0) {
}
struct LF { Link373194 link; u8 flag; LF() : flag(0) {} void Reset() { link.Reset(); flag = 0; } };
struct Item3B344C { int w[0x151]; Item3B344C(int arg); };
struct Item3D19FC { int w[3]; Item3D19FC(); };
struct Item3C53E0 { int w[2]; Item3C53E0(); };
struct Item6DBDD8 { Item6DBDD8(int arg) : m(arg) {} virtual ~Item6DBDD8(); Item3B344C m; };
struct G { int id; u8 a; u16 b; int p[4]; u8 c; G() : id(-1), a(0), c(0) { b = 0; } };
class Sub37B430 : public Derived3F4B94 {
public: Sub37B430(int arg);
    virtual ~Sub37B430();
    Item6DBDD8 v;
    Item3D19FC n;
    Item3C53E0 o;
    G g;
    Event373194 ev;
    LF l;
    u8 x0;
    int pad2[4];
    u8 y;
    Obj37A688 q;
    int z[1];
    u16 zz;
}
;

// --- 0x37B430: constructor, vtable 0x6D8BE0
Sub37B430::Sub37B430(int arg) : Derived3F4B94(0xc2c3a4a8, arg, false), v(arg), x0(0), y(0) {
    _ZN9Obj3731945ResetEv(&ev);
    *(u16*)((char*)this + 0x4a76) = 0;
}
struct Item375440 { int w[0x94]; Item375440(int arg); };
struct Item50526C { int w[0x106]; Item50526C(int arg, const char* path); };
class Sub385310 : public Derived3F4B94 {
public: Sub385310(int arg);
    virtual ~Sub385310();
    int z0, z1;
    Item375440 m;
    int id;
    Item50526C n;
    Event373194 ev;
    u8 x;
    int y0, y1;
    LF l;
}
;

// --- 0x385310: constructor, vtable 0x6D8E68
Sub385310::Sub385310(int arg) : Derived3F4B94(0x7b486264, arg, false), z0(0), z1(0), m(arg), id(-1), n(arg, "ui/param/rank_reward/rank_reward.bin"), x(0), y0(0), y1(0) {
}
struct Flag { u8 v; Flag() : v(0) {} };
struct Item3A744C { int w[0x2db]; Item3A744C(int arg); };
struct Z { int v; Z() : v(0) {} };
struct LH { LF b; u8 y; LH() : y(0) {} void Reset() { b.Reset(); } };
struct R { int a; u8 b; int c, d, e; R() : a(0) { b = 0; c = 2; d = 4; e = 1; } };
class Sub394E88 : public Derived3F4B94 {
public: Sub394E88(int arg);
    virtual ~Sub394E88();
    Item3A744C m;
    int f0;
    int f1;
    int f2;
    int f3;
    int f4;
    R r0;
    Z z;
    R r1;
    Event373194 ev;
    Flag x;
    LH l;
    void Init() {
        _ZN9Obj3731945ResetEv(&ev);
        l.Reset();
    }
}
;

// --- 0x394E88: constructor, vtable 0x6D93B8
Sub394E88::Sub394E88(int arg) : Derived3F4B94(0xc5cfeb28, arg, false), m(arg), f0(0), f1(0), f2(-1), f3(0), f4(0) {
    _ZN9Obj3731945ResetEv(&ev);
    l.Reset();
}
struct Item3ACB34 { int w[8]; Item3ACB34(int arg); };
class Mid39F50C : public Derived3F4B94 {
public: Mid39F50C(int h, int arg) : Derived3F4B94(h, arg, false), on(1) {
    }
    virtual ~Mid39F50C();
    u8 on;
}
;
class Sub39EFF0 : public Mid39F50C {
public: Sub39EFF0(int arg);
    virtual ~Sub39EFF0();
    Item3ACB34 m;
    Event373194 ev;
    u8 x;
    int y;
}
;

// --- 0x39EFF0: constructor, vtable 0x6D9790
Sub39EFF0::Sub39EFF0(int arg) : Mid39F50C(0x94d94220, arg), m(arg), x(0), y(0) {
}
class Sub39F50C : public Mid39F50C { public: Sub39F50C(int arg); virtual ~Sub39F50C(); Event373194 ev; };

// --- 0x39F50C: constructor, vtable 0x6D97E4
Sub39F50C::Sub39F50C(int arg) : Mid39F50C(0xc5772390, arg) {
}
class Sub3A6B9C : public Derived3F4B94 { public: Sub3A6B9C(int arg); virtual ~Sub3A6B9C(); Event373194 ev; };

// --- 0x3A6B9C: constructor, vtable 0x6D9BD0
Sub3A6B9C::Sub3A6B9C(int arg) : Derived3F4B94(0xd9a6c6b7, arg, false) {
}
