// Small game functions matched by hand (hand batch c14h, hand levers by Opus (c14h: bool fields, u8 setters, callee signatures), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4322E0 ---

struct G2e0 { u8 p0[0xa24]; int fa24; u8 pa28[0x308]; u8 bd30; u8 pd31[3]; int fd34; int fd38; void* fd3c; u8 bd40; };

struct In2e0 { u8 p0[0x1f8]; bool b1f8; u8 p1f9[3]; int f1fc; };

struct A2e0 { u8 p0[0x50]; In2e0* f50; };

struct H2e0 { u8 p0[0xc3c]; u8 bc3c; };

extern "C" G2e0* DAT_006fced8;

extern "C" u8* DAT_006fdcac;

extern "C" H2e0* DAT_006fd724;

extern "C" int FUN_00458b60(void* g);

extern "C" void FUN_00109d98(void* p);

extern "C" void FUN_0043102c(void* a, int v);

template<class T> inline void PSet_004322e0_1(T* g, int v) { g->fd38 = v; }
extern "C" void FUN_004322e0(A2e0* a, int v, int cnt) {
    if (FUN_00458b60(DAT_006fced8) == 0) {
        G2e0* g = DAT_006fced8;
        if (g->bd30 == 0) {
            u8* base = DAT_006fdcac + 0x33f00;
            if (base[0x14] == 0) { PSet_004322e0_1(g, 0);
                if (cnt == -1) cnt = 0x39fe69ed;
                g->bd30 = 1;
                g->fd34 = v;
                g->bd40 = 0;
                g->fa24 = cnt;
                g->fd3c = a;
                FUN_00109d98(a);
                DAT_006fd724->bc3c = 0;
                if (a->f50 && a->f50->b1f8) FUN_0043102c(a, a->f50->f1fc);
            }
        }
    }
}

// --- 0x3B18F8 ---


extern "C" void FUN_003f2a54(void* o, u32 hash, void* r, int k);

extern "C" void FUN_003f4580(void* o);

// --- 0x3B18F8 --- 0x3F4580, then state +0x4738: 1 -> start 0x1438FC72 with the +0x4718 request unless +0x4698 is set; 2 -> 0
struct O3b18f8 { char p[0x4698]; bool b4698; char q[0x4718 - 0x4699]; char req[0x4738 - 0x4718]; u8 state; };

extern "C" void FUN_003b18f8(O3b18f8* o) {
    FUN_003f4580(o);
    switch (o->state) {
    case 0:
        break;
    case 1:
        if (!o->b4698) {
            FUN_003f2a54(o, 0x1438fc72, o->req, 1);
            o->state = 2;
            break;
        }
        o->state = 0;
        break;
    case 2:
        o->state = 0;
        break;
    }
}

// --- 0x4B9E78: advance a timer value and trigger a notify when active
struct Obj4b9e78 { u8 pad0[0x50c]; int p50c; u8 pad510[0x5b0 - 0x510 - 0]; bool on; u8 pad5b1[3]; int t5b4; int a5b8; int a5bc; };

extern "C" int DAT_006fdc24;

extern "C" int FUN_00476260(int p);

extern "C" void FUN_003d2494(int p, int t);

extern "C" void FUN_004b9e78(Obj4b9e78* o, int dt) {
    if (!o->on) {
        o->on = 1;
        o->t5b4 = dt;
        o->a5b8 = 0x78;
        o->a5bc = 0;
    } else {
        o->a5b8 = 0x78;
        o->t5b4 += dt;
    }
    if (FUN_00476260(o->p50c)) {
        FUN_003d2494(DAT_006fdc24 + 0x8168, o->t5b4);
    }
}

// --- 0x587358: true when none of the 29 flag bytes (stride 0x24, from +0x24) is set
struct Ent7358 { bool f; u8 pad[0x23]; };

struct Set7358 { Ent7358 e[30]; };

extern "C" int FUN_00587358(Set7358* s) {
    if (s->e[1].f == 0 && s->e[2].f == 0 && s->e[3].f == 0 && s->e[4].f == 0 && s->e[5].f == 0 && s->e[6].f == 0 && s->e[7].f == 0
        && s->e[8].f == 0 && s->e[9].f == 0 && s->e[10].f == 0 && s->e[11].f == 0 && s->e[12].f == 0 && s->e[13].f == 0 && s->e[14].f == 0
        && s->e[15].f == 0 && s->e[16].f == 0 && s->e[17].f == 0 && s->e[18].f == 0 && s->e[19].f == 0 && s->e[20].f == 0 && s->e[21].f == 0
        && s->e[22].f == 0 && s->e[23].f == 0 && s->e[24].f == 0 && s->e[25].f == 0 && s->e[26].f == 0 && s->e[27].f == 0 && s->e[28].f == 0
        && s->e[29].f == 0) {
        return 1;
    }
    return 0;
}

