// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
struct Heap;
namespace std {
    class bad_alloc;
}
void* operator new(size_t, Heap*) throw(std::bad_alloc);
class Scene5021D4 {
public: Scene5021D4(int a, int b, int c, int d, int e, int f);
    virtual ~Scene5021D4();
    int w[0x3a];
};
extern "C" Heap* FUN_00111e78();
class Sub4FB00C : public Base5169C0 {
public: Sub4FB00C(int id, int x);
    virtual ~Sub4FB00C();
    int w[(0x4490 - 0x20) / 4];
};
class Sub4F96DC : public Sub4FB00C {
public: u8 sel;
    Sub4F96DC(Heap* h) : Sub4FB00C((int)"TaskSelect", (int)h), sel(0) {
    }
    virtual ~Sub4F96DC();
};
class Sub4FE590 : public Sub4FB00C {
public: Sub4FE590(Heap* h) : Sub4FB00C((int)"TaskExec", (int)h) {
    }
    virtual ~Sub4FE590();
};
class Sub4F9014 : public Sub4FB00C {
public: int key;
    Sub4F9014(Heap* h) : Sub4FB00C((int)"TaskAnyKey", (int)h), key(0) {
    }
    virtual ~Sub4F9014();
};
class Sub4FE03C;
extern "C" void FUN_00559f14(Sub4FE03C*, void*, int);
class Sub4FE03C : public Scene5021D4 {
public: Sub4FE03C(int a, int b);
    virtual ~Sub4FE03C();
    void *a, *b, *c, *d, *e, *f;
};
Sub4FE03C::Sub4FE03C(int x, int y) : Scene5021D4(x, y, 0, 0x80, 0x600000, 0x1600000), a(0), b(0), c(0), d(0), e(0), f(0) {
    a = new (FUN_00111e78()) Sub4F96DC(FUN_00111e78());
    b = new (FUN_00111e78()) Sub4FE590(FUN_00111e78());
    c = new (FUN_00111e78()) Sub4F9014(FUN_00111e78());
    FUN_00559f14(this, a, 1);
    FUN_00559f14(this, b, 1);
    FUN_00559f14(this, c, 1);
}
typedef unsigned int u32;
struct Gl {
    void* h;
};
extern "C" Gl* DAT_006fe81c;
struct Fl;
extern "C" Fl* DAT_006fcdf4;
struct V2 {
    float x, y;
    V2(float a, float b) : x(a), y(b) {
    }
};
extern "C" void* Nop_Call(const void*);
class Sub4FDADC;
extern "C" void* FUN_00501e54(Sub4FDADC*);
extern "C" void* FUN_00501eac(Sub4FDADC*);
extern "C" void* FUN_004f5ea0(void*, void*, void*, int, int);
extern "C" void FUN_004f2274();
extern "C" void* FUN_004f1f7c();
extern "C" void FUN_004f1c6c(void*, int, void*);
extern "C" void FUN_004f2528(void*, const V2*);
extern "C" void FUN_004f1f8c(void*);
extern "C" void FUN_00111eb8(Fl*, int);
extern "C" int FUN_0047061c(Fl*, u32);
extern "C" void FUN_00470aec(Fl*, u32);
class Sub4FDADC : public Scene5021D4 {
public: Sub4FDADC(int a, int b);
    virtual ~Sub4FDADC();
    int a;
    void* b;
    int c, d;
    u8 e, f;
};
Sub4FDADC::Sub4FDADC(int x, int y) : Scene5021D4(x, y, 0x1000000, 0x80, 0x600000, 0x1600000), a(0), d(0), e(0), f(0) {
    DAT_006fe81c->h = FUN_00501e54(this);
    {
        void* h = FUN_00501e54(this);
        const char* n = (const char*)Nop_Call("title");
        b = FUN_004f5ea0(FUN_00501eac(this), (void*)n, h, 0, 1);
    }
    FUN_004f2274();
    void* h = FUN_00501e54(this);
    FUN_004f1c6c(FUN_004f1f7c(), 0, h);
    V2 v(0.125f, 0.125f);
    const V2* pv = &v;
    FUN_004f2528(FUN_004f1f7c(), pv);
    FUN_004f1f8c(FUN_004f1f7c());
    Fl* r = DAT_006fcdf4;
    FUN_00111eb8(r, 0);
    if (FUN_0047061c(r, 0xd5b)) FUN_00470aec(r, 0xd5b);
}
struct E552 {
    int w[4];
    E552();
};
struct M113 {
    int w[0x16];
};
extern "C" void FUN_001136e0(M113*, int);
extern "C" void FUN_0055b168(void*, Heap*);
struct Q5 {
    E552 e[5];
    int n;
    Q5() : n(0) {
    }
};
struct C492B { virtual ~C492B(); Heap* h; int x8; int a[0x65c / 4]; int b[0x790 / 4]; int xdf8; int c[8]; Q5 q; int z[10]; int xe98; M113 m; u8 xef4; int xef8;
    C492B(Heap* k) : h(k), x8(0), xdf8(0), xe98(0), xef4(0), xef8(0) { FUN_001136e0(&m, 0); memset(a, 0, sizeof(a)); memset(b, 0, sizeof(b)); FUN_0055b168(c, k); memset(&q, 0, 0x50); z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0; z[7] = 0; z[8] = 0; z[9] = 0; } };
struct C492A {
    virtual ~C492A();
    Heap* h;
    int a, b;
    C492B* p[2];
    C492A(Heap* k) : h(k), a(0), b(0) {
        for (int i = 0; i < 2; i++) p[i] = new (k) C492B(k);
    }
};
extern "C" C492A* DAT_006fbf10;

// --- 0x492AB4: creates the two-part object, clears its tables
extern "C" void FUN_00492ab4(Heap* h) {
    if (!DAT_006fbf10) DAT_006fbf10 = new (h) C492A(h);
}
struct E;
struct O {
    char p[0x24];
    E* e;
};
struct G {
    char p[0x2240];
    int on;
};
struct Gs {
    char p[0x10];
    G* g;
};
extern Gs DAT_006fbedc;
extern "C" int FUN_004c5e84(int);
extern "C" int FUN_00592e1c(int, int);
extern "C" void FUN_0055a6a8();
extern "C" void FUN_004ebf48(E*, int, int, void (*)());
extern "C" void FUN_004ed980(E*, u32);
extern "C" void FUN_004ecc2c(E*, int, int);
extern "C" int LoadByte_e24(E*);
static inline bool Is(E* e, int k) {
    return LoadByte_e24(e) == k;
}

// --- 0x484FA0: pick a button/icon kind from two item checks and set up the entry
extern "C" void FUN_00484fa0(O* o, int a, int b, int v) {
    int k;
    if (FUN_004c5e84(a)) {
        if (FUN_00592e1c(a, 1)) k = DAT_006fbedc.g->on ? 0x25 : 0x15;
        else k = DAT_006fbedc.g->on ? 0x24 : 0xd;
    }
    else {
        k = FUN_00592e1c(a, 1) ? 0x16 : 0x10;
    }
    if (Is(o->e, k)) return;
    FUN_004ebf48(o->e, k, v, FUN_0055a6a8);
    if (b) {
        FUN_004ed980(o->e, 2);
        FUN_004ecc2c(o->e, 0, a);
        FUN_004ecc2c(o->e, 1, b);
    }
    else {
        FUN_004ed980(o->e, 1);
        FUN_004ecc2c(o->e, 0, a);
    }
}
