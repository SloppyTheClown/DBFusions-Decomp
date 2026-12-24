// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
struct Obj3033B8 {
    int w;
    Obj3033B8();
};
struct E {
    u8 a;
    Obj3033B8 s, s1, s2, s3, s4, s5;
    int z[(0x94 - 0x1c) / 4];
    E() {
    }
};
struct T4 {
    int n;
};
struct G {
    char p[0x27c0];
    bool f27c0;
    char q[0x4774 - 0x27c1];
    union {
        int x4774;
        T4 t;
    }
    ;
    bool Tick() {
        if (x4774 && --x4774) return false;
        return true;
    }
};
extern G* DAT_006fd7e8;
extern "C" int FUN_0050295c(G*);
extern "C" int FUN_005552f0(G*);
extern "C" int FUN_00502574(G*);
extern "C" void FUN_005032ac(G*, int, void*);
extern "C" void FUN_004f820c(u32, int);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);

// --- 0x3B89B0: per-frame check of several end conditions, runs an event when one holds
extern "C" int FUN_003b89b0() {
    bool r = 0; G* g = DAT_006fd7e8;
    if (FUN_0050295c(g)) r = 1;
    if (!FUN_005552f0(g)) r = 1;
    if (!FUN_00502574(g)) r = 1;
    if (g->x4774) { g->x4774--; if (g->x4774 == 0) r = 1; } else r = 1;
    E e; FUN_005032ac(g, g->f27c0 ? 1 : 0, &e);
    if (e.a) r = 1;
    if (r) { FUN_004f820c(0x3b37642f, 0); if (e.a) FUN_0011ed10(0xccad0a3, 0, 0, 0, 0, 0, -1); }
    return r;
}
struct Q {
    float f[8];
    void Set(const Q& o) {
        float t0 = o.f[0], t1 = o.f[1], t2 = o.f[2], t3 = o.f[3], t4 = o.f[4], t5 = o.f[5], t6 = o.f[6], t7 = o.f[7];
        f[0] = t0;
        f[1] = t1;
        f[2] = t2;
        f[3] = t3;
        f[4] = t4;
        f[5] = t5;
        f[6] = t6;
        f[7] = t7;
    }
};
struct Re {
    virtual void v0();
    int own;
    Q q0,q1,q2,q3;
    Re& operator=(const Re& o) {
        own = o.own;
        q0.Set(o.q0);
        q1.Set(o.q1);
        q2.Set(o.q2);
        q3.Set(o.q3);
        h = o.h;
        return *this;
    }
    int h;
    void Cp(const Re& o) {
        Re::operator=(o);
    }
};
struct Sl;
extern "C" void FUN_0039f77c(Re*);
struct Sl : Re {
    int id;
    void Clr(int i) {
        FUN_0039f77c(this);
        id = i;
    }
    void Cl2() {
        FUN_0039f77c(this);
        id = -1;
    }
};
extern "C" void FUN_0039f6d4(Re*, int);
extern "C" void FUN_0039f77c(Re*);
extern "C" void FUN_0039f754(Re*);
struct Nd {
    u8 p[0x170];
    u8 on;
};
struct Pg {
    int a, b;
    Nd* n;
};
struct Vw {
    int a;
    Pg* pg;
};
extern "C" int FUN_0035ef9c(Pg*);
extern "C" void FUN_003b7a24(Vw*, int);
extern "C" void FUN_003b7ad0(Vw*, u32);
extern "C" void FUN_003b79f0(Vw*, int);
extern "C" void FUN_003b7a98(Vw*, int);
struct O {
    Vw* v;
    u8 st, rq;
    Sl s1, s2;
    int id;
    u32 cap;
    u8 ch;
    void St(u8 s) {
        st = s;
        ch = 1;
    }
    void St1(u8 s) {
        st = s;
    }
    void Sc(u8 c) {
        ch = c;
    }
    void Sw() {
        u8 c = 1;
        Sc(c);
        St1(1);
    }
    void Sx(u8 s) {
        Sc(1);
        St1(s);
    }
    void Sy(const u8& s) {
        ch = 1;
        st = s;
    }
    void Su(u8 s) {
        ch = 1;
        st = s;
    }
};
static inline void Set(Sl* s, int id) {
    FUN_0039f6d4(s, id);
    s->id = id;
}
static inline void Clr(Sl* s, int id) {
    FUN_0039f77c(s);
    s->id = id;
}
static inline bool Bz(Vw* v) {
    return !FUN_0035ef9c(v->pg) && (v->pg->n->on & 1);
}

