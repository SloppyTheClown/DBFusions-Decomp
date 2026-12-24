// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Vw {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38(int on);
    int p[0x5b];
    u8 f170;
};
struct Wd {
    int p[2];
    Vw* view;
};
struct Rt {
    int x0;
    Wd* w4;
    int x8;
    Wd* wc;
    int x10;
    Wd* w14;
    char p18[0x638];
    Wd* w650;
    char p654[0x4c];
    Wd* w6a0;
};
struct Hd {
    int x0;
    Wd* w;
};
struct Ow {
    char p[0x14];
    Hd* h;
    Hd* x18;
};
extern "C" void FUN_00118f38(Vw*);
extern "C" void FUN_00387d0c(void*);
extern "C" void FUN_0035ef44(Wd*, int, int);
extern Rt* DAT_006fdd78;
static inline void Sh(Wd* const& w, int on) {
    FUN_00118f38(w->view);
    w->view->v38(on);
}
static inline void On(Hd* const& h, const int& on) {
    h->w->view->v38(on);
}
static inline void Mo(Hd* const& h, const int& a, const int& b) {
    FUN_0035ef44(h->w, a, b);
}
static inline void A2(Rt* r, const int& z) {
    Sh(r->w4, z);
    Sh(r->wc, z);
}
static inline void All(const int& z) {
    A2(DAT_006fdd78, z);
    Sh(DAT_006fdd78->w14, z);
    Sh(DAT_006fdd78->w650, z);
}
static inline int Rest(Ow* const& o) {
    On(o->h, 1);
    Mo(o->h, 2, 0);
    FUN_00387d0c(o->x18);
    On(o->x18, 1);
    Mo(o->x18, 2, 0);
    return 1;
}

// --- 0x3C2A14: hides the four main windows, shows and starts both windows of this screen, runs the setup of the second
extern "C" int FUN_003c2a14(Ow* o) {
    All(0); return Rest(o);
}
static inline Vw* Gr(Wd* const& w) {
    return w->view;
}
static inline void Sr(Vw* const& v, const int& on) {
    v->v38(on);
}
static inline void M2(Wd* w, int a, int b) {
    int k = a;
    int l = b;
    FUN_0035ef44(w, k, l);
}

// --- 0x3C2674: closes the first window or opens it when it was not active, hides the four main windows and runs the setup (no pragma, but the two nops after the last call are written as __nop(), as in other installed files)
extern "C" int FUN_003c2674(Ow* o) {
    Wd* w = o->h->w; Vw* v = Gr(w); if (!(v->f170 & 1)) goto E; M2(w, 10, 0);
    M:  All(0); FUN_00387d0c(o->x18); return 1;
    E:  Sr(v, 1); Mo(o->h, 2, 0); __nop(); __nop(); goto M;
}
typedef unsigned int u32;
struct V2 {
    float x, y;
    V2(float a, float b) : x(a), y(b) {
    }
    V2(float a, int b, int) {
        x = a;
        *(int*)&y = b;
    }
};
class Nd { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Show(bool); virtual void v15(); virtual void v16(); virtual void Move(const V2&); virtual void Size(const V2&);
    u8 p[0x60]; int g; V2 pos; V2 sz; u8 p78[0x170 - 0x78]; u8 on : 1; u8 p171[0x7b4 - 0x171]; u8 dirty; Nd();
    void SetX(float x) { Move(V2(x, *(int*)&pos.y, 0)); } void SetW(float x) { Size(V2(x, *(int*)&sz.y, 0)); } };
struct Rc {
    u8 p[8];
    int w;
};
extern "C" Nd* FUN_0013cc54(void*, u32, int);
extern "C" Nd* FUN_0013cc5c(Nd*, u32, int);
extern "C" void FUN_0013cc0c(Nd*, u32, int, int, void*);
extern "C" Rc* FUN_00117dd8(int);
extern void* DAT_006fe9b8;
#define Fi(r, h) FUN_0013cc5c(r, h, r->g)
#define Tx(n, id) if (id) FUN_0013cc0c(Fi(n, 0x91862ab7), id, 1, 0, DAT_006fe9b8)
static inline void Sw(Nd* a, Nd* b, float ax, float bx) {
    a->SetX(bx);
    b->SetX(ax);
}