// --- 0x46D0C0 ---

struct S6d { char p0[0xc]; int id; char p10[0xd]; bool on; char p1e[2]; };

struct O6d { char p0[0x4980]; S6d s[5]; };

extern "C" bool FUN_0046d0c0(O6d* o, int id) {
    for (int i = 0; i < 5; i++) {
        if (!o->s[i].on) break;
        if (o->s[i].id == id) return true;
    }
    return false;
}

// --- 0x384340 ---
struct O3843 { char p[0x2679]; bool again; char q[0x6ad8 - 0x267a]; int m6ad8; };

extern "C" void FUN_00382f6c(O3843*);

extern "C" void* FUN_003842e0(O3843*, int);

extern "C" void FUN_003c2380(void*);

extern "C" void FUN_003f3494(O3843*);

extern "C" void FUN_00384340(O3843* o) {
    do {
        o->again = 0;
        FUN_00382f6c(o);
    } while (o->again);
    void* p = FUN_003842e0(o, o->m6ad8);
    if (p) FUN_003c2380(p);
    FUN_003f3494(o);
}

// --- 0x39ABF0 ---
struct T39ab { char p[0x1e]; signed char m1e; };

struct O39ab { char p[8]; T39ab* m8; char q[0x257c - 0xc]; bool b257c; };

extern "C" void FUN_0039a07c(O39ab*, int);

extern "C" void FUN_0039a964(O39ab*);

extern "C" int FUN_0039abf0(O39ab* o) {
    if (o->b257c) {
        o->b257c = 0;
        if (o->m8) {
            FUN_0039a07c(o, o->m8->m1e);
            FUN_0039a964(o);
        }
    }
    return 1;
}

// --- 0x463E24 ---

extern "C" void* DAT_006fcdf4;

// --- 0x463E24 ---
struct S463 { char p[0xc703]; bool bc703; };

struct D463 { char p[4]; int m4; };

extern "C" D463* DAT_006fd720;

extern "C" int FUN_00463e24() {
    S463* s = (S463*)DAT_006fcdf4;
    if (s->bc703 == 0) return 1;
    if (DAT_006fd720 == 0 || DAT_006fd720->m4 == 0) return 0;
    s->bc703 = 0;
    return 1;
}

// --- 0x47792C ---
extern "C" void FUN_00490d98(void*);

struct O92c { char p[0x3b60]; O92c* subs[2]; bool split; char q[0x3be4 - 0x3b69]; void* m3be4; };

extern "C" void FUN_0047792c(O92c* o) {
    if (o->split) {
        for (unsigned i = 0; i < 2; i++) FUN_00490d98(o->subs[i]->m3be4);
    } else {
        FUN_00490d98(o->m3be4);
    }
}

// --- 0x3ED220 ---
struct E762b { char p[0x91]; bool f; char p1[0x94 - 0x92]; };

struct G762b { E762b e[5]; };

extern "C" G762b DAT_00762b30;

extern "C" bool FUN_003ed220() {
    for (int i = 0; i < 5; i++)
        if (DAT_00762b30.e[i].f) return true;
    return false;
}

// --- 0x42208C ---

extern "C" char DAT_0077271c[];

extern "C" void* FUN_0055ece4(void*, int);

// --- 0x41BC14 ---
struct O4220;
struct X4220 { char p[0x158]; bool m158; char p1[0x15d - 0x159]; u8 m15d; };
struct O4220 { int m0; int a[50]; u8 bcc[50]; };
extern "C" void FUN_00567bc8(X4220*);

extern "C" void FUN_0042208c(O4220* o) {
    for (unsigned i = 0; i < 50; i++) {
        if (o->a[i]) {
            X4220* x = (X4220*)FUN_0055ece4(DAT_0077271c, o->a[i]);
            if (x && x->m158) FUN_00567bc8(x);
        }
    }
}

// --- 0x48002C: release all pending entries of a list and reset it
struct Ent02c { void* h; bool flag; u8 pad[3]; };

struct Obj02c { u8 pad[0x13dc]; u8 state; u8 pad2[0x2d78 - 0x13dd]; Ent02c e[32]; int n; };

extern "C" void* DAT_006fbd34;

extern "C" void* DAT_006fcb78;

extern "C" void FUN_00498584(void* g, int v);

extern "C" void* FUN_0011eb10(void* h);

extern "C" void FUN_0048f2d4(void* x, int v);

extern "C" void FUN_004f28cc(void* h);

extern "C" void FUN_0043eee4(void* g, int a, int b);

static inline void Clear02c(Obj02c* o) { FUN_00301e60(o->e, 0x100); o->n = 0; }

