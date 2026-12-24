// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x;
    int y;
    float z;
    V3(float a, int b, float c) : x(a), y(b), z(c) {
    }
};
struct M34 {
    float m[12];
};
struct U {
    char p[0x2c];
    int h;
    int q;
    M34 x34;
};
struct Mg;
extern Mg* DAT_006fbf7c;
extern "C" void FUN_004a929c(Mg*, void* a, const void* b, const V3& c, const M34* d, u8 e, int f, const void* g, const void* h, int i, int j, float k);
extern "C" int FUN_00170488(U*);
struct Vt {
    void* f[14];
    int (*Is)(void*);
};
struct S2 {
    Vt** u;
    U* t;
    int l[90];
    const char* ev;
    int id;
    u8 b;
    char p[3];
    float f;
};

// --- 0x49E4BC: restarts the effects of the ten attached slots: numbers the slots on each side and picks the start mode 0, 2 or 3 for each
extern "C" void FUN_0049e4bc(void*, S2* t) {
    int last = 0; int i;
    for (i = 0; i < 10; i++) { S2* e = &t[i]; if (e->u) { last = i; if (e->id == 0) break; } }
    int a = 1, b = 1;
    for (u32 i = 0; i < 10; i++) {
        S2* e = &t[i];
        if (!e->u || !*e->ev) continue;
        if ((*e->u)->Is(e->u)) continue;
        int z = 0; int k = FUN_00170488((U*)e->u); int v = k ? b : a;
        if (i == last) v = 0; else { if (!k) a++; else b++; }
        if (!e->b) z = v ? 2 : 3;
        V3 p(0.0f, e->t->h, 0.0f); const V3* q = &p; int id = e->id; const M34* m = &e->t->x34; FUN_004a929c(DAT_006fbf7c, e->u, e->ev, *q, m, z, 1, (const void*)v, id >= 0 ? e->l : 0, -1, 0, e->f);
    }
}
struct Nm {
    u8 on;
    char p[0x1f];
};
struct Ev {
    Nm a, b, c, d, e;
    u32 id;
    int r[2];
    int kind;
    int s[10];
    int xd8;
    int w[11];
    int x108;
};
struct Gs {
    char p[0x2651];
    bool on;
};
extern Gs* DAT_006fbeec;
struct E4C43CC {
    E4C43CC();
    int w[0x168 / 4];
};
struct I3 {
    int a, b, c;
};
struct Rs {
    float f[8];
    I3 z;
    Rs() {
    }
    Rs(const Rs& o) {
        float t0 = o.f[0], t1 = o.f[1], t2 = o.f[2], t3 = o.f[3], t4 = o.f[4], t5 = o.f[5], t6 = o.f[6], t7 = o.f[7];
        f[0] = t0;
        f[1] = t1;
        f[2] = t2;
        f[3] = t3;
        f[4] = t4;
        f[5] = t5;
        f[6] = t6;
        f[7] = t7;
        z = o.z;
    }
};
extern "C" Rs FUN_005930b4(U*, Ev*, U*, int);
extern "C" void FUN_004c433c(E4C43CC*, const Rs*);
static inline const M34* const& Rf(const M34* const& m) {
    return m;
}
#define G1(t, o, n, k, z, g, l, d, f) FUN_004a929c(DAT_006fbf7c, o, n, V3(0.0f, (t)->h, 0.0f), Rf(&(t)->x34), k, z, g, l, -1, d, f)
static inline bool On() {
    Gs* g = DAT_006fbeec;
    return g->on;
}
static inline bool Sp(Ev*& e) {
    u32 i;
    if (!e) return false;
    i = e->id;
    return i == 0xc8204347 || i == 0xe709551f;
}
static inline int Fac(Ev* e) {
    int k = e->kind;
    if (On()) return k;
    if (Sp(e)) k = 0;
    return k;
}
static inline bool Self(Ev* e) {
    return e && (e->xd8 == 2 || e->xd8 == 3 || e->xd8 == 4);
}
#define Fx(o, t, n, k, z, l, d, f) G1(o, t, n, k, z, 0, l, d, f)
static inline int Zq() {
    int z = 0;
    return z;
}
#define BODY if (!name) name = e; int kind = Fac(e); if ((own && e->a.on) || (!own && e->b.on)) { E4C43CC l; if (e->x108 == 0x1b) { Rs r = FUN_005930b4(o, e, o, Zq()); Rs m(r); FUN_004c433c(&l, &m); } Fx(o, o, own ? name : &e->b, k, 0, &l, kind, f); if (!Self(e)) { if (o != t) { U* w = t; if (w) { Fx(o, w, own ? name : &e->b, k, 1, &l, kind, f); } } } }
static inline void Bd(U* o, U* t, Ev* e, u8 k, float f, int own, const void* name) {
    BODY
    }

