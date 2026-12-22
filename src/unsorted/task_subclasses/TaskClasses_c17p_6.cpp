// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
#include "unsorted/Event373194.h"
extern "C" void _ZN9Obj3731945ResetEv(void*);
struct Block38B3F4 { Block38B3F4(); int w[0x54/4]; };
extern "C" void FUN_003cfd94();
extern char DAT_006fe090[];
struct Head396E60 { Head396E60(); int w[2]; };
struct Item390844 { Item390844(); int w[2]; };
struct Item3D7DE8 { Item3D7DE8(); int w[2]; };
struct Item3B79D8 { Item3B79D8(); int w[2]; };
struct Item3E0038 { Item3E0038(); int w[2]; };
class Item380688 {
public: Item380688(int, int, int, int, int, int, char*, int);
    virtual ~Item380688();
    int w[0xddc/4];
}
;
struct Cb {
    void (*fn)();
    void* ctx;
    int arr[19];
    int n;
    int pad[2];
    Cb() : n(0) {
    }
    void Set(void (*f)(), void* o) {
        fn = f;
        ctx = o;
    }
}
;
class Mid : public Item380688 {
public: Cb cb;
    Mid(int h, int a, int b, int c, int d, int e, char* s, int arg) : Item380688(h, a, b, c, d, e, s, arg) {
        cb.Set(FUN_003cfd94, this);
    }
    virtual ~Mid();
}
;
class Sub3CC99C : public Mid {
public: Sub3CC99C(int arg);
    virtual ~Sub3CC99C();
    Head396E60 h0;
    Item390844 h1;
    Item3D7DE8 h2;
    Item3B79D8 h3;
    Item3E0038 h4;
    Block38B3F4 b;
    u8 b0, b1, b2, b3;
    int i0;
    int z[3];
    Event373194 ev;
    int t0, t1, t2;
}
;

// --- 0x3CC99C: constructor, vtable 0x6DADBC
Sub3CC99C::Sub3CC99C(int arg) : Mid(0xa2a9de06, 6, 0x13f1, 0x330, 0x18, 0, DAT_006fe090, arg), b0(0), b1(0), b2(0), b3(0), i0(0) {
    t0 = 0;
    t2 = 0;
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    _ZN9Obj3731945ResetEv(&ev);
}
class Scene5021D4 {
public: Scene5021D4(int a, int b, int c, int d, int e, int f);
    virtual ~Scene5021D4();
    int w[0x3a];
}
;
class Sub4FCBF0 : public Scene5021D4 {
public: Sub4FCBF0(int a, int b);
    virtual ~Sub4FCBF0();
    int f;
    Event373194 ev;
    u8 x, y;
}
;

// --- 0x4FCBF0: constructor, vtable 0x6DE840
Sub4FCBF0::Sub4FCBF0(int a, int b) : Scene5021D4(a, b, 0x500000, 0x80, 0x600000, 0x1600000), f(0), x(1), y(1) {
}