extern "C" void FUN_0048002c(Obj02c* o) {
    if (o->state == 0x14) return;
    FUN_00498584(DAT_006fbd34, 1);
    for (int i = 0; i < o->n; i++) {
        void* x = FUN_0011eb10(o->e[i].h);
        if (x) {
            if (o->e[i].flag) FUN_0048f2d4(x, 1);
        }
        FUN_004f28cc(o->e[i].h);
    }
    Clear02c(o);
    FUN_0043eee4(DAT_006fcb78, 1, 1);
}

// --- 0x46C304 ---

// --- 0x46C304 / 0x46C370 --- state block behind +0x4988
struct P304 { char p0[0x2530]; int m2530; bool m2534; u8 m2535; char p2536[2]; u8 m2538; u8 m2539; };

struct O304 { char p0[0x4988]; P304* m4988; };

extern "C" void FUN_0011e944(void* o);

extern "C" void FUN_0046c304(O304* o) {
    P304* p = o->m4988;
    if (p->m2530 == 0 && p->m2534) {
        FUN_0011e944(o);
        o->m4988->m2534 = 0;
        o->m4988->m2535 = 0;
        if (o->m4988) o->m4988->m2530 = 3;
    }
}

// --- 0x3F6D5C ---

typedef void (*VFn9c)(void*, int);

// --- 0x3F6D5C ---
struct O3f6d { char p[0xd55]; bool md55; };

extern "C" void FUN_003f5ae0(O3f6d*);

extern "C" void FUN_003bb5b8(void*);

extern "C" void FUN_003e8ee8(void*);

extern "C" void FUN_0038b27c(void*);

extern "C" void FUN_003f6d5c(O3f6d* o) {
    do {
        o->md55 = 0;
        FUN_003f5ae0(o);
    } while (o->md55);
    FUN_003bb5b8((char*)o + 0xe18);
    FUN_003e8ee8((char*)o + 0xc);
    FUN_003e8ee8((char*)o + 0x64c);
    FUN_0038b27c((char*)o + 0xcfc);
}

// --- 0x552E4C: recursive max-clamp of x against u16 limits over a node tree
class Nd2e4c { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int v10(); virtual int v11(); u8 p04[0x10 - 4]; u8 type; u8 p11[0x1ac - 0x11]; u32 w1ac; u8 p1b0[0x1f8 - 0x1b0]; u32 w1f8; u8 p1fc[0x218 - 0x1fc]; Nd2e4c* c218; u8 p21c[4]; Nd2e4c* c220; u8 p224[4]; Nd2e4c* c228; };

static inline Nd2e4c* Nxt2e4c(u8* c) { return c ? (Nd2e4c*)(c - 4) : 0; }

extern "C" u32 FUN_00552e4c(Nd2e4c* p, u32 x) {
    u32 t = p->type;
    if (t == 5) {
        u32 lim = (u16)p->w1ac;
        if (x < lim) x = lim;
    } else if (p->v10()) {
        u32 lim = (u16)p->w1f8;
        if (x < lim) x = lim;
    } else if (t == 0xc) {
        u32 lim = (u16)p->w1ac;
        if (x < lim) x = lim;
    } else if (t == 0x10) {
        u32 lim = (u16)p->w1ac;
        if (x < lim) x = lim;
    }
    Nd2e4c* n = Nxt2e4c(*(u8**)((u8*)p + 8));
    if (n != 0) {
        x = FUN_00552e4c(n, x);
        for (n = Nxt2e4c(*(u8**)((u8*)n + 0xc)); n != 0; n = Nxt2e4c(*(u8**)((u8*)n + 0xc)))
            x = FUN_00552e4c(n, x);
    }
    if (t == 0x12) {
        if (p->c218 != 0) x = FUN_00552e4c(p->c218, x);
        if (p->c220 != 0) x = FUN_00552e4c(p->c220, x);
        if (p->c228 != 0) x = FUN_00552e4c(p->c228, x);
    } else if (t == 0x13) {
        if (p->c218 != 0) x = FUN_00552e4c(p->c218, x);
    } else if (p->v11() && p->w1ac != 0) {
        x = FUN_00552e4c((Nd2e4c*)p->w1ac, x);
    }
    return x;
}

// --- 0x39E8CC ---

extern "C" void FUN_003f2948(void* o, int a, int b);

// --- 0x39E8CC --- 0x3F4580, then state +0xC0: 1 -> start 0xB167FF2C with the +0xC4 request, state 2; 2 -> 0x3F2948(+0x24->m0, 2)
struct Req39e { int m0; u8 b4; int m8; int mc; int m10; u8 b14; };

struct O39e8cc { char p[0x24]; int* m24; char q[0xc0 - 0x28]; u8 state; Req39e req; };

