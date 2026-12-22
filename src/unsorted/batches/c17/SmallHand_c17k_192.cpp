// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Cfg43 {
    u8 p0[0x40];
    u32 f40;
    int f44;
    int f48;
    u32 f4c;
    u8 p50[0x20];
    int f70;
    u8 p74[0x48];
};
struct Own43 {
    u8 p0[0x14];
    Cfg43* cfg;
};
struct St43 {
    u8 p0[0xa11];
    u8 b11;
    u8 b12;
    u8 p13[5];
    Own43* f18;
    u8 b1c;
    u8 b1d;
    u8 p1e[2];
    int f20;
    int f24;
    int f28;
    Own43* f2c;
};
extern "C" St43* DAT_006fced8;
extern "C" int FUN_00431420(Own43* o, int a);
extern "C" int FUN_00430028(Own43* o, int a, int b, int c, int d, int e);
extern "C" void FUN_00431064(Own43* o, int k);
extern "C" void* DAT_006fcf14;
extern "C" int FUN_00450344(void* g, int id);
inline int F70(Cfg43* c) {
    return c->f70;
}

// --- 0x435EE4: 450344 takes a hidden second argument (c->f70)
extern "C" int FUN_00435ee4(Own43* o_, int a, int b) {
    Cfg43* c;
    Own43* o = o_;
    int ret = 0;
    if (FUN_00431420(o, ret)) {
        int k = FUN_00430028(o, a, b, 0, 0, 0);
        if (k) {
            void* const& g = DAT_006fcf14;
            if (g) {
                St43* s = DAT_006fced8;
                c = o->cfg;
                if (c && s && F70(c)) {
                    if (!FUN_00450344(g, c->f70)) return ret;
                }
            }
            FUN_00431064(o, k);
        }
    }
    return ret;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Obj;
extern "C" void FUN_00589460(void* o, int k, float a, float b, float c, float d, float e, float f);
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x593090: 589460 takes an int key before the floats, passed through
extern "C" void FUN_00593090(Obj* o, int k, float x, float a, float b, float c) {
    FUN_00589460(AT(void*, IdR((char*)o + 0x3000), 0xbd4), k, x * 0.01f, a, b, c, *IdR(&AT(float, o, 0x3c0c)), 0.01f);
}
extern "C" int LoadWord_2fc(void*);
extern "C" char* FUN_00422ef0();
extern "C" int FUN_0058fe18(char*, int);
extern "C" int FUN_00592c48(int, int);
extern "C" void FUN_00592c30(int, int, int*, int);

// --- 0x3D41A4: LoadWord_2fc folded call (known row), int t, if/else instead of switch, `int k = o[i]`
extern "C" void FUN_003d41a4(int* o) {
    char* m = FUN_00422ef0();
    int t = LoadWord_2fc(m);
    for (u32 i = 0; i < 0x440; i++) {
        int k = o[i];
        if (k == -1) continue;
        int x = FUN_0058fe18(m, k);
        int r = FUN_00592c48(t, x);
        if (r == 0) {
            o[i] = -1;
        }
        else if (r == 1) {
            int v;
            FUN_00592c30(t, x, &v, 1);
            if (v == 0) o[i] = -1;
        }
    }
}
struct E {
    int z[2];
    void* x8;
};
struct G {
    char p[0x578];
    int x578;
};
extern "C" E* FUN_0012abf0(void*, u32, int);
extern "C" void FUN_0056a984(void*, int, int, int);
extern G* DAT_006fd854;
extern int DAT_005e46f4[];
static inline int Sum(u32 n) {
    int s = 0;
    for (u32 i = 0; i < n; i++) s += DAT_005e46f4[i];
    return s;
}
static inline void* Fi(void* const& g, const u32& k, const int& z) {
    return FUN_0012abf0(g, k, z)->x8;
}
static inline void Pl(void* const& g, int v, const int& on) {
    FUN_0056a984(Fi(g, 0x1c39fe82, 0), 1, v, on);
}

// --- 0x3ECA94: adds n level experience values to k and sets the number on pane 0x1c39fe82
extern "C" void FUN_003eca94(u32 n, int k) {
    void* g = &DAT_006fd854->x578;
    int s = Sum(n) + k;
    Pl(g, s, 1);
}
typedef unsigned short W;
extern "C" void* FUN_00158ee0(void*, u32);
extern "C" int FUN_00100094(W*, u32, const void*, ...);
extern void* DAT_006fe9b8;
extern char DAT_008ad13c[];
extern "C" void FUN_00176ad8(char*, u32, const void*, va_list);
extern "C" void FUN_001005b8(char*, const char*, u32);
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" void FUN_003f2b68(void*, u32, int, int);
struct L {
    int v;
    u8 k;
    int a, b, c;
    void S(const int& z, const u8& q) {
        k = q;
        b = z;
        a = z;
        c = -1;
    }
};
struct Sl {
    int z[11];
    char t[0x400];
};
struct Ev {
    u8 kind;
    Sl s;
    char p2[0x43f0 - 0x430];
    L x, y;
};
struct O {
    char p[0x88];
    u8 st;
    Ev e;
};
static inline void Cp(char* d, const char* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline Sl* At(Ev* e, const int& i) {
    return &e->s + i;
}
static inline void Tx(Ev* e, int i, const void* f, ...) {
    va_list a;
    va_start(a, f);
    Sl* s = At(e, i);
    FUN_00176ad8(DAT_008ad13c, 0x200, f, a);
    va_end(a);
    Cp(s->t, DAT_008ad13c, 0x200);
}

// --- 0x3DECD8: formats a message event's text slots
extern "C" void FUN_003decd8(O* o, bool on) {
    if (on) {
        _ZN9Obj3731945ResetEv(&o->e);
        o->e.kind = 0x12;
        W s[0x80] = {0};
        FUN_00100094(s, 0x80, FUN_00158ee0(DAT_006fe9b8, 0xe755807f), (char*)o + 0x44ec);
        Tx(&o->e, 0, s);
        o->e.x.S(0, 0);
        o->e.y.S(0, 0);
        FUN_003f2a54(o, 0x3ff5896c, &o->e, 1);
    }
    else FUN_003f2b68(o, 0x23ea170d, 2, 0);
    o->st = 2;
}
struct Obj4C405C {
    Obj4C405C();
    ~Obj4C405C();
    int w[12];
};
struct Bu;
struct V28 {
    char p[0xd0];
    int hp;
};
struct S {
    char p[8];
    Bu* u;
    char q[0x20 - 0xc];
    int x20, x24;
    V28* v;
    char r[0x80 - 0x2c];
    u8 x80;
};
struct A64 {
    int w;
};
struct Dc {
    char p[0x1064];
    A64 a;
    char q[0x88d4 - 0x1068];
    int b;
};
extern "C" Dc* DAT_006fdc24;
extern "C" float FUN_004c9714(Bu*, float);
extern "C" void FUN_004add44(Bu*, float);
extern "C" bool FUN_003f8b1c(A64*);
extern "C" void FUN_003f9360(A64*, bool);
extern "C" void FUN_004a5f24(Bu*, V28*, Obj4C405C*, Obj4C405C*, Obj4C405C*, Obj4C405C*);
extern "C" void FUN_004a7154(S*);
extern "C" void FUN_00378e64(int*, Bu*);
extern "C" void FUN_004a5994(S*, Bu*, Obj4C405C*, Obj4C405C*, Obj4C405C*, Obj4C405C*);

// --- 0x4A0650: passes the hit points on, sets up two pairs of 4C405C lists and runs the two list steps
extern "C" void FUN_004a0650(S* s) {
    float h = (float)s->v->hp;
    Bu* u = s->u;
    FUN_004add44(u, FUN_004c9714(u, h));
    s->x80 = 0;
    if (!FUN_003f8b1c(&DAT_006fdc24->a)) FUN_003f9360(&DAT_006fdc24->a, 1);
    Obj4C405C a[2];
    Obj4C405C b, c;
    FUN_004a5f24(s->u, s->v, &a[0], &a[1], &b, &c);
    FUN_004a7154(s);
    FUN_00378e64(&DAT_006fdc24->b, s->u);
    FUN_004a5994(s, s->u, &a[0], &a[1], &b, &c);
    s->x20 = 0;
}
struct It {
    virtual void w00();
    virtual void w01();
    virtual void w02();
    virtual void w03();
    virtual void w04();
    virtual void w05();
    virtual void w06();
    virtual void w07();
    virtual void w08();
    virtual void w09();
    virtual void w0a();
    virtual void w0b();
    virtual void w0c();
    virtual void w0d();
    virtual void Show(int);
    virtual void w0f();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w1a();
    virtual void w1b();
    virtual void w1c();
    virtual void w1d();
    virtual void w1e();
    virtual void w1f();
    virtual void Set(int, int);
};
struct Menu {
    int x0;
    u8 index;
    u8 p5[0x33];
    void* x38;
    void* x3c;
    void* x40;
    void* x44;
    void* x48;
    void* x4c;
    void* x50;
    It* items[10];
    u8 p7c[0x2e8 - 0x7c];
    u8 dir;
    u8 p9[3];
    It* from;
    It* to;
    u8 toLast;
    u8 pf[0x638 - 0x2f5];
    u8 flags;
};
extern "C" int FUN_001258e0(void*, int, int);
extern "C" void FUN_00118f38(void*);
extern "C" void FUN_0013cf90(void*, int);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void FUN_001257f4(void*, int, int);
extern "C" int FUN_003ad320(Menu*, int);
extern "C" void FUN_003acf68(Menu*);
static inline void Mark(Menu* o, u32 to) {
    if (FUN_003ad320(o, o->index) && !FUN_003ad320(o, to)) FUN_001257f4(o->x3c, 0xb, 0);
    else if (!FUN_003ad320(o, o->index) && FUN_003ad320(o, to)) FUN_001257f4(o->x3c, 0xa, 0);
    o->index = to;
    FUN_003acf68(o);
}

// --- 0x3AF240: menu: move the cursor to an entry, start the slide animations and the arrows
extern "C" void FUN_003af240(Menu* o, u32 to, int both) { if (o->flags & 0x20) return; if (!FUN_001258e0(o->x38, 1, 1)) { FUN_00118f38(o->x38); FUN_0013cf90(o->x4c, 0); FUN_0013cf90(o->x50, 0); } if (o->index == to) return; FUN_0011ed10(0x18922e15, 0, 0, 0, 0, 0, -1);
    for (u32 i = 0; i < 10; i++) if (i != o->index) o->items[i]->Show(0);
    o->from = o->items[o->index]; o->to = o->items[to]; o->toLast = to == 5; o->dir = o->index < to ? 1 : 3;
    if (o->dir == 1) { if (o->index == 5) o->from->Set(0xd, 0); else FUN_001257f4(o->from, 0xd, 0); FUN_001257f4(o->x44, 0xb, 0); if (both) { FUN_001257f4(o->x50, 0xb, 0); FUN_0013cf90(o->x50, 2); } } else { if (o->index == 5) o->from->Set(0xc, 0); else FUN_001257f4(o->from, 0xc, 0); FUN_001257f4(o->x44, 0xb, 0); if (both) { FUN_001257f4(o->x4c, 0xa, 0); FUN_0013cf90(o->x4c, 1); } }
    Mark(o, to); }
typedef unsigned short u16;
extern "C" void FUN_00170690(void*);
class Member387270 {
public: Member387270(int);
    int w[0xc4];
};
struct Obj170690 {
    int a, b;
    u16 c;
    void Clr() {
        FUN_00170690(this);
    }
};
class Obj3B1598 {
public: Obj3B1598(int a);
    int h;
    u8 x4;
    int x8;
    int c[0xac];
    int cc[10];
    int x2e4, x2e8, x2ec, x2f0, x2f4;
    Obj170690 s;
    Member387270 m;
    int x614, x618, x61c, x620;
    float x624, x628, x62c;
    int x630, x634;
    int x638;
    u8 f[5];
};
Obj3B1598::Obj3B1598(int a) : h(a), x4(0), x8(0), x2e4(0), m(a), x614(-1), x618(0), x61c(0), x620(0), x624(0), x628(0), x62c(0), x630(0x96), x634(0) {
    x638 = 0;
    f[0] = 0;
    f[1] = 0;
    f[2] = 0;
    f[3] = 0;
    f[4] = 0;
    *(u8*)&x638 |= 0x10;
    memset(c, 0, 0x2b0);
    x2e8 = 0;
    x2ec = 0;
    x2f0 = 0;
    x2f4 = 0;
    s.Clr();
}
extern "C" int FUN_0011a558(int, int);
extern char DAT_006fe168[];
struct E1FED04 {
    E1FED04();
    int h;
    void Own(int v) {
        h = v;
    }
    int w[26];
};
struct Md {
    int a;
    u8 b;
    int c, d, e;
    Md() : a(0), b(0), c(2), d(4), e(1) {
    }
};
typedef int Pr;
static inline void F4k2(u32*& p, int n) {
    u32* q = p;
    while (n--) *q++ = 0xffffffff;
}
template <class T> static inline void F4a(T* p, int n, T v) {
    for (int i = 0; i < n; i++) p[i] = v;
}
class Sub382CC4 {
public: Sub382CC4(int a);
    int h;
    int x4, x8, xc;
    u8 x10;
    int x14, x18, x1c, x20;
    E1FED04 e[16];
    u8 x6e4;
    Pr* x6e8;
    Pr* x6ec;
    int x6f0;
    u8 x6f4;
    Md m;
    int x70c, x710, x714, x718;
    u8 x71c;
    void SetE(u32 i, int v) {
        e[i].h = v;
    }
    void Own2() {
        for (u32 i = 0; i != 16 && i < 16; i++) e[i].Own(h);
    }
};
Sub382CC4::Sub382CC4(int a) : h(a), x4(0), x8(0), xc(0), x10(0), x14(0), x18(0), x1c(0), x20(0), x6e4(0), x6f4(1), x70c(0), x710(0), x714(0), x718(0), x71c(0) {
    x6e8 = (Pr*)FUN_0011a558(0x1100, h);
    x6ec = (Pr*)FUN_0011a558(0x1100, h);
    {
        u32* p = (u32*)x6e8;
        F4a<u32>(p, 0x110, 0xffffffff);
    }
    F4k2((u32*&)x6ec, 0x110);
    x6f0 = 0;
    for (int i = 0; i != 16 && (u32)i < 16; i++) (&e[i])->Own(h);
    *(Sub382CC4**)(DAT_006fe168 + 4) = this;
}
struct Mtx34f;
struct Cell {
    int k;
    char* v;
};
struct Map {
    Cell* t;
    int n;
};
extern int DAT_006dec90[];
extern int DAT_006ded88[];
extern char* DAT_006fe7d4[];
extern "C" void _ZN9Mid516BB49SetMatrixEP6Mtx34f(void* o, Mtx34f* m);
extern "C" void FUN_0052c910(void* o);
static inline void Del(Map* m, int k) {
    if (k != 0 && k != -1) {
        Cell* t = m->t;
        int i = (m->n - 1) & k;
        if (t[i].k == k) t[i].k = 0;
    }
}
static inline void Unr(char* const& o) {
    char* g = DAT_006fe7d4[1];
    if (g) Del((Map*)(g + 0x33688), AT(int, o, 0x30));
    __nop();
    FUN_0052c910(o);
}
static inline char* Bs(char* o) {
    AT(int*, o, 0) = DAT_006ded88;
    if (!AT(u8, o, 9)) Unr(o);
    return o;
}

// --- 0x516C7C: destructor of a Mid516BB4 derived class: clears its matrix, drops its id from the 0x33688 map, frees
extern "C" char* FUN_00516c7c(char* o) {
    AT(int*, o, 0) = DAT_006dec90;
    Mtx34f* z = 0;
    AT(Mtx34f*, o, 0x14) = z;
    _ZN9Mid516BB49SetMatrixEP6Mtx34f(o, z);
    Bs(o);
    return o;
}
