// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
struct Mo {
    int x0;
    char p[0x34];
};
struct Mg {
    char p[0x2c];
    u8 on;
    char p2[0x13];
    Mo* m;
    Mo& At(const int& i) {
        return m[i];
    }
    Mo& A2(const int& i) {
        Mo* q = m;
        return q[i];
    }
    Mo& A3(const int& i) {
        Mo* q = m;
        q += i;
        return *q;
    }
};
extern "C" Mg* DAT_006fc138;
struct Sl {
    int st;
    char p[0x24];
    int id;
    char p2[0xc];
    u8 b0, b1;
    char p3[0x58 - 0x3a];
};
struct Pt {
    char p[0x28];
    int x28;
};
struct Ob;
extern "C" void FUN_0042f7f8(Pt*, int, int);
extern "C" void FUN_00419f6c(Ob*, int, int, int);
extern "C" int FUN_0041c9a8(Ob*, int);
extern "C" int FUN_005918ac(Pt*);
extern "C" void FUN_0042fae8(Pt*);
extern "C" void FUN_0041cfc4(Ob*, int);
extern "C" void FUN_0041caec(Ob*, int);
extern "C" void FUN_0041cbfc(Ob*, int);
extern "C" void FUN_0041d178(Ob*, int);
extern "C" void FUN_0041c8b8(Ob*, int);
extern "C" void FUN_004042ac(Mg*, void*);
struct Ob {
    char p0[0x60];
    Sl s[4];
    char p[0x208 - 0x1c0];
    Pt* h[4];
    bool Rd(int i) {
        return !h[i] || FUN_005918ac(h[i]);
    }
    bool Bz(int i) {
        return h[i] && !FUN_005918ac(h[i]);
    }
    void Off(int i) {
        if (h[i]) FUN_0042fae8(h[i]);
    }
};

// --- 0x41BC58: steps the load state of slot i of a four-slot table (request, wait, place, free; states 1-4, 0x64-0x66, 0xc8-0xcb)
extern "C" void FUN_0041bc58(Ob* o, int i) {
    if (o->s[i].st == 0) return;
    if (DAT_006fc138 && !DAT_006fc138->on) return;
    const int& z = 0;
    switch (o->s[i].st) {
    case 1: if (FUN_0041c9a8(o, i)) return; o->s[i].st++; break;
    case 2: if (o->h[i]) FUN_0042f7f8(o->h[i], 1, 0); o->s[i].st++; break;
    case 3: if (o->h[i] && !FUN_005918ac(o->h[i])) return; o->Off(i); FUN_0041cfc4(o, i); o->s[i].st++; break;
    case 4: FUN_0041caec(o, i); o->s[i].st++;
    case 0x64: FUN_0041cbfc(o, i); o->s[i].st++;
    case 0x65: FUN_0041d178(o, i); o->s[i].st++;
    case 0x66: o->s[i].b0 = z; o->s[i].b1 = z; if (DAT_006fc138) FUN_004042ac(DAT_006fc138, &o->h[i]->x28); o->s[i].st = z; break;
    case 0xc8: if (o->h[i]) { if (DAT_006fc138) DAT_006fc138->m[o->s[i].id].x0 &= ~8; FUN_00419f6c(o, i, 0, 1); } o->s[i].st++; break;
    case 0xc9: FUN_0041c8b8(o, i); o->s[i].st++;
    case 0xca: if (DAT_006fc138) DAT_006fc138->At(o->s[i].id).x0 = z; o->s[i].st++;
    case 0xcb: o->s[i].st = z; break;
    }
}
typedef unsigned int u32;
struct Zf { char p0[0x72c]; u8 x72c, x72d; char p1[0x9f4 - 0x72e]; void* x9f4; char p2[0xa11 - 0x9f8];
    bool xa11; char q1[0xa]; bool xa1c; char q2[0x1b]; bool xa38; char q3[0xf]; bool xa48; char q4[0xf]; bool xa58; char q5[0x18]; bool xa71; char q6[0x1e]; bool xa90;
    char q7[0xcfc - 0xa91]; bool xcfc; char q8[0x1b]; bool xd18; char q9[0x17]; bool xd30; char qa[0x10]; bool xd41; char qb[0x2b]; bool xd6d; char qc[0x12c8 - 0xd6e]; u8 x12c8; char qd[0x1654 - 0x12c9]; bool x1654;
    bool Bz() const { return (xa48 | x1654 | (xa71 | xa58) | xa1c | xcfc | xa38 | xa90 | xd18 | xd30 | xa11 | xd41 | xd6d) != 0; } };