template<class T> inline void PSet_0039e8cc_5(T* g, int v) { g->m8 = v; }
extern "C" void FUN_0039e8cc(O39e8cc* o) {
    FUN_003f4580(o);
    switch (o->state) {
    case 2:
        FUN_003f2948(o, *o->m24, 2);
        break;
    case 1:
        o->req.b4 = 0;
        o->req.mc = 0; PSet_0039e8cc_5(&(o->req), 0);
        o->req.m10 = -1;
        o->req.b14 = 1;
        FUN_003f2a54(o, 0xb167ff2c, &o->req, 1);
        o->state = 2;
        break;
    }
}

// --- 0x39F8E0 ---
struct O39f8 { char p[0x18]; int m18; char m1c[4]; u8 b20; char q[0x34 - 0x21]; u8 b34; u8 b35; u8 b36; };

extern "C" void FUN_0011db60(void*, int, int, int);

template<class T> inline void PSet_0039f8e0_0(T* g, u8 v) { g->b34 = v; }
extern "C" void FUN_0039f8e0(O39f8* o) {
    if (o->m18) {
        PSet_0039f8e0_0(o, 0);
        u8* p = &o->b36;
        *p = 1;
        u8 kind = o->b20;
        if (kind == 2 || kind == 3) return;
        if (kind == 4 || kind == 5) return;
        FUN_0011db60(o->m1c, 1, 0, 1);
    }
}

// --- 0x4E503C: 4-state timer machine (setup, wait 15, action, wait 6 then finish)
struct Obj03c { char p0[0x280]; int state; int cnt; };

extern "C" int* DAT_006fbeec;

// c14h: long long return on both callees is what makes armcc pick r2 for the stm after the calls
// (match lever, semantics unverified)
extern "C" long long FUN_004c4de8(int* g, void* unit);

extern "C" long long FUN_004e4ed0(Obj03c* o, void* arg1);

template<class T> inline void PSet_004e503c_13(T* g, int v) { g->state = v; }
extern "C" int FUN_004e503c(Obj03c* o, void* unit) {
    switch (o->state) {
    case 0:
        FUN_004c4de8(DAT_006fbeec, unit);
        FUN_004c4de8(DAT_006fbeec, o);
        o->state = 1;
        o->cnt = 0;
        break;
    case 1:
        if (o->cnt >= 15) { o->state = 2; o->cnt = 0; }
        break;
    case 2:
        FUN_004e4ed0(o, unit);
        o->state = 3;
        o->cnt = 0;
        break;
    case 3:
        if (o->cnt >= 6) { PSet_004e503c_13(o, 0); o->cnt = 0; return 1; }
        break;
    }
    o->cnt++;
    return 0;
}

// --- 0x571B7C --- ctor: vtable 0x6E0334
extern "C" char DAT_006e0334[];

struct O571b7c { void* vt; int m4; u8 b8; char p[3]; int mc; };

template<class T> inline void PSet_00571b7c_3(T* g, int v) { g->mc = v; }
extern "C" O571b7c* FUN_00571b7c(O571b7c* o, int a) {
    o->vt = DAT_006e0334;
    o->m4 = a;
    o->b8 = 1; PSet_00571b7c_3(o, 0);
    return o;
}

// --- 0x50E3B8 ---

// --- 0x50E3B8 / 0x50FBCC ---
struct Ctl3b8 { char p[8]; int m8; char q[0x18 - 0xc]; float m18; char r[0x65 - 0x1c]; u8 m65; };

struct Own3b8 { char p[0x98c]; Ctl3b8* ctl; };

struct O3b8 { char p[8]; Own3b8* owner; char q[0x148 - 0xc]; float speed; u8 on; char r[3]; int m150; char s[0x160 - 0x154]; O3b8* child; };

template<class T> inline void PSet_0050e3b8_1(T* g, int v) { g->m8 = v; }
// `on` is a byte, not bool: 2 is passed too and stored unchanged
extern "C" void FUN_0050e3b8(O3b8* o, u8 on) {
    o->on = on;
    if (o->child) FUN_0050e3b8(o->child, on);
    if (o->m150 == 0) {
        Own3b8* owner = o->owner; owner->ctl->m65 = o->on; PSet_0050e3b8_1(o->owner->ctl, 0);
    }
}

// --- 0x41B1F8 ---
struct O41b1 { char p[0x36]; u8 m36; char p1[0x4c - 0x37]; unsigned m4c; char p2[0x208 - 0x50]; char* a208[1]; };

extern "C" void FUN_00422140(void*);

template<class T> inline void PSet_0041b1f8_0(T* g, unsigned char v) { g->m36 = v; }
extern "C" void FUN_0041b1f8(O41b1* o) { PSet_0041b1f8_0(o, 1);
    for (unsigned i = 0; i < o->m4c; i++) FUN_00422140(o->a208[i] + 0x287c);
}