// --- 0x4CA3C8: starts the first or second effect of the record at the unit (with a target list copied in for kind 0x1b) and, unless the record only aims at the user, a second time at the target
extern "C" void FUN_004ca3c8(U* o, U* t, Ev* e, int on, float f, int own, const void* name) {
    Bd(o, t, e, on, f, own, name);
}
extern "C" void* FUN_0013f120(void*, int);
extern "C" void FUN_0013a690(void*, const void*, int, void*);
extern "C" void* FUN_0013a81c(const void*, int, int, void*);
struct Part22c {
    int w[0x22c / 4];
};
struct Part128 {
    int w[0x128 / 4];
};
struct Pack {
    int head[4]; int nA, nB, nC, nD; int *pA, *pB, *pC, *pD;
    Part22c* a; Part128* b; const void** c; const void** d; void* heap; int f44; void* f48;
};
static inline bool IsPack(const char* t) {
    return ((*(const u32*)t & 0xffffff) | ((const u8*)t)[3] << 24) == 0x474d496a;
}

// --- 0x55D274: sets up a loaded pack: section offset tables behind the 0x20-byte header, copies of its four tables, texture block when the last entry starts with the "jIMG" magic
extern "C" void FUN_0055d274(Pack* o, const char* data, void* heap) {
    o->heap = heap;
    memcpy(o, data, 0x20);
    int off = 0x20;
    if (o->nA > 0) { o->pA = (int*)(data + off); off += o->nA * 4; } else o->pA = 0;
    if (o->nB > 0) { o->pB = (int*)(data + off); off += o->nB * 4; } else o->pB = 0;
    if (o->nC > 0) {
        o->pC = (int*)(data + off); off += o->nC * 4;
        int at = o->pC[o->nC - 1];
        const char* p = at + data;
        if (!IsPack(p)) o->f48 = 0; else o->f48 = FUN_0013a81c(p, 0, 0, o->heap);
    } else { o->pC = 0; o->f48 = 0; }
    if (o->nD > 0) o->pD = (int*)(data + off); else o->pD = 0;
    if (o->nA > 0) {
        o->a = (Part22c*)FUN_0013f120(o->heap, o->nA * sizeof(Part22c));
        for (int i = 0; i < o->nA; i++) o->a[i] = *(const Part22c*)(data + o->pA[i]);
    } else o->a = 0;
    if (o->nB > 0) {
        o->b = (Part128*)FUN_0013f120(o->heap, o->nB * sizeof(Part128));
        for (int i = 0; i < o->nB; i++) { const char* s = data + o->pB[i]; Part128* t = &o->b[i]; FUN_0013a690(t, s, 0, o->heap); }
    } else o->b = 0;
    if (o->nC <= 0) o->c = 0;
    else {
        o->c = (const void**)FUN_0013f120(o->heap, o->nC * 4);
        for (int i = 0; i < o->nC; i++) o->c[i] = data + o->pC[i];
    }
    if (o->nD > 0) {
        o->d = (const void**)FUN_0013f120(o->heap, o->nD * 4);
        for (int i = 0; i < o->nD; i++) o->d[i] = data + o->pD[i];
    } else o->d = 0;
    o->f44 = 0;
}
typedef unsigned short u16;
typedef unsigned short u16;
struct An {
    u8 p[0x134];
};
struct Tr {
    u8 p[0xc];
    float spd;
};
struct Mo {
    u8 p[0x144];
    Tr* tr;
};
struct Pr {
    u8 p[0x146];
    u16 fl;
    Mo* mo;
};
struct O {
    u8 p0[0x20];
    Pr* pr;
    An* an;
    u8 p28[4];
    int* ids;
    float t30, t34;
    float* w;
    u8 busy;
    u8 p3d[5];
    u8 n;
    u8 p43;
    u8 b0:3, dirty:1, b4:4;
    u8 p45[0x17];
    int (*cb)(O*, int, int, int);
};
extern "C" void* LoadWord_144(void*);
extern "C" void FUN_00513934(An*, An*);
extern "C" void FUN_005121ec(An*, int, int);
extern "C" void FUN_00569c5c(Mo*, int, int);
extern "C" void FUN_00513960(An*);
extern "C" void FUN_005128d0(An*, int);
extern "C" void FUN_00569e34(Mo*);
extern "C" void FUN_005128fc(An*);
extern "C" void FUN_00513898(An*, int);
extern "C" void FUN_005138b4(An*, float);
extern "C" void FUN_005177ac(O*, int, int);
static inline An* At(O* const o, int i) {
    int k = i * 0x4d;
    return (An*)((int*)o->an + k);
}
static inline void Spd2(Tr* m, float v) {
    m->spd = v;
}
static inline void Tm(O* o, float c) {
    o->t34 = c;
    o->t30 = 0.0f;
}
static inline void Part0_517158(u32 cnt, int const& reset, int id, O* o, int mode) {
    if (reset && o->busy) {
        o->busy = 0;
        An* a = o->an;
        if (a) { FUN_00513934(a, 0); for (int i = 1; i < o->n; i++) FUN_005121ec(At(o, i), 0, 0); }
        for (int i = 0; i < o->n - 1; i++) { o->ids[i + 1] = -1;
            o->w[i + 1] = 0.0f; }
        { float* w = o->w; *w = 1.0f; }
        { u8 f = *(&o->p43 + 1); *(&o->p43 + 1) = f | 8; }
    }
    if (cnt > 1) {
        Tm(o, (float)cnt);
        Pr* p = o->pr;
        if (p->fl & 0x200) { FUN_00569c5c(p->mo, 2, 0);
            Spd2((Tr*)LoadWord_144(p->mo), 0.0f); }
    } else {
        Pr*& p = o->pr; if (p->fl & 0x200) FUN_00569e34(p->mo);
        o->t34 = 0.0f;
    }
    { int* q = o->ids; *q = id; }
    if (id == -1) FUN_005128fc(o->an); else { if (!mode) FUN_00513960(o->an); FUN_005128d0(o->an, id); if (mode == 1) FUN_00513898(o->an, 0); else if (mode == 2) FUN_00513898(o->an, 1); }
    FUN_005138b4(o->an, 0.0f);
}

// --- 0x517158: starts animation 'id' of a model: lets the callback choose, skips it when it already runs, resets the layers, sets the blend time and the loop mode
extern "C" int FUN_00517158(O* o, int id, u32 cnt, int mode, int force, int reset_) {
    int reset = reset_;
    if (o->cb) id = o->cb(o, 0, id, 0);
    if (!force && o->ids[0] == id) { int rv = 0; return rv; }
    Part0_517158(cnt, reset, id, o, mode);
    FUN_005177ac(o, id, 0);
    u8 rv = 1;
    return rv;
}