struct A6fd740 {
    char p[0x48];
    int x48;
    char p1[0x188 - 0x4c];
    u8 x188;
    char p2[0x8f8 - 0x189];
    int x8f8;
};
struct Pg {
    char p[0xb25];
    bool xb25, xb26;
    char p1[0xb44 - 0xb27];
    int xb44;
    char p2[0x31a5 - 0xb48];
    u8 x31a5;
};
struct A6fde94 {
    char p[0x33fcc];
    Pg* x33fcc;
};
struct A6fceb0 {
    char p[0x20c];
    int x20c;
};
struct Cfg {
    char p[0x28];
    int x28;
    char p1[0x4c];
    u32 x78;
    char p2[0x40];
    int xbc;
};
struct Ow {
    char p[0x14];
    Cfg* c;
};
struct Pr {
    int a, b;
};
extern Zf* DAT_006fced8;
extern A6fd740* DAT_006fd740;
extern A6fde94* DAT_006fde94;
extern A6fceb0* DAT_006fceb0;
extern "C" int FUN_00431420(void*, int);
extern "C" int FUN_00436688(void*);
extern "C" int FUN_00454ddc(void*);
extern "C" int FUN_00430028(void*, Pr, int, int, int);
extern "C" int FUN_00458b60(void*);
extern "C" int FUN_0045bd54(void*, void*, void*, void*, int, int);
extern "C" void FUN_00430cec(void*, u32);

// --- 0x4330EC: event pickup check: returns at once when any busy flag, menu or talk is active, then tests whether the own event can start and starts it, or marks the event as touched
extern "C" int FUN_004330ec(Ow* o, Pr a) {
    Zf* g = DAT_006fced8; Cfg* c = o->c;
    int r = 0;
    if (g->Bz()) { out: return r; }
    if ((DAT_006fd740 && DAT_006fd740->x188) || g->xcfc) goto out;
    if (c && c->x28 != -2) { if (c->x78 == 0 || c->x78 == 0x18b64978) goto out; }
    if (!FUN_00431420(o, 0)) goto out;
    if (DAT_006fde94) { Pg* p = DAT_006fde94->x33fcc; if (p) { if (p->xb25 || p->xb26) goto out; if (p->x31a5 || p->xb44) goto out; } }
    if (FUN_00436688(o) && !g->x12c8) goto out;
    if (DAT_006fd740 && (DAT_006fd740->x48 || DAT_006fd740->x8f8)) goto out;
    if (FUN_00454ddc(g) != -1) goto out;
    int k = FUN_00430028(o, a, 0, 0, 0);
    if (!(DAT_006fceb0 && DAT_006fceb0->x20c) && k) {
        if (FUN_00436688(o) && FUN_00458b60(g)) goto out;
        if (FUN_0045bd54(DAT_006fced8, o, c, &c->xbc, 0, 0)) FUN_00430cec(o, c->x78);
        goto out;
    }
    if (g->x72c && g->x9f4 == o) g->x72d = 1;
    goto out;
}
typedef signed char s8;
struct F {
    u32 a : 1, b : 1, c : 1;
    bool Sm() const {
        int k = c;
        if (!k) {
            int j = b;
            if (!j) return false;
        }
        return true;
    }
    bool A() const {
        return b;
    }
    bool B() const {
        return c;
    }
};
struct R {
    char p[0x24];
    F* f;
};
struct U {
    char p[0x28];
    float x28, x2c, x30;
    char q[0x13c - 0x34];
    R* r;
    bool Ok() const {
        return true;
    }
};
struct Pm {
    float f0;
    char p[0x48];
    float k;
};
struct Gb {
    char p[0x10c4];
    Pm s;
    const Pm* Pp() const {
        return &s;
    }
};
extern "C" int FUN_00136cec(int);
struct E {
    int id;
    int x4, n, xc, x10;
    int t[2];
    U* u[2];
};
struct G { int p0; E e[4]; char p94[4]; int st, tm, ix, xa4;
    E* Cur() { return &e[ix]; } void Ix(int i) { ix = i; } void Go(int b) { if (b) st = 6; else st = 1; }  void Sq(const int& s) { int* p = &st; *p = s; } void Sr(int s) { volatile int& q = st; q = s; } void Sb(u32 s) { *(u32*)&st = s; }
    void S1(E* e) { if (FUN_00136cec(e->id)) St(6); else St(1); }
    void S0(E* e, const int& n) { if (FUN_00136cec(e->id)) { St(6); return; } St(n); }
    void St(const int& s) { st = s; }
    void St0(int s, int z) { st = s; tm = z; }
    int Find() const { const Pm* s = Gg()->Pp(); for (int i = 0; i < 4; i++) if (e[i].id && e[i].n >= (int)s->k) return i; return -1; }
    static Gb* Gg(); };
extern Gb* DAT_006fbeec;
extern char* DAT_006fdc24;
extern int DAT_006fed9c;
extern "C" int FUN_00136cec(int);
extern "C" void FUN_004bb770(G*, void*, E*);
extern "C" s8 FUN_00594a34(void*);
extern "C" void FUN_004bb5bc(G*, void*, E*);
extern "C" void FUN_004bbaac(G*, E*);
extern "C" bool FUN_0048a6a8(Gb*, U*);
extern "C" void FUN_00475eb4(U*);
extern "C" void FUN_004f2b04(U*, int);
extern "C" void FUN_003b1f00(char*);
extern "C" void FUN_004bbde4(G*, E*);
extern "C" int FUN_003deab0(char*);
extern "C" int FUN_003deac4(char*);
extern "C" void FUN_004c530c(E*);
inline Gb* G::Gg() {
    return DAT_006fbeec;
}

