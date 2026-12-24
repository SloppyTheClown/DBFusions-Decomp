// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdarg.h>
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct A2 {
    char p[0x24];
    struct A3* x24;
};
struct A3 {
    char p[0xe4];
    f32 xe4;
};
struct Cv {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual int f14();
    char p[0x1d8 - 4];
    bool x1d8;
    void Sx(bool v) {
        x1d8 = v;
    }
};
struct S {
    char p[0x13c];
    A2* x13c;
    char q[0x1c4 - 0x140];
    Cv* x1c4;
};
struct T {
    char p[0x50];
    S* x50;
    char q[0x20];
    u8 x74, x75;
};
struct P {
    char p[0x2598];
    bool x2598;
};
extern void* DAT_006fcea0;
extern void* DAT_006fd724;
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" P* FUN_0041a3c0(void*, int);
extern "C" void FUN_00413828(P*);
extern "C" void FUN_004718b4(S*);
extern "C" void FUN_0043102c(T*, int);
extern "C" void FUN_00472e90(S*, int, int, int, int);
extern "C" void FUN_00461818(void*, S*, int, int);
extern "C" void FUN_004f33fc(int, u32);
extern "C" void FUN_004718cc(Cv*);
extern "C" void FUN_00431064(T*, int);
struct Frame {
    f32 v;
    Frame() {
    }
    Frame(f32 x) : v(x) {
    }
    f32 G() const {
        return v;
    }
    bool operator<(const Frame& o) const {
        return v < o.v;
    }
    bool operator>=(const Frame& o) const {
        return v >= o.v;
    }
};
static inline void Tick(T* o, int z) {
    S* s = o->x50;
    if (s) {
        Frame b(24.0f);
        Frame a(s->x13c->x24->xe4);
        if (!o->x74) {
            if (a.v >= b.v) {
                FUN_00472e90(s, 0, 0, 0, 0);
                o->x74 = 1;
            }
        }
        else if (a.v < b.v) o->x74 = z;
    }
}
static inline Cv* Gc(T* o) {
    return o->x50 ? o->x50->x1c4 : 0;
}

// --- 0x433784: ends an actor's action when its input says so, else clears or sets the late flag at animation frame 24
extern "C" int FUN_00433784(T* o, int a, int b) {
    bool ret = false;
    if (FUN_00431420(o, ret)) {
        int z = 0;
        int t = FUN_00430028(o, a, b, 0, 0, z);
        if (t) {
            int r;
            P* p = FUN_0041a3c0(DAT_006fcea0, -1);
            if (p && p->x2598) {
                FUN_00413828(p);
                Cv* c = Gc(o);
                if (c) {
                    if (c->f14() == 3) {
                        FUN_004718cc(c);
                        c->Sx(0);
                    }
                    else c->f14();
                    FUN_004718b4(o->x50);
                }
                FUN_0043102c(o, 0);
                FUN_00472e90(o->x50, 1, 0, 0, 0);
                FUN_00461818(DAT_006fd724, o->x50, 1, 1);
                o->x75 = 1;
                r = 0;
                FUN_004f33fc(r, 1);
            }
            else r = 0;
            FUN_00431064(o, r);
        }
        else {
            Tick(o, z);
        }
    }
    return ret;
}
struct Un {
    char p[0x28];
    float pos[3];
    char q[0x3bc0 - 0x34];
    bool en;
    char r[0x37];
    int id;
};
struct Pq {
    char p[0x50c];
    Un* u;
    char q[0x38];
    u8 a, b;
};
struct O {
    char p[0x18];
    Pq* pn;
};
extern int DAT_006fbd1c[3];
extern char DAT_00743c40[], DAT_005e00f4[], DAT_00772420[], DAT_0077242c[];
extern "C" int FUN_00592d20(Un*, int);
extern "C" int FUN_00476e4c(Un*, int*);
extern "C" void FUN_00136d00(Un*);
extern "C" void FUN_0042ea28(Un*, int, int, int, int, int, int);
extern "C" int FUN_00500d54(u32, int, int, float*, void*, void*, int, int, int, int, int, int);
extern "C" int FUN_005024a8(void*, const char*, const char*, int);
extern "C" void FUN_00537fe8(Pq*);
extern "C" void FUN_00538280(Pq*, int, int, int, int, int);
extern "C" void FUN_00124ff4(Pq*);
static inline int Id(Un* const& u) {
    return u->id;
}
static inline bool Bo(const int& k) {
    return k == 0x1040 || k == 0x2000;
}
static inline bool Rn(void* g, int l) {
    return FUN_005024a8(g, "Z:\\DOF\\program\\src\\battle\\BattleActionBattleState.cpp", DAT_005e00f4, l) & 1;
}
static inline int Ef(u32 h, float* const& p) {
    return FUN_00500d54(h, 0, 0x500000, p, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1);
}
static inline void PickState(Un* u, int& k, int& z) {
    z = 0;
    if (u->en) k = 8;
    else k = 6;
}
static inline void Bd(Un* u, int* out, O* const& o) {
    if (o->pn->a) {
        *out = FUN_00592d20(u, 0xa);
        int x;
        int const fl = FUN_00476e4c(u, &x);
        FUN_00136d00(u);
        int m;
        if (fl & 2) m = DAT_006fbd1c[2];
        else if (fl & 1) m = DAT_006fbd1c[0];
        else m = DAT_006fbd1c[1];
        if (Id(u) == 0x3830) m = 0xff;
        else if (Bo(Id(o->pn->u))) m = 0x100;
        FUN_0042ea28(u, 0, m, 0, 0, 1, 1);
        Ef(0x893f00ea, u->pos);
    }
    else {
        bool en = u->en;
        if (en) {
            *out = Rn(DAT_00743c40, 0x487) ? FUN_00592d20(u, 8) : FUN_00592d20(u, 9);
        }
        else if (Rn(DAT_00743c40, 0x48a)) {
            *out = FUN_00592d20(u, 8);
            o->pn->b = 1;
        }
        if (Id(u) == 0x3830) FUN_0042ea28(u, 0, 0xff, 0, 0, 1, 1);
        else if (Bo(Id(o->pn->u))) FUN_0042ea28(u, 0, 0x100, 0, 0, 1, 1);
        else FUN_0042ea28(u, 0, 0x92, 0, 0, 1, 1);
    }
    int k = 0;
    int z = 0;
    PickState(u, k, z);
    Pq* p = o->pn;
    FUN_00537fe8(p);
    FUN_00538280(p, k, z, -1, -1, -1);
    FUN_00124ff4(p);
}
static inline void Bc(int* const& out, O* o) {
    Un* u = o->pn->u;
    Bd(u, out, o);
}
static inline void Be(O* const& o, int* const& out) {
    Bc(out, o);
}