// --- 0x3DCEC8: view state machine with two slots (switch on u8 +4)
extern "C" void FUN_003dcec8(O* o) {
    const int& m = -1; const u8& z = 0;
    switch (o->st) {
    case 0: return;
    case 1:
        if (o->rq == 1) o->St(o->s1.h ? 2 : 6); else if (o->rq == 2) o->St(o->s1.h ? 4 : 1); else return;
        o->rq = z; return;
    case 2:
        if (o->s1.id == o->id) break;
        Set(&o->s2, o->id); FUN_003b7a24(o->v, o->s2.h); FUN_003b7ad0(o->v, o->cap); o->St(3); return;
    case 3:
        if (Bz(o->v)) return;
        FUN_0039f77c(&o->s1); o->s1 = o->s2; FUN_0039f754(&o->s2); FUN_003b79f0(o->v, o->s1.h); FUN_003b7a24(o->v, 0); o->St(1); return;
    case 4: FUN_003b7a98(o->v, 0); FUN_003b7ad0(o->v, 0xcd107c99); o->St(5); return;
    case 5:
        if (Bz(o->v)) return;
        o->s1.Cl2(); FUN_003b79f0(o->v, 0); o->St(1); return;
    case 6:
        if (o->id == -1) break;
        Set(&o->s1, o->id); FUN_003b79f0(o->v, o->s1.h); FUN_003b7a98(o->v, 1); FUN_003b7ad0(o->v, o->cap); o->St(7); return;
    case 7:
        if (Bz(o->v)) return;
        break;
    default: return;
    }
    o->St(1);
}
typedef signed char s8;
typedef signed char s8;
extern "C" void* DAT_006fbeec;
struct Vt39bce4 {
    void* p[14];
    void (*f38)(void* self, int a);
};
struct Tg39bce4 {
    Vt39bce4* vt;
};
struct Res39bce4 {
    int p0;
    int p4;
    Tg39bce4* tgt;
};
struct Ctx39bce4 {
    u8 p0[0x18];
    void* f18;
    u8 p1c[8];
    struct Ctx2_39bce4* f24;
    u8 p28[0x88 - 0x28];
    void St(u8 b) {
        b88 = b;
    }
    u8 b88;
    u8 p89[3];
    int idx;
    u8 p90[0x828 - 0x90];
    s8 b828;
};
struct Ctx2_39bce4 {
    u8 p[0x77c];
    u8 b77c;
};
extern "C" u8 DAT_006fdd7c[];
extern "C" int FUN_0039b0b0(Ctx39bce4* o, int k);
extern "C" void FUN_00370b6c(void* p);
extern "C" void FUN_00487eac(void* p);
extern "C" Res39bce4* FUN_003f2f10(Ctx39bce4* o, u32 key);
static inline bool Cb(Ctx39bce4* o, int k) {
    return FUN_0039b0b0(o, k) != 0;
}
static inline void Part0_39bce4() {
    if (DAT_006fbeec != 0) FUN_00487eac(DAT_006fbeec);
}
static inline void Part1_39bce4(Ctx39bce4* o) {
    do {
        o->b88 = DAT_006fdd7c[o->idx++];
    } while (!Cb(o, o->b88) && o->b88 != 0xd);
    if (o->f24->b77c) {
        FUN_00370b6c(o->f18);
        Part0_39bce4();
    }
}

// --- 0x39BCE4
extern "C" void FUN_0039bce4(Ctx39bce4* o) {
    o->b88 = 0;
    o->idx = 0;
    Part1_39bce4(o);
    if (o->b88 == 1 || o->b88 == 7 || o->b88 == 0xc) {
        o->b828 = 0;
    } else {
        o->b828 = 1;
    }
    Res39bce4* r = FUN_003f2f10(o, 0xcd2d37ff);
    if (r) r->tgt->vt->f38(r->tgt, o->b828);
    r = FUN_003f2f10(o, 0xf9dbaae2);
    if (r) r->tgt->vt->f38(r->tgt, o->b828);
}
template <class T> static inline const T& IdR(const T& x) {
    {
        int rv = x;
        return rv;
    }
}
struct Sub {
    u8 p[0x2c];
    u32 cnt;
};
struct Ob {
    u8 p0[4];
    Sub sub;
    u8 p34[0x30];
    int w64;
    u8 p68[0x88];
    u8 l[4];
};
extern "C" u32 LoadWord_2c(Sub*);
extern "C" void StoreByte_2b8(u8*, int);
extern "C" u8* FUN_004c4040(Sub*, u32);
extern "C" int FUN_004aa3d8(Ob*, u8*, int*, int*);
extern "C" void FUN_004c3fa4(u8*);
extern "C" void FUN_004c3d8c(u8*, int);
extern "C" void FUN_0049917c(u8*);
extern "C" void FUN_00538324(u8*, int, int, int, int);
extern u8* DAT_006fbd34;
struct Tl {
    u8 p[0xec];
    bool b;
};
static inline Tl* Tg(u8* e) {
    return (Tl*)(e + 0x2f00);
}
static inline void Fin(Ob* o, int a, int k) { u8* g = DAT_006fbd34;
    FUN_0049917c(g);
    StoreByte_2b8(g, k);
    FUN_00538324(o->l, a, -1, -1, -1); }
static inline  void Go(u8* const& e, Ob* const& o) { int arr[10] = {0};
    int cnt = IdR(0);
    o->w64 = 1; if (FUN_004aa3d8(o, e, arr, &cnt)) { int n = cnt;
        int* ap = arr;
        FUN_004c3fa4(o->l); for (int k = 0; k < n; k++) FUN_004c3d8c(o->l, IdR(ap[k])); Fin(o, 1, 0xc); } else { FUN_004c3fa4(o->l);
        FUN_004c3d8c(o->l, IdR((int)e));
        Fin(o, 0, 0xb); } }

// --- 0x4AB454
extern "C" int FUN_004ab454(Ob* o_) {
    Ob* o = o_;
    u32 i;
    u8* e; for (i = 0; i < LoadWord_2c(&o->sub); i++) { e = FUN_004c4040(&o->sub, i); if (Tg(e)->b == 0) { Go(e, o); return 1; } } return 0; }