// --- 0x4BA184: per-frame state machine of the pair-command queue: starts, waits, runs and finishes the current entry, then picks the next ready one (returns 1 when none is left)
extern "C" int FUN_004ba184(G* o, void* a, int* out) {
    *out = o->xa4;
    E* e = &o->e[o->ix];
    const int& th = 3; const int& z = 0; const int& n = 1;
    switch (o->st) {
    case 0: { if (FUN_00136cec(e->id)) { o->St(6); goto out; } o->St(1); goto out; }
    case 1: FUN_004bb770(o, a, e); break;
    case 2: if (FUN_00594a34(a)) break; o->tm += 60 / DAT_006fed9c; if (o->tm > 0x1e) o->St0(th, z); break;
    case 3: FUN_004bb5bc(o, a, e); break;
    case 4: FUN_004bbaac(o, e); break;
    case 5: { U* u[2]; u[0] = e->u[0]; u[1] = e->u[1];
            for (int i = 0; i < 2; i++) { F f = *u[i]->r->f; int c = f.c; if (!c) { int b = f.b; if (!b) return 0; } }
            for (int i = 0; i < 2; i++) if (FUN_0048a6a8(DAT_006fbeec, u[i])) { FUN_00475eb4(u[i]); FUN_004f2b04(u[i], 1); }
            FUN_003b1f00(DAT_006fdc24 + 0x8850); o->St(7); break; }
    case 6: FUN_004bbde4(o, e); break;
    case 7: if (!FUN_003deab0(DAT_006fdc24 + 0x8924) && !FUN_003deac4(DAT_006fdc24 + 0x8924)) o->St(8); break;
    case 8: { FUN_004c530c(e); o->St(z); o->Ix(o->Find()); if (o->ix < 0) return 1; break; }
    }
    out:
    return 0;
}
struct O {
    char p[0xb0];
    int k;
    char q[4];
    int xb8;
    u8* t[8];
    char r[0x1a4-0xdc];
    u8 f;
};
extern "C" int FUN_00141b4c(void*, int, int, int);
static inline bool H(void* const& e, int m, int z) {
    return FUN_00141b4c(e, m, z, z);
}

static inline int Rest(O* o, int a, int b, int k) {
    u8* e = o->t[k];
    if (!e) return 1;
    if (!o->xb8 && (*e & 4)) return 1;
    if (b && (*e & 1)) return 1;
    if (!(o->f & 1) && !H(e, 1, 0)) return 1;
    return 0;
}

// --- 0x539B90: tells whether the current slot of an object cannot be used
extern "C" int FUN_00539b90(O* o, int a, int b) {
    int k = o->k;
    if (k == -1 || (a && k == 1)) return 1;
    bool r = Rest(o, a, b, k);
    return r;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Rf {
    void* p;
    int q;
    ~Rf();
};
extern "C" Rf FUN_003a0bdc(int id, int v);
extern "C" void FUN_003a0c70(void* r);
inline Rf::~Rf() {
    FUN_003a0c70(this);
}
struct S5ec {
    int Fusions();
    u32 Count();
};
extern "C" S5ec* FUN_00422ef0();
extern "C" int FUN_0058fe18(S5ec* m, int i);
extern "C" int FUN_00590d98(void* p);
extern "C" int FUN_005879a8(void* p);
extern "C" int FUN_0058963c(void* p, int k);
struct Res9 {
    u32 hash;
    int idx;
    int x;
};
static inline int Find(int i, int v, int lim = 0x44c) {
    if (i == -1) return -1;
    if (i == 0 || i == 0x44c) return 0;
    S5ec* m = FUN_00422ef0();
    m->Fusions();
    int id = FUN_0058fe18(m, i);
    u32 const& n = m->Count();
    for (u32 j = 0; j < n; j++) { Rf r = FUN_003a0bdc(FUN_0058fe18(m, j), v); if (FUN_005879a8(r.p)) for (u32 k = 0; k < 2; k++) if (FUN_0058963c(r.p, k) == id) return j; }
    return -1;
}

// --- 0x3E9EB0
extern "C" void FUN_003e9eb0(Res9* s, int a, int b, int v) {
    S5ec* m = FUN_00422ef0();
    int x = FUN_0058fe18(m, a);
    int y = FUN_0058fe18(m, b);
    Rf ra = FUN_003a0bdc(x, v);
    Rf rb = FUN_003a0bdc(y, v);
    s->hash = 0xcd22a387;
    int f = FUN_00590d98(ra.p);
    int const& lim = 0x44c; if (f) s->idx = Find(a, v, lim); else s->idx = Find(b, v, lim);
    s->x = IdR(-1);
}