// --- 0x4B76A0: start of a normal attack: picks the hit motion, speed and effect, then sets the actor's next state
extern "C" void FUN_004b76a0(O* o, int* out) {
    Be(o, out);
}
typedef unsigned short u16;
struct P2 {
    int a, b;
};
struct E;
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" int FUN_00100dcc(u16*, u32, const u16*, va_list);
extern "C" void FUN_00156410(E*, u16*, int, int, int, int);
struct E {
    char p[0x7b4];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
};
static inline const u16* Tx(void* g, u32 k) {
    return FUN_00158ee0(g, k);
}
static inline void Go(E* e, va_list va, int s, int x, int q, int y, int p) {
    u16 buf[0x200];
    FUN_00100dcc(buf, 0x200, (const u16*)s, va);
    FUN_00156410(e, buf, x, y, p, q);
}
static inline void V(void* g, E* e, va_list va, u32 key, P2 t) {
    Go(e, va, (int)Tx(g, key), e->f1, t.b, e->f2, t.a);
}

// --- 0x5414B0: formats a text by id with the caller's variable arguments into a buffer and passes it on together with two option bits of the object and a pair of values
extern "C" void FUN_005414b0(E* e, u32 key, P2 t, void* g, ...) {
    va_list va;
    va_start(va, g);
    V(g, e, va, key, t);
}
struct Uid {
    int a, b;
    bool operator==(const Uid& o) const {
        return o.a == a && b == o.b;
    }
};
struct Tab {
    char p[0xf8];
    Uid id[4];
    const Uid& At(int i) const {
        return id[i];
    }
};
struct Mg;
extern Mg* DAT_006ffe24;
extern Uid DAT_006ff144;
extern Tab DAT_0079d700;
extern "C" Uid FUN_00585034(Mg*);
static inline bool Eq(const Uid& x, const Uid& y) {
    return y.a == x.a && y.b == x.b;
}
static inline bool Eq2(const Uid& x, const Uid& y) {
    if (y.a == x.a && y.b == x.b) return true;
    return false;
}
static inline int Find(Uid me) {
    if (Eq2(DAT_006ff144, me)) return 0xff;
    for (int i = 0; i < 4; i++) if (Eq(me, DAT_0079d700.id[i])) return i;
    return 0xff;
}

// --- 0x556BB4: returns the slot (0 to 3) of the own player id in the table of connected players, 0xff when there is none
extern "C" int FUN_00556bb4() {
    Mg* m = DAT_006ffe24;
    if (m == 0) return 0xff;
    return Find(FUN_00585034(m));
}
struct P6058 {
    int p0;
    int p4;
    int p8;
    int fc;
};
struct G6058 {
    int a;
    int b;
};
struct O6058 {
    u8 p0[0x39];
    u8 b39;
    u8 p3a[0x82];
    P6058* p;
    u8 pc0[0x10];
    int fd0;
};
extern "C" int FUN_003f2bd4(O6058* o);
extern "C" int FUN_0058eedc(int t, int id);
extern "C" int FUN_0058fe18(int t, int id);
extern "C" int* FUN_0042ff08(int a, int b, int c);
extern "C" u32 FUN_0058fff4(int t, int key);
extern "C" void FUN_003eca94(int z, int id);
extern "C" G6058 DAT_006fdd90;
extern "C" int LoadWord_2fc(int);

// --- 0x3D6058: notes the current pair of characters and marks their fusion as seen when it exists, returns the state byte
extern "C" u8 FUN_003d6058(O6058* o) {
    G6058* g = &DAT_006fdd90;
    if (o->p == 0) {
        g->b = g->a = -1;
    } else {
        if (FUN_0058eedc(FUN_003f2bd4(o), o->p->fc)) {
            P6058* p = o->p;
            int const& f = LoadWord_2fc(FUN_003f2bd4(o)); int a = FUN_0058fe18(FUN_003f2bd4(o), o->fd0); int* res = FUN_0042ff08(f, a, FUN_0058fe18(FUN_003f2bd4(o), p->fc));
            FUN_003eca94(1, FUN_0058fff4(FUN_003f2bd4(o), *res));
        }
        g->a = o->fd0;
        g->b = o->p->fc;
    }
    return o->b39;
}
