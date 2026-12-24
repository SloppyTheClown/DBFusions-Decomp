// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/SceneNodeCalls.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct N;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct Lk {
    Lk* a;
    Lk* b;
    void SetA(Lk* x) {
        a = x;
    }
    void SetB(Lk* x) {
        b = x;
    }
};
struct LL {
    Lk* first;
    Lk* last;
    void Remove(Lk* n) {
        if (n->a != 0) n->a->SetB(n->b);
        else first = n->b;
        if (n->b != 0) n->b->SetA(n->a);
        else last = n->a;
    }
};
struct Mg;
struct Mg {
    char p[0x20];
    LL l;
    inline void Rem(N* n);
};
struct A1;
struct A2;
struct N;
struct U {
    char p[0x15d];
    u8 x15d;
};
struct Tb;
struct S1;
struct S2;
struct S3 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct Child {
    char p[0xe0];
    char name[0x24];
    char q[0x20];
    bool x124;
    char q1[0x23];
    int x148;
};
extern Mg* DAT_006fe81c;
extern Tb DAT_0077271c;
extern S1* DAT_006fceb0;
extern S2* DAT_006fd740;
extern S3* DAT_006fd728;
extern const char* DAT_006fd6cc[3];
extern "C" void FUN_004f28cc(N*);
extern "C" void FUN_004f2748(N*);
extern "C" U* FUN_0055ece4(Tb*, int);
extern "C" void FUN_00515db0(A1*);
extern "C" void FUN_005178c0(A2*);
extern "C" void FUN_00514b40(N*);
extern "C" void FUN_005168f4(N*);
extern "C" void FUN_00445acc(S1*);
extern "C" void FUN_00465578(S2*);
extern "C" int FUN_00177e08(const char*, const char*, int);
struct Fl {
    u8 c[4];
    Fl(u32 a) {
        *(u32*)c = a;
    }
};
static inline Fl MkF() {
    Fl f = Fl(8);
    return f;
}
struct N { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(int, Fl);
    char p[0x120]; Lk lk; char q0[0xc]; A1* x138; A2* x13c; u16 x140, x142, x144, x146; char q1[0x10]; u8 x158; char q2[0x1a8-0x159]; Child* x1a8; char q3[0x1e4-0x1ac]; int x1e4[4]; u8 x1f4[4];
    bool Awake() const { return x144 == 0; }
    void Unlink() { if (x158 & 2) { Mg* m = DAT_006fe81c; m->l.Remove(&lk); x158 &= ~2; } FUN_00514b40(this); }
    void Rst() { FUN_005168f4(this); }
    bool Any() const { return x142 != 0; }
    void Add(Fl b) { u16 o = x142; u16 n = o | 8; if (o != n) { if (o == 0) { if (x138) FUN_00515db0(x138); if (x13c) FUN_005178c0(x13c); Unlink(); Rst(); v9(1, b); } else { v9(0, b); }  x142 = n; } } };
inline void Mg::Rem(N* n) {
    if (n->lk.a) n->lk.a->SetB(n->lk.b);
    else l.first = n->lk.b;
    if (n->lk.b) n->lk.b->SetA(n->lk.a);
    else l.last = n->lk.a;
}
struct En {
    N* p;
    int a, b;
};
struct O {
    char p[0x4f];
    bool x4f;
    char q[0x2ac-0x50];
    u32 n;
    char q1[0xcb0-0x2b0];
    En e[0x80];
    s8 on[0x128];
    s8& F(u32 i) {
        return on[i];
    }
    s8 x13d8;
    u32 x13dc;
};
static inline bool Eq(const char* a, const char* const& b) {
    return FUN_00177e08(a, b, 0x20) == 0;
}
static inline bool Ex(N* n) {
    bool r = false;
    if (n && n->x1a8) {
        if (Eq(n->x1a8->name, DAT_006fd6cc[0])) r = true;
        if (Eq(n->x1a8->name, DAT_006fd6cc[1])) r = true;
        if (Eq(n->x1a8->name, DAT_006fd6cc[2])) r = true;
    }
    return r;
}
static inline bool Ok(Child* c) {
    return c && (c->x148 == (int)0xbee37dae || (c->x124 & 0x40));
}
static inline void Off2(O* o, u32 i, N* const& p) {
    FUN_004f2748(p);
    if (o->on[i]) o->e[i].p->Add(MkF());
}
static inline void Off(O* o, u32 i) {
    FUN_004f2748(o->e[i].p);
    if (o->on[i]) o->e[i].p->Add(MkF());
}
static inline void On(N* n) {
    for (u32 j = 0; j < 4; j++) {
        if (n->x1e4[j]) {
            U* u = FUN_0055ece4(&DAT_0077271c, n->x1e4[j]);
            if (u && n->x1f4[j]) u->x15d = 1;
        }
        n->x1f4[j] = 0;
    }
}
static inline void Of(N* n) {
    for (u32 j = 0; j < 4; j++) {
        n->x1f4[j] = 0;
        if (n->x1e4[j]) {
            U* u = FUN_0055ece4(&DAT_0077271c, n->x1e4[j]);
            if (u) {
                n->x1f4[j] = u->x15d;
                u->x15d = 0;
            }
        }
    }
}
static inline void SetB(O* o, bool b) {
    o->x4f = b;
}