// --- 0x3EB5F8: shows or hides two child nodes, sets their pictures, orders them left to right and fits the parent width to the screen (macros = plain repeated code)
extern "C" void FUN_003eb5f8(void* o, u32 ia, u32 ib, int ma, int mb, int fit) {
    Nd* r = FUN_0013cc54(o, 0x247da35f, -1);
    Nd* a = Fi(r, 0xa415d5c3); Nd* b = Fi(r, 0xa5d7bff4);
    if (ma) a->Show(ma == 1);
    if (mb) b->Show(mb == 1);
    Tx(a, ia); Tx(b, ib);
    if (!fit) return;
    Nd* m = Fi(r, 0x3154790);
    float w = (float)FUN_00117dd8(1)->w;
    float ax = a->pos.x, bx = b->pos.x;
    if (a->on) {
        if (bx > ax) { Sw(a, b, ax, bx); }
        w -= a->sz.x;
    } else if (ax > bx) { Sw(a, b, ax, bx); }
    if (b->on) w -= b->sz.x;
    m->SetX(m->pos.x - m->sz.x * 0.5f + w * 0.5f);
    m->SetW(w);
    m->dirty |= 1;
}
extern "C" float __sqrtf(float);
struct V {
    float x, y, z;
    V() {
    }
    V(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct M {
    union {
        float m[3][4];
        float a[12];
        struct {
            float _00, _01, _02, _03, _10, _11, _12, _13, _20, _21, _22, _23;
        }
        f;
    }
    ;
};
static inline float Lt(const float& a, const float& b, const float& c) {
    float s = a * a;
    s += b * b;
    s += c * c;
    return s;
}
static inline float Sq(float a, float b, float c) {
    return __sqrtf(Lt(a, b, c));
}

// --- 0x596824: lengths of the three columns of a 3x4 matrix (scale of the matrix)
extern "C" void FUN_00596824(V* o, const M* m) {
    float x = Sq(m->f._00, m->f._10, m->f._20), y = Sq(m->f._01, m->f._11, m->f._21), z = Sq(m->f._02, m->f._12, m->f._22);
    o->x = x;
    o->y = y;
    o->z = z;
}
struct R7 {
    char a[16], b[16], c[16];
    int v[21];
};
struct D7 {
    char p[0x300];
    int bits[21];
    char q[0x5d4 - 0x354];
    R7 r[20];
};
struct E7 {
    int x0;
    char p[0x170];
    void* x174;
    int x178;
};
struct N7 {
    char s[0x44];
};
struct O7 {
    char p[0x7c];
    u32 n;
    char q[0x1580 - 0x80];
    E7* e;
    char r[0x177c - 0x1584];
    D7* d;
    char t[0x4e90 - 0x1780];
    N7* nm;
};
extern "C" int FUN_00303144(const char*, const char*);
extern "C" bool FUN_0046bf6c(void*, u32);
extern "C" u32 FUN_00128c5c(const char*);
extern "C" void* FUN_005969cc(void*, const char*);
extern "C" void FUN_00538f0c(void*, u32, bool);
extern "C" void FUN_0055d5d4(void*, bool, int);
extern void* DAT_006fcdf4;
static inline bool Has(const char* s) {
    return s[1] != 0 && s[2] != 0;
}
static inline bool Same(const char* a, const char* b) {
    return FUN_00303144(a, b) == 0;
}
static inline const char* Nm(O7* o, u32 i) {
    return o->nm[i].s;
}

// --- 0x43F7E4: for every model slot, finds the costume row with its name and shows or hides the parts named in that row for each unlocked variant (or only the first variant)
extern "C" void FUN_0043f7e4(O7* o, bool one) {
    if (!o->d) return;
    for (u32 i = 0; i < o->n; i++) {
        N7* t = o->nm; u32 w = i; bool b = one; if (!t) continue;
        void* m = DAT_006fcdf4;
        u32 z = 0, n; if (b) { z = 0; n = 1; } else n = 21;
        for (u32 j = 0; j < 20; j++) {
            R7* r = &o->d->r[j];
            if (!Has(r->a) || !Same(Nm(o, w), r->a)) continue;
            for (u32 k = z; k < n; k++) {
                if (k != 0) { if (!m || !FUN_0046bf6c(m, o->d->bits[k]) || r->v[k] > 1) continue; }
                bool on = r->v[k] > 0;
                if (o->e[w].x174 && Has(r->c)) FUN_00538f0c(o->e[w].x174, FUN_00128c5c(r->c), on);
                if (r->b[1] && r->b[2]) { void* t = FUN_005969cc(&o->e[w], r->b); if (t) FUN_0055d5d4(t, on, 1); }
            }
        }
    }
}
struct V3 {
    union {
        float x;
        int ix;
    }
    ;
    union {
        float y;
        int iy;
    }
    ;
    union {
        float z;
        int iz;
    }
    ;
    V3() {
    }
    V3(const V3& o) : ix(o.ix), iy(o.iy), iz(o.iz) {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3(int v, int) {
        ix = v;
        iy = v;
        iz = v;
    }
};
struct U {
    char p[0x28];
    V3 pos;
};
struct Me {
    char p[0xc];
    u8 k;
};
struct En {
    char p[0xc0];
    int on;
};
struct B;
extern "C" B* DAT_006fbeec;
struct Gm {
    char p[0x10];
    u8 f;
    void Off(u8 v) {
        f = v;
    }
};
static inline void Clr(Gm* g) {
    if (g->f) g->Off(0);
}
extern "C" Gm* DAT_006fdc24;
extern const V3 DAT_00772420;
struct O {
    int x[2];
    U* u;
    int c[5];
    U* t;
    char p[0x70 - 0x24];
    V3 src;
    int f7c;
};
struct Vt {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
};
#define VP(a) (*(Vt**)((char*)o + a))
#define SUB(p) ((void*)((char*)DAT_006fdc24 + p))
struct Hit {
    int w[3];
};
extern "C" bool FUN_004a2c58(O*);
extern "C" Me* FUN_00592e90(U*);
extern "C" En* FUN_00489aa0(B*, u8);
extern "C" void FUN_004a6510(O*, Hit*, U*, V3*, V3*, En*);
extern "C" void FUN_00489bc0(B*, V3*, V3*);
extern "C" void FUN_00484034(B*, void*, int, V3*, const V3&, const V3&, int, float);
extern "C" void FUN_004c4194(void*, u32);
extern "C" void FUN_00375a78(void*, V3*);
extern "C" bool FUN_004a4a88(O*, int);
extern "C" bool FUN_00484ef8(B*);
extern "C" void FUN_003de58c(void*, int);
extern "C" void FUN_004a7e74(O*, int);
extern "C" int FUN_0049b504(B*);
extern "C" char* FUN_0049b3cc(B*, int);
extern "C" void FUN_004c7cb0(void*);
extern "C" void FUN_003758c0(void*);

// --- 0x4A5384: aim state of the unit command menu: takes over the unit position, traces to the target, draws the range and hit markers, moves the camera point, and on cancel hides the markers and every unit's marker and goes to state 0x13
extern "C" void FUN_004a5384(O* o) {
    Clr(DAT_006fdc24);
    if (FUN_004a2c58(o)) {
        V3 pos(o->t->pos);
        En* e = FUN_00489aa0(DAT_006fbeec, FUN_00592e90(o->u)->k);
        Hit h;
        if (e->on == 0) { FUN_00489bc0(DAT_006fbeec, &o->src, &pos); FUN_004a6510(o, &h, o->u, &pos, &o->src, e); }
        else { FUN_004a6510(o, &h, o->u, &o->src, &pos, e); }
        FUN_00484034(DAT_006fbeec, (char*)o + 0x1d4, 0, &o->src, V3(DAT_00772420), V3(o->f7c, 0), 1, 1.0f);
        FUN_00484034(DAT_006fbeec, (char*)o + 0x334, 1, &o->src, V3(DAT_00772420), V3(o->f7c, 0), 0, 1.0f);
        FUN_004c4194((char*)o + 0x334, 0x16000d2);
        V3 at; at.ix = o->src.ix; float t = o->src.y; at.y = t; at.iz = o->src.iz; at.y = t + 2.0f;
        FUN_00375a78(SUB(0x8438), &at);
    }
    if (!FUN_004a4a88(o, 3) && FUN_00484ef8(DAT_006fbeec)) {
        FUN_003de58c(SUB(0x84bc), 0);
        FUN_004a7e74(o, 0x13);
        VP(0x324)->fc(); VP(0x484)->fc();
        int n = FUN_0049b504(DAT_006fbeec);
        for (int i = 0; i < n; i++) { char* u = FUN_0049b3cc(DAT_006fbeec, i); if (u) FUN_004c7cb0(u + 0x32a8); }
        FUN_003758c0(SUB(0x8438));
    }
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
extern "C" void FUN_0055bd1c(void*, int, float, float);
struct S {
    char p[0xaf0];
    float v;
};

// --- 0x4ED94C
extern "C" void FUN_004ed94c(S* o, int n, int x, float f) { int m = n; if (!m) { o->v = f; return; } if (m % 2 == 1) m++;
    __memory_changed();
    int y = x;
    FUN_0055bd1c(&o->v, y, f, IdR((float)*(int*)&m)); }
typedef signed char s8;
typedef signed char s8;
struct X479 {
    char p[0x10];
    int m10;
};
struct E479 {
    X479* x;
    char q[20];
};
struct P479 {
    char p[0x430];
    E479 e[9];
    int k;
};
extern "C" P479* DAT_006fd868;
struct Y48b {
    char p[0x50];
    s8 b50;
};
extern "C" Y48b* FUN_00501ee8(X479* x, P479* p, int c);
extern "C" Y48b* FUN_00501e7c(X479* x, P479* p, int c);

// --- 0x48B8EC
extern "C" s8 FUN_0048b8ec(int c_) {
    int c = c_; P479* p = DAT_006fd868;
    X479* x = p->e[p->k].x; return (c ? FUN_00501ee8(x, p, c) : FUN_00501e7c(x, p, c))->b50; }
