// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
#include "unsorted/Event373194.h"
struct Flag { u8 v; Flag() : v(0) {} };
struct Fl { u8 a; int b; Fl() { b = 0; a = 0; } };
struct LG { Link373194 link; Fl f; Flag g; };
class Sub3B6558 : public Derived3F4B94 {
public: Sub3B6558(int arg);
    virtual ~Sub3B6558();
    u8 a;
    int b;
    LG l;
}
;

// --- 0x3B6558: constructor, vtable 0x6DA1F0
Sub3B6558::Sub3B6558(int arg) : Derived3F4B94(0x1c52090e, arg, false), a(0), b(0) {
}
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_0037a5f0(void*);
struct Item3D7DE8 { int w[2]; Item3D7DE8(); };
struct Item3B79D8 { int w[2]; Item3B79D8(); };
struct Item3A744C { int w[0x2db]; Item3A744C(int arg); };
class Sub3BA894 : public Derived3F4B94 {
public: Sub3BA894(int arg);
    virtual ~Sub3BA894();
    Item3D7DE8 a;
    Item3B79D8 b;
    u8 c;
    int d;
    int e;
    Item3A744C f;
    Event373194 ev;
    Obj37A688 g;
    Flag h;
}
;

// --- 0x3BA894: constructor, vtable 0x6DA400
Sub3BA894::Sub3BA894(int arg) : Derived3F4B94(0xafb7f36d, arg, false), c(0), d(0), e(-1), f(arg) {
    _ZN9Obj3731945ResetEv(&ev);
    FUN_0037a5f0(&g);
}
struct MinusOne { int v; MinusOne() : v(-1) {} };
struct Item375440 { int w[0x94]; Item375440(int arg); };
struct Item50526C { int w[0x106]; Item50526C(int arg, const char* path); };
class Sub3C97E0 : public Derived3F4B94 {
public: Sub3C97E0(int arg);
    virtual ~Sub3C97E0();
    int f88;
    Item375440 m;
    MinusOne id;
    Item50526C n;
    Event373194 ev;
    u8 x;
}
;

// --- 0x3C97E0: constructor, vtable 0x6DABB4
Sub3C97E0::Sub3C97E0(int arg) : Derived3F4B94(0xcae40f3a, arg, false), f88(0), m(arg), n(arg, "ui/param/rank_reward/rank_reward.bin"), x(0) {
}
struct Item3B7B14 { int w[2]; Item3B7B14(); };
class Item39F7C4 { public: Item39F7C4(); virtual ~Item39F7C4(); int w[0x22]; };
class Item6DBB10 : public Item39F7C4 { public: Item6DBB10() : id(-1) {} virtual ~Item6DBB10(); int id; };
struct Item3E4E1C { int w[3]; Item3E4E1C(int arg); };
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
class Sub3C9CC4 : public Derived3F4B94 {
public: Sub3C9CC4(int arg);
    virtual ~Sub3C9CC4();
    Item3B7B14 m;
    Group g;
    Item3E4E1C n;
    Event373194 ev;
}
;

// --- 0x3C9CC4: constructor, vtable 0x6DABFC
Sub3C9CC4::Sub3C9CC4(int arg) : Derived3F4B94(0x44b2ad11, arg, false), n(arg) {
}
struct Obj373264 { Obj373264(); int w[0x445c / 4]; };
struct Member375440 { Member375440(int); int w[0x250 / 4]; };
struct Member50526C { Member50526C(int, const char*); int w[0x418 / 4]; };
struct ObF { Obj373264 o; u8 f; ObF() : f(0) {}  };
struct Sub3DDC6C : Derived3F4B94 {
    Sub3DDC6C(int);
    virtual ~Sub3DDC6C();
    ObF ev;
    Member375440 m;
    Member50526C t;
    int a;
    u16 b;
    int c, d, e;
}
;

// --- 0x3DDC6C: constructor, vtable 0x6DB84C
Sub3DDC6C::Sub3DDC6C(int x) : Derived3F4B94(0x7bc2ea95, x, false), m(x), t(x, "ui/param/rank_reward/rank_reward.bin"), a(-1), b(0), c(0), d(0), e(0) {
}
class Md : public Base5169C0 {
public: Md(int a, const char* n, int c) : Base5169C0(a, n, c) {
        flag_1e = 0;
    }
    virtual ~Md();
    u8 flag_1e;
}
;
struct V3 { float x, y, z; V3() { x = y = z = 0.0f; } };
class Sub4B5A78 : public Md { public: Sub4B5A78(); virtual ~Sub4B5A78(); int a, b, c; V3 v; float w; u8 d; };

// --- 0x4B5A78: constructor, vtable 0x6DCEE0
Sub4B5A78::Sub4B5A78() : Md(4, "ACT_BTL_CHR_STATE_ESCAPE", 0x80), a(0), b(1), c(0), w(0.0f), d(0) {
}
class Sub4DE350 { public: Sub4DE350(int a, const char* name, int size); virtual ~Sub4DE350(); int w[0xb]; };
class Sub4DC418 : public Sub4DE350 {
public: Sub4DC418();
    virtual ~Sub4DC418();
    u8 f30;
    int f34;
    Event373194 ev;
    int last;
}
;

// --- 0x4DC418: constructor, vtable 0x6DDA74
Sub4DC418::Sub4DC418() : Sub4DE350(0, "StExSkillStepSingle", 0x80), f30(0), f34(0), last(0) {
}
extern "C" int FUN_00128c5c(int id);
class Sub4FB00C : public Base5169C0 {
public: Sub4FB00C(int id, int x);
    virtual ~Sub4FB00C();
    int f20, f24, f28;
    Event373194 ev;
    int a;
    union {
        int all;
        u8 b;
    }
    ;
}
;

// --- 0x4FB00C: constructor, vtable 0x6DE70C
Sub4FB00C::Sub4FB00C(int id, int x) : Base5169C0(FUN_00128c5c(id), (const char*)id, 0), f20(x), f24(0), f28(0), a(0), all(0) {
    b = 0;
}