// --- 0x44A6B8: switches the scene objects between states 0 and 1: restores the four linked units of every entry, then puts the entries (all, or the ones not excluded by name) to sleep and remembers the units' flags
extern "C" void FUN_0044a6b8(O* o, u32 st) { u32 i;
    if (o->x13d8) {
        if (!(o->x13dc == 1 && st == 0)) return;
        for (u32 i = 0; i < o->n; i++) {
            if (!o->e[i].p) continue;
            if (o->on[i]) FUN_004f28cc(o->e[i].p);
            On(o->e[i].p);
            o->on[i] = 0;
        }
    }
    o->x13dc = st;
    o->x13d8 = 1;
    SetB(o, 1);
    for (i = 0; i < o->n; i++) {
        o->on[i] = 0;
        if (!o->e[i].p) continue;
        o->on[i] = o->e[i].p->x144 == 0;
        switch (st) { case 0: Off(o, i); break; case 1: goto C1; default: break; } R:;
        Of(o->e[i].p);
    }
    if (DAT_006fceb0) FUN_00445acc(DAT_006fceb0);
    if (DAT_006fd740) FUN_00465578(DAT_006fd740);
    if (DAT_006fd728) DAT_006fd728->v2();
    return;
    C1: { bool x = Ex(o->e[i].p); N* p = o->e[i].p; Child* c = p->x1a8; if (!x && Ok(c)) Off2(o, i, p); }
    goto R;
}
#define MX(a, b) ((a) > (b) ? (a) : (b))
#define MN(a, b) ((a) < (b) ? (b) : (a))
struct M {
    float m[3][4];
};
static inline float Lv(float a, float b, float c) {
    return a * a + b * b + c * c;
}
extern "C" float __sqrtf(float);

// --- 0x5967A8: largest column length of a 3x4 matrix (its biggest axis scale), square root of the largest of three sums of squares
extern "C" float FUN_005967a8(const M* m) {
    float x = Lv(m->m[0][0], m->m[1][0], m->m[2][0]); float y = Lv(m->m[0][1], m->m[1][1], m->m[2][1]); float z = Lv(m->m[0][2], m->m[1][2], m->m[2][2]);
    float r = MN(MX(y, z), x); return __sqrtf(r);
}
struct Flag4d860c {
    u8 pad[0x50];
    u8 ready;
};
struct Sub4d860c {
    void* res;
    u8 pad4[0xe38];
    void* extra;
};
struct Battle4d860c {
    u8 pad0[0x20];
    void* party;
    u8 pad24[0x13e0 - 0x24];
    Sub4d860c sub;
};
struct Ui4d860c {
    u8 pad0[0x2b8];
    u8 mode;
    u8 pad2b9[0x2d8 - 0x2b9];
    bool shown;
};
struct O4d860c {
    u8 pad0[0x4a];
    u8 state;
    u8 pad4b;
    u8 side;
};
extern "C" Battle4d860c* DAT_006fbeec;
extern "C" u8* DAT_006fdc24;
extern "C" Ui4d860c* DAT_006fbd34;
extern "C" void* DAT_006fd810;
extern "C" Flag4d860c* FUN_00501ee8(void*);
extern "C" Flag4d860c* FUN_00501e7c(void*);
extern "C" int FUN_003cfd10(void*);
extern "C" void FUN_0048002c(Battle4d860c*);
extern "C" int FUN_0048b8ec(int);
extern "C" void* FUN_00488f24(Battle4d860c*, int);
extern "C" void FUN_0042dcd0(void*, void*, void*);
extern "C" void* FUN_0058a2d4(void*);
extern "C" void FUN_00408c18(void*, int, void*);
extern "C" void FUN_0049917c(Ui4d860c*);
extern "C" void* FUN_00593e30(Battle4d860c*, int);
extern "C" void FUN_00499edc(Ui4d860c*, void*);
extern "C" void* FUN_001535e8(Battle4d860c*, int, int*);
extern "C" void FUN_004d8a04(O4d860c*, void*, void*, void*, int, int, int, int);
extern "C" void FUN_00493580(Ui4d860c*, void*, int);
extern "C" void FUN_00497dfc(Ui4d860c*, int);
extern "C" void FUN_00405310(void*);
extern "C" void FUN_00480fac(Battle4d860c*);
static inline void SetMode4d860c(u8 m, Ui4d860c* u) {
    u->mode = m;
}
static inline void SetShown4d860c(u8 const& m, Ui4d860c* u) {
    u->shown = m;
}

