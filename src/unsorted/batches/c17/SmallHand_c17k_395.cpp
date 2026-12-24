// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct V {
    float x, y, z;
    bool operator==(const V& o) const {
        return x == o.x && y == o.y && z == o.z;
    }
    bool operator!=(const V& o) const {
        return !(*this == o);
    }
    bool Ne(const V& o) const {
        return x != o.x || y != o.y || z != o.z;
    }
    V& operator=(const V& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct F {
    u32 a : 3, b : 29;
};
struct O {
    char p[0x28];
    V v;
    char q[0xf4 - 0x34];
    union {
        u32 f;
        u8 b;
        F s;
    }
    ;
};
extern "C" void FUN_00514b40(O*);
static inline void U2(O* o) {
    if (!(o->b & 7)) return;
    FUN_00514b40(o);
}

// --- 0x5157BC
extern "C" void FUN_005157bc(O* o, const V& v) { if (!(o->v == v)) { o->v.x = v.x;
        o->v.y = v.y;
        o->v.z = v.z;
        o->f |= 7; }  U2(o); __schedule_barrier(); }
struct V2 {
    float x, y;
};
struct W2 {
    float x, y;
    ~W2() {
    }
    operator V2() const {
        V2 v = { x, y };
        return v;
    }
};
struct Va {
    int a;
    u8 k;
    union {
        V2 u;
        u8 b;
    }
    ;
};
extern char* DAT_006fd854;
extern "C" Va* FUN_0012abf0(void*, u32, int);
W2 FUN_002abd0c();
static inline void SF(void* t, const W2& w, u32 h) { V2 v = *(const V2*)&w;
    Va* p = FUN_0012abf0(t, h, 0);
    p->u = v;
    p->k = 0xc; }
static inline void SB(void* t, u32 h, bool b) { Va* p = FUN_0012abf0(t, h, 0);
    p->b = b;
    p->k = 5; }

// --- 0x407DFC
extern "C" void FUN_00407dfc() { char* g = DAT_006fd854;
    void* a = g + 0x55c;
    void* b = g + 0x578;
    SF(a, (FUN_002abd0c()), 0x7fe04df3);
    SB(b, 0xaf0b5747, 0); }
struct P {
    float a, b;
};
struct Vc {
    int a, b;
    u32 cap;
    int c;
    P* b0;
    P* e;
    u32 size() const {
        return e - b0;
    }
    bool Full(u32 n) const {
        return n > cap;
    }
    bool Full2(u32 n) const {
        return cap < n;
    }
    void Rs();
};
extern "C" int FUN_005980d0(void*, Vc*, const P&);
extern "C" void FUN_005dbbfc(Vc*, u32);
static inline void Ins(Vc* v, P* at, const P& x) { u32 k = at - v->b0;
    u32 s; if (1 + v->size() > v->cap) { s = v->size();
        s++;
        FUN_005dbbfc(v, s); } u32 n = v->size() - k; for (u32 i = 0; i < n; i++) v->b0[v->size() - i] = v->b0[v->size() - i - 1]; v->e++;
    P* d = v->b0 + k;
    *d = x; }
static inline void Part0_598014(const P& x, void*& o, Vc*& v) {
    Ins(v, v->b0 + FUN_005980d0(o, v, x), x);
}

// --- 0x598014
extern "C" void FUN_00598014(void* o, Vc* v, const P& x) {
    Part0_598014(x, o, v);
}
typedef short s16;
extern "C" char* DAT_006fbeec;
extern "C" char* DAT_006fdc24;
struct U;
extern "C" int FUN_00476260(U*);
extern "C" float FUN_004072c4(float, float);
extern "C" int FUN_00170488(U*);
extern "C" void* FUN_0011eaac(void*);
struct R0c0 {
    u8 kind;
    char p1[3];
    int f4;
    int f8;
    int slot[10];
    int f34;
    int f38;
    u8 b3c;
    char p3d[3];
};
extern "C" void FUN_0047e600(void*, int, R0c0*);
extern "C" float FUN_004a42a4(int*, float);
extern "C" void FUN_003b5b58(void*, int, int);
struct S {
    float x0, x4;
    s16 x8, xa;
    float xc;
};
struct A {
    char p[0x48];
    u8 x48;
};
static inline void Sh(float a, int m) { int s;
    FUN_004a42a4(&s, a);
    FUN_003b5b58(DAT_006fdc24 + 0x7ea8, m, s); }
static inline void Sh1(float a) {
    Sh(a, 1);
}

// --- 0x4D4DD4
extern "C" void FUN_004d4dd4(A* a, U** pp) { S* s = (S*)(DAT_006fbeec + 0x2d60);
    U* u = FUN_00476260(pp[0]) ? pp[1] : pp[0];
    s->x8 = a->x48;
    float d = FUN_004072c4(s->x0, s->xc);
    if (d == 0.0f) s->xa = 1; else { if (d < 0.0f) d = -d; if (d >= 2.35619449f) s->xa = 2; else s->xa = 0; }
    if (s->xa == 2) { R0c0 r;
        r.kind = 6;
        r.f4 = 0;
        r.f8 = 0;
        r.f34 = 0;
        r.f38 = 0;
        r.b3c = 0;
        r.slot[0] = -1;
        r.slot[1] = -1;
        r.slot[2] = -1;
        r.slot[3] = -1;
        r.slot[4] = -1;
        r.slot[5] = -1;
        r.slot[6] = -1;
        r.slot[7] = -1;
        r.slot[8] = -1;
        r.slot[9] = -1;
        int id = FUN_00170488(u);
        FUN_0047e600(FUN_0011eaac(DAT_006fbeec), id, &r); }
    if (s->xa == 2) Sh(s->x0 + 3.14159265f, 2); else if (s->xa == 1) Sh1(s->x0 + 3.14159265f); else Sh(s->x0 + 3.14159265f, 0); }
