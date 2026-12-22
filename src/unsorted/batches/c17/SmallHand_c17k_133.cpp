// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"

// --- 0x488910: kind 2 for ids 0, 1 and 0x41, else kind 1
extern "C" int FUN_00488910(int v) {
    int r = 1;
    switch (v) {
    case 0: case 1: case 0x41: r = 2;
    }
    return r;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct F {
    u8 b0 : 3, b3 : 1, b4 : 1, b5 : 1, r : 2;
};
struct Child {
    char p[0x118];
    F f;
    void S3(bool v) {
        f.b3 = v;
    }
    void S5(bool v) {
        f.b5 = v;
    }
    void St(bool v) {
        f.b3 = v;
        f.b5 = 0;
    }
};
struct O { char p[0x28]; int a28; u8 st; char q[3]; int a30; char r[4]; u8 md; u8 a39; char s[2]; Child* c[12]; void SetSt(u8 v) { st = v; } bool Is(u8 v) const { return st == v; } void All(bool v) { for (u32 i = 0; i < 12; i++) { Child* k = c[i]; if (k) { k->f.b3 = v; k->f.b5 = 0; } } } void Al2(bool v) { for (u32 i = 0; i < 12; i++) if (c[i]) c[i]->St(v); }
    void Go(int a, u8 b, int m) { a30 = a; a39 = b; md = m; } void Beg(int a, u8 b, u8 m, int d) { st = 3; a30 = a; a39 = b; md = m; a28 = d; All(false); } void B2(int a, u8 b, u8 m, u8 s, int d) { a30 = a; st = s; a39 = b; md = m; a28 = d; All(false); } };

// --- 0x3F2B68: state 2 to 3: stores the arguments and clears two flag bits of 12 children
extern "C" void FUN_003f2b68(O* o, int a, u8 b, int d) {
    u8 s = o->st;
    if (s != 2) return;
    o->a30 = a;
    o->st = 3;
    o->a39 = b;
    o->md = 2;
    o->a28 = d;
    o->All(false);
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern const char* DAT_006fd858[];
extern "C" char* FUN_00100590(const char* s, const char* n);
extern "C" void FUN_00145e24(char* d, const char* s, int n);
extern "C" void FUN_004fdd9c(int z);
extern const char FUN_0050189c[];
extern "C" void FUN_0056d0e8(void* h, void* p);
extern "C" void FUN_0056d168(void*);
struct Src {
    int f0;
    int p4[4];
    int f14;
    int p18[6];
};
struct Ent {
    int a;
    int b;
    char name[0x100];
};
static inline void Hx(Ent* e, const char* path, Src* s) {
    e->a = s->f14;
    e->b = s->f0;
    char* p = FUN_00100590(path, FUN_0050189c);
    FUN_00145e24(e->name, p ? p + 1 : path, 0x100);
}

// --- 0x501934: fills four file entries (name part of the path) and hands them to the loader
extern "C" void FUN_00501934(u8* o, int flag) {
    AT(u8, o, 0x53c) = 0; AT(int, o, 0x538) = 4;
    for (u32 i = 0; i < 4; i++) { Hx((Ent*)(o + 0xc) + i, DAT_006fd858[i], (Src*)(o + 0x5fc) + i); }
    AT(u32, o, 0x6ac) = (AT(u32, o, 0x6ac) & ~0x33u) | (flag << 1); AT(int, o, 0x548) = 0;
    FUN_0056d0e8(AT(void*, o, 4), o + 0x534); FUN_0056d168(AT(void*, o, 4)); FUN_004fdd9c(0); }
typedef long long s64;
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct N7b4 {
    char p0[0x7b4];
    u8 b0:1;
    u8 b1:1;
    u8 b2:1;
};
struct O5a0 {
    char p0[0x22c];
    N7b4* node;
    char p230[4];
    int cur;
    char* bufs;
};
extern "C" void* FUN_00158ee0(void* table, unsigned int nameHash);
extern "C" void FUN_00156410(N7b4* node, void* entry, int f1, int f2, s64 ab);
extern "C" void FUN_001005c0(void* dst, const void* src, u32 n);
extern "C" void __aeabi_memclr(void* p, unsigned int n);
static inline void Restart(O5a0* o) {
    if (o->node && o->cur != -1) FUN_00156410(o->node, Id(IdR(o->bufs + (o->cur << 10))), o->node->b1, o->node->b2, 1LL); __schedule_barrier();
}

// --- 0x54F5A0: forwards to FUN_00156410 with a 64-bit constant 1 as last argument
extern "C" void FUN_0054f5a0(O5a0* o, int slot_, unsigned int hash_, void* table_) {
    int slot = slot_;
    int hash = hash_;
    void* table = table_;
    void* src;
    src = FUN_00158ee0(table, hash);
    char* dst = o->bufs + (slot << 10);
    __aeabi_memclr(dst, 0x200);
    FUN_001005c0(dst, src, 0x200);
    if (o->cur == slot) Restart(o);
}
struct E {
    int a, b, c;
    bool Fr() const {
        return a != 0 && b != 0 && c == 0;
    }
};
struct Ob {
    int z;
    E e[11];
    int x;
    int m8c, m90;
    int A(u32 i) const {
        return e[i].a;
    }
    int B(u32 i) const {
        return e[i].b;
    }
    int C(u32 i) const {
        return e[i].c;
    }
};
struct Gl {
    int a;
    Ob* o;
};
extern "C" Gl DAT_006fbf74;
static inline bool An(Ob* o) {
    for (u32 i = 0; i < 10; i++) if (o->A(i) && o->B(i) && !o->C(i)) return true;
    return false;
}

// --- 0x4BD7A8: stores a value twice and tells whether one of ten 12-byte entries is free
extern "C" int FUN_004bd7a8(int v) {
    Ob* o = DAT_006fbf74.o;
    if (!o) return 0;
    o->m8c = v;
    o->m90 = v;
    return An(o);
}
extern "C" float FUN_00587ab0(void* c, float x, float lo, float hi);
extern "C" u32 FUN_0058a100(void* c, int i);
extern "C" u32 FUN_0058a1f0(void* c);
struct P {
    char p0[0x3bd4];
    void* m;
    char q[0x3c04 - 0x3bd8];
    float f;
    float Hi() {
        return FUN_0058a1f0(m);
    }
    float Lo() {
        return FUN_0058a100(m, 0);
    }
};
static inline float Rm(P* o, u32 v, float lo, float hi) {
    return FUN_00587ab0(o->m, v, lo, hi);
}

// --- 0x4773BC: compares a level-based curve value with a limit
extern "C" bool FUN_004773bc(P* o, u32 v, P* p) {
    float hi = p->Hi();
    float lo = p->Lo();
    return Rm(o, v, lo, hi) > p->f;
}
struct V {
    int x, y, z;
    V() {
    }
    V(const V& v) : x(v.x), y(v.y), z(v.z) {
    }
};
struct Ph {
    int w;
};
struct W {
    char p[0x43c];
    Ph ph;
};
extern W* DAT_006fbd64;
extern void* DAT_006fc118;
extern "C" int FUN_00490cf8(Ph*, const V*, float);
extern "C" int FUN_004e8f14(void*, const V*);
extern "C" int FUN_004912bc(W*, const V*);
static inline int H5(W* const& w, const V& v) {
    return FUN_00490cf8(&w->ph, &v, 1.0f);
}

// --- 0x484E3C: tests a point against three collision sources, passing a copy each time
extern "C" int FUN_00484e3c(void* o, const V* v) {
    if (H5(DAT_006fbd64, V(*v))) return 1;
    V b(*v);
    if (FUN_004e8f14(DAT_006fc118, &b)) return 1;
    V c(*v);
    if (FUN_004912bc(DAT_006fbd64, &c)) return 1;
    return 0;
}
struct En {
    u8 on : 1;
    u8 hid : 1;
    u8 r : 6;
    char p[11];
    bool On() const {
        return on;
    }
    int Hid() const {
        return hid;
    }
};
struct Mg {
    char p0[0x10];
    En e[0x100];
    char q[0x30d4 - 0xc10];
    int cur;
    char r[0x35e8 - 0x30d8];
    int v[1];
    En* At(int i) {
        return &e[i];
    }
};
struct G {
    char p[0x4988];
    Mg* m;
};
extern "C" G* DAT_006fcdf4;
static inline bool Bad(int i) {
    return i < 0 || (u32)i >= 0x100;
}
static inline bool Ex(int i) {
    return Bad(i) || (DAT_006fcdf4->m->e[i].On() && DAT_006fcdf4->m->e[i].Hid());
}

// --- 0x46C9A4: looks up entry i's value (i = -1 means the current one), 0 when out of range or on+hidden
extern "C" int FUN_0046c9a4(G* o, int i) {
    if (i == -1) i = o->m->cur;
    if (Ex(i)) return 0;
    return o->m->v[i];
}
struct G43 {
    char p0[0x734]; char buf[0x2b4]; char p9e8[0x29]; u8 ba11; u8 ba12; char pa13; int fa14; int fa18;
    char pa1c[8]; int fa24; char pa28[0x30]; u8 ba58; u8 ba59; char pa5a[2]; int fa5c; int fa60; u8 ba64;
};
extern "C" G43* DAT_006fced8;
extern "C" void* DAT_006fde94;
struct V2f {
    float x, y;
};
struct X43b {
    char p0[0x64];
    V2f f64;
    int f6c;
    int f70;
};
struct A43b {
    char p0[0x14];
    X43b* f14;
};
extern "C" void* DAT_006fd720;
extern "C" void FUN_00431064(A43b* a, int r);
extern "C" int FUN_004517b4(void* m);
extern "C" void FUN_00458cac(void* g, A43b* a);
extern "C" void FUN_00456e18(void* g, X43b* x, int h, int z);
struct Sc {
    u8 p[0x31a9];
    u8 r;
    bool R() const {
        return p[0x31a9];
    }
};
struct Gg {
    char p[0x33fcc];
    Sc* s;
    Sc* S() {
        return s;
    }
};
static inline bool Vl(int k) {
    return k && k != (int)0xf4dbdf21;
}
static inline bool Rs(Sc* s) {
    return s && !s->R();
}
static inline bool Rd(Gg* g) {
    return g && Rs(g->S());
}

// --- 0x435B24: starts an actor's action when allowed (scene flag not blocking), always returns 0
extern "C" int FUN_00435b24(A43b* a) {
    int r = 0;
    if (FUN_004517b4(DAT_006fd720) && !Rd((Gg*)DAT_006fde94)) {
        FUN_00458cac(DAT_006fced8, a);
        X43b* x = a->f14;
        if (Vl(x->f6c)) FUN_00456e18(DAT_006fced8, x, x->f6c, 0);
        FUN_00431064(a, 1);
    }
    return r;
}