// --- 0x4D860C: menu step: when both sides and the loader are ready, builds the opponent description, opens the member list and goes to state 14
extern "C" int FUN_004d860c(O4d860c* o)
{
    if (FUN_00501ee8(DAT_006fbeec->party)->ready && FUN_00501e7c(DAT_006fbeec->party)->ready) { if (FUN_003cfd10(DAT_006fdc24 + 0x7538) == 0) return 0;
        FUN_0048002c(DAT_006fbeec);
        if (FUN_0048b8ec(1)) {
            Battle4d860c* b = DAT_006fbeec;
            Sub4d860c* sub = &b->sub;
            int swap = 0;
            void* first = FUN_00488f24(b, 0);
            void* second = FUN_00488f24(DAT_006fbeec, 1);
            void* x = first;
            void* y = second;
            if (o->side == 2) {
                x = second;
                y = first;
                swap = 1;
            }
            u8 desc[0x30];
            void* res = sub->res;
            FUN_0042dcd0(desc, res, sub->extra);
            FUN_00408c18(FUN_0058a2d4(res), 8, desc);
            FUN_0049917c(DAT_006fbd34);
            SetMode4d860c(0xf, DAT_006fbd34);
            FUN_00499edc(DAT_006fbd34, FUN_00593e30(DAT_006fbeec, 0xd));
            int count = 0;
            void* list = FUN_001535e8(DAT_006fbeec, swap, &count);
            FUN_004d8a04(o, x, y, list, count, 0, 0, 1);
            FUN_00493580(DAT_006fbd34, FUN_00593e30(DAT_006fbeec, 0xe), 0);
            FUN_00497dfc(DAT_006fbd34, 1);
            SetShown4d860c(1, DAT_006fbd34);
            FUN_00405310(DAT_006fd810);
            FUN_00480fac(DAT_006fbeec);
            o->state = 0xe;
        }
    }
    return 0;
}
struct Ob3e0b {
    u8 p0[0x8c];
    void* f8c;
    u8 p1[0x24];
    void* fb4;
    u8 p2[0x131];
    u8 b1e9;
    u8 p3[4];
    u8 b1ee;
    u8 p4[0x40d];
    u8 b5fc;
    u8 b5fd;
};
extern "C" void FUN_003f4580(Ob3e0b* o);
extern "C" int FUN_003e01dc(Ob3e0b* o);
extern "C" void FUN_0035ef44(void* p, int a, int b);
extern "C" void FUN_003f49f0(Ob3e0b* o, int a);
static inline void Play(void* m, int a) {
    bool z = false;
    int x = z;
    FUN_0035ef44(m, a, x);
}

// --- 0x3E0B10: updates the two-bit state from the flag and the check, then plays the matching list animation
extern "C" void FUN_003e0b10(Ob3e0b* o) {
    FUN_003f4580(o);
    if (o->b1e9 == 0) return;
    int a = (o->b5fc != 0) ? 1 : 0;
    int c = (FUN_003e01dc(o) == 0) ? 1 : 0;
    if ((a | c) == 0) {
        o->b5fd = 0;
    } else if ((c & ~a) != 0) {
        o->b5fd = 2;
    } else if ((a & ~c) != 0) {
        o->b5fd = 1;
    } else {
        o->b5fd = 3;
    }
    u8 s = o->b5fd;
    if (s == 0) { Play(o->fb4, 0xd); }
    else if (s == 1 || s == 2) { Play(o->f8c, 0xd); Play(o->fb4, 4); }
    o->b1ee = 1;
    FUN_003f49f0(o, 0);
}
