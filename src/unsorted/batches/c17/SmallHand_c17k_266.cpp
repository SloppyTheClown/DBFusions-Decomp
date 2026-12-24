// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef signed char s8;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(const V3& o) {
        *(int*)&x = *(int*)&o.x;
        *(int*)&y = *(int*)&o.y;
        *(int*)&z = *(int*)&o.z;
    }
};
extern "C" const V3 DAT_00772420;
struct Mid516BB4 {
    ~Mid516BB4();
    int w[0x490/4];
};
class Sub52CC0C : public Mid516BB4 {
public: Sub52CC0C();
    ~Sub52CC0C() {
    }
};
class X537CC4 : public Mid516BB4 {
public: X537CC4();
    int m;
};
struct Tl {
    int x0, x4, x8, xc;
    u8 x10;
    int g[3];
    s8 x20;
    int x24;
    u8 x28, p29, p2a, p2b, x2c;
    s8 x2d;
    int x30, x34, x38;
    V3 v;
    u8 x48, x49, x4a;
    int x4c;
    Tl() : x0(0), xc(0), x4(0), x8(0), x10(0), x20(-1), x24(0), x28(0), x2c(0), x2d(-1), x30(0), x34(0), x38(0), v(DAT_00772420), x48(0), x49(0), x4a(0), x4c(0) {
    }
};
struct V6D9348 {
    V6D9348() : b(0), f(0) {
    }
    virtual ~V6D9348() {
    }
    u8 b;
    float f;
    Sub52CC0C s1, s2;
    X537CC4 o;
    Tl t;
};
struct V6D9358 {
    V6D9358() {
    }
    virtual ~V6D9358() {
    }
    V6D9348 v2;
};
struct Obj {
    virtual void a();
    virtual void Del();
};
struct Pr {
    int a;
    Obj* p;
    int c;
    Pr(int q) : a(q), p(0) {
    }
    void Free() {
        if (p) {
            p->Del();
            p = 0;
        }
    }
};
class Sub3B7544 {
public: Sub3B7544(int a);
    virtual ~Sub3B7544();
    Pr r;
    V6D9358 v;
};
extern "C" bool FUN_0047061c(void*, int);
extern "C" void FUN_00470aec(void*, int);
extern "C" void FUN_0045dd64(void*, int);
extern void* DAT_006fcdf4;
extern void* DAT_006fced8;
static inline bool Hs(int id) {
    return FUN_0047061c(DAT_006fcdf4, id);
}
static inline void Drop(int id) {
    if (DAT_006fced8 && DAT_006fcdf4) {
        if (Hs(id)) FUN_00470aec(DAT_006fcdf4, id);
        FUN_0045dd64(DAT_006fced8, id);
    }
}
Sub3B7544::~Sub3B7544() {
    Drop(0x2ea);
    Drop(0x33a);
    Drop(0x337);
    r.Free();
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
class Mid3F4B94 : public Base5169C0 {
public:
    Mid3F4B94(int a, const char* name, int c);
    virtual ~Mid3F4B94();
    unsigned char flag_1e; int arg_20, zero_24;
};
class Derived3F4B94 : public Mid3F4B94 {
public:
    Derived3F4B94(int arg_10, int arg_20, bool flags_bit5);
    virtual ~Derived3F4B94();
    int data_28[23]; unsigned int bits;
};
struct Obj3B1598 {
    Obj3B1598(int);
    int w[0x644 / 4];
};
struct Elem37FFC0 {
    Elem37FFC0(int);
    int w[0x6c / 4];
};
struct Obj373264 {
    Obj373264();
    int w[0x445c / 4];
};
struct Q {
    int h, z;
    int b[0x32];
    Q(int a) : h(a), z(0) {
        memset(b, 0, sizeof(b));
    }
};
struct PA {
    int h, x4, x8;
    u8 xc;
    int x10, x14, x18;
    struct I {
        int a, b;
        u8 c, d;
        I() {
            c = 0;
            d = 0;
            a = 0;
            b = 0;
        }
    }
    i;
    Obj3B1598 o;
    Q q;
    int x73c, x740;
    PA(int a) : h(a), x4(0), x8(0), xc(0), o(a), q(a) {
        x10 = -1;
        x14 = -1;
        x18 = -1;
        x73c = -1;
        x740 = -1;
    }
};
struct PB {
    int h, z, m1, m2;
    Elem37FFC0 e;
    int buf[0x78 / 4];
    PB(int a) : h(a), z(0), e(a) {
        m1 = -1;
        m2 = -1;
        memset(buf, 0, sizeof(buf));
    }
};
struct P2 {
    int a, b;
    P2(const P2& o) : a(o.a), b(o.b) {
    }
};
extern "C" P2 DAT_006fec28;
class Sub3D6B38 : public Derived3F4B94 {
public: Sub3D6B38(int a);
    virtual ~Sub3D6B38();
    int x88, x8c, x90, x94;
    float f, f2;
    int xa0;
    int xa4, xa8, xac;
    int xb0, xb4;
    int xb8, xbc;
    float xc0;
    P2 p;
    u8 xcc;
    int xd0;
    u8 xd4;
    PA a;
    PB b;
    Obj373264 ev;
};
Sub3D6B38::Sub3D6B38(int a_) : Derived3F4B94(0x376a86ac, a_, false), x88(0), x8c(0), x90(0), x94(0), f(0.0f), f2(0.0f), xa4(0), xa8(0), xac(0), xb8(0), xbc(0), xc0(1.0f), p(DAT_006fec28), xcc(0), xd0(-1), xd4(0), a(a_), b(a_) {
}
struct V2 {
    float x, y;
};
struct Cam {
    char p[0x2a0];
    V2 v;
    void Set(const V2& a) {
        *(int*)&v.x = *(int*)&a.x;
        *(int*)&v.y = *(int*)&a.y;
    }
};
struct G {
    char p[0x1784];
    Cam c;
    Cam* C() {
        return &c;
    }
};
struct O {
    char p[0xc];
    u8 xc, xd;
    V2 x10;
    V2 x18;
    float x20, x24;
};
extern G* DAT_006fcb78;
static inline float Ab(float a) {
    return a < 0.0f ? -a : a;
}
static inline float Mx(float a, float b) {
    return a > b ? a : b;
}
static inline bool Fa(float a, const float& e) {
    return Ab(a) > e;
}

// --- 0x41DAE0: eases a two-axis offset in and back out over a duration and writes it to the global camera
extern "C" void FUN_0041dae0(O* o, float x, float y) {
    if (!o->xc) return;
    if (Fa(x, 0.1f)) goto M; if (Fa(y, 0.1f)) goto M; if (o->x20 != 0.0f) goto M; o->x20 = 0.0f; o->xd = 0; return; M:;
    if (!o->xd) goto K;
    if (o->x20 != 0.0f) { o->x20 -= 1.0f; o->x20 = Mx(o->x20, 0.0f); o->x10.x = o->x18.x * o->x20 / o->x24; o->x10.y = o->x18.y * o->x20 / o->x24; }
    T: DAT_006fcb78->C()->Set(o->x10); return;
    K: o->x20 += 1.0f; o->x10.y = x * -0.5f; o->x10.x = y * 0.5f;
    if (o->x20 >= o->x24) { o->x20 = o->x24; o->x18.x = o->x10.x; o->x18.y = o->x10.y; o->xd = 1; }
    goto T;
}
typedef unsigned int u32;
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Rw590f {
    u8 p0[0x24];
    u32 bits[0x81];
    bool Get(u32 i) const {
        return (bits[i >> 5] & (1 << (i & 31))) != 0;
    }
};
struct O590f {
    Rw590f* big;
    Rw590f row[7];
    int pf1c;
    u32 n;
    Rw590f* At(u32 i) {
        return &row[i];
    }
};
struct Un590f {
    u8 p0[8];
    void* f8;
};
struct G590f {
    u8 p0[0x2fc];
    void* units;
};
extern "C" G590f* FUN_00422ef0();
extern "C" u32 FUN_005929b4(void* g, int a, Un590f** out, int b, int n);
static inline Rw590f* Row590f(O590f* o) {
    u32 n = o->n;
    if (n >= 12) return Id(o->At(IdR(n - 12)));
    if (!(n >= 2)) {
        return &o->big[n];
    } return 0;}
static inline G590f* MgN() {
    G590f* g = FUN_00422ef0();
    __nop();
    __nop();
    return g;
}
static inline int Find590f(void* u) {
    Un590f* list[0x15a];
    u32 n = FUN_005929b4(IdR(MgN())->units, 0, list, 0, 0x158);
    for (u32 i = 0; i < n; i++) if (list[i]->f8 == u) return i;
    return -1;
}

// --- 0x590F40: row by index, then index of the unit in the list, then bit test; `__nop(); __nop();` in the inline getter around 422ef0
extern "C" bool FUN_00590f40(O590f* o_, void* u) {
    Rw590f* r; int i; O590f* o = o_; r = Row590f(o); i = Find590f(u);
    if (!(i == -1)) {
        return r->Get(i);
    } return false;}
