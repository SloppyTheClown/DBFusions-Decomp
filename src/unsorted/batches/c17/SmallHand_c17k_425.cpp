// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <new>
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct M34 {
    float m[12];
};
struct U {
    char p[0x2c];
    float h;
    int q;
    M34 x34;
};
struct Nm {
    u8 on;
    char p[0x1f];
};
struct Ev {
    Nm a, b, c, d, e;
    u32 id;
    int r[2];
    int kind;
};
struct Gs {
    char p[0x2651];
    bool on;
};
extern Gs* DAT_006fbeec;
struct Mg;
extern Mg* DAT_006fbf7c;
extern "C" void FUN_004a929c(Mg*, void* a, const void* b, const V3& c, const M34* d, u8 e, int f, const void* g, const void* h, int i, int j, float k);
static inline const M34* const& Rf(const M34* const& m) {
    return m;
}
#define GO(t, o, n, k, z, g, l, d, f) FUN_004a929c(DAT_006fbf7c, o, n, V3(0.0f, (t)->h, 0.0f), Rf(&(t)->x34), k, z, g, l, -1, d, f)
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
static inline void Fx(U* o, Ev* e, u8 k, const int& d, float f) {
    U* w = o;
    GO(w, w, &e->c, k, 0, 0, 0, d, f);
}

// --- 0x4C93FC: starts the effect named by the third name of the record at the unit, coloured by the record's kind (0 for two special ids unless a debug flag is set)
extern "C" void FUN_004c93fc(U* o, Ev* e, int on, float f) {
    u8 k = on;
    int kind = Fac(e);
    if (e->c.on) Fx(o, e, k, kind, f);
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
extern "C" void FUN_00300660(char*, const char*);
extern "C" u32 FUN_00128c5c(const char*);
struct Glob {
    char p[0x28];
    u32 m28;
    u32 Get() const {
        return m28;
    }
};
extern Glob DAT_006fe8e4;
extern const char DAT_0054cb44[];
struct Pr {
    u32 a, b;
    Pr() {
    }
    Pr(const Pr& o) : a(o.a), b(o.b) {
    }
};
extern Pr DAT_006fec28;
struct Base {
    virtual void f();
    char p[0x1a4];
    Base(int id, Heap* h);
};
struct L545950 : Base {
    virtual void f();
    char p[0x70];
    L545950(int id, Heap* h);
};
struct P54e374 : Base {
    virtual void f();
    char p[0xac];
    P54e374(int id, Heap* h, int n, int a, u32 b, u32 c);
};
struct G53f550 : Base {
    virtual void f();
    char p[0x33c];
    G53f550(int id, Heap* h);
};
struct P5445ac { char p0[0x18]; char name[0x40]; u32 hash; void* owner; char p60[0x228 - 0x60]; P5445ac(Heap* h);
    void Name(const char* s) { FUN_00300660(name, s); hash = FUN_00128c5c(name); } };
struct O545a20 : Base {
    virtual void f();
    char p[0x70];
    O545a20(Heap* h);
};
struct O548c80 : Base {
    virtual void f();
    char p[0xc8];
    O548c80(Heap* h, u32 a, u32 b);
};
struct O53f6f0 : Base {
    virtual void f();
    char p[0x33c];
    O53f6f0(Heap* h);
};
struct O5417fc : Base {
    virtual void f();
    char p[0x610];
    O5417fc(Heap* h, u32 a, u32 b);
};
struct O54322c : Base {
    virtual void f();
    char p[0x118];
    O54322c(Heap* h, u32 a, u32 b);
};
struct K0 : Base {
    virtual void f();
    K0(Heap* h) : Base(0, h) {
    }
};
struct K2 : L545950 {
    virtual void f();
    int a, b, c, d;
    K2(Heap* h) : L545950(2, h), a(0), b(0), c(0), d(0) {
    }
};
struct K3 : L545950 {
    virtual void f();
    int a;
    K3(Heap* h) : L545950(3, h), a(0) {
    }
};
struct K6 : P54e374 {
    virtual void f();
    K6(Heap* h, int a, u32 b, u32 c) : P54e374(6, h, 3, a, b, c) {
    }
};
struct K7 : P54e374 {
    virtual void f();
    K7(Heap* h, int a, u32 b, u32 c) : P54e374(7, h, 3, a, b, c) {
    }
};
struct Own {
    void* o;
    int n;
    Own(void* p) : o(p), n(0) {
    }
};
struct V2z {
    float x, y;
    V2z() : x(0), y(0) {
    }
    V2z(float a, float b) : x(a), y(b) {
    }
};
struct K8 : P54e374 {
    virtual void f();
    V2z v;
    K8(Heap* h, int a, u32 b, u32 c) : P54e374(8, h, 4, a, b, c), v(0, 0) {
    }
};
struct K9 : P54e374 {
    virtual void f();
    V2z v;
    K9(Heap* h, int a, u32 b, u32 c) : P54e374(9, h, 9, a, b, c), v(0, 0) {
    }
};
struct K11 : G53f550 { virtual void f(); Own own;  int a1, a2, a3, a4, a5; Pr k; int sel; int b0, b1, b2, b3, b4, b5, b6, b7;
    K11(Heap* h) : G53f550(11, h), own(this),  a1(0), a2(0), a3(0), a4(0), a5(0), k(DAT_006fec28), sel(-1), b0(0), b1(0), b2(0), b3(0), b4(0), b5(0), b6(0), b7(0) {   } };
struct K13 : Base {
    virtual void f();
    union {
        int m;
        u8 on;
    }
    ;
    K13(Heap* h) : Base(13, h), m(0) {
        on = 1;
    }
};
struct KBar : Base { virtual void f(); int a, b; P5445ac bar; float t; union { u32 v; struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; } bit; };
    KBar(int id, Heap* h) : Base(id, h), a(0), b(0), bar(h), t(0), v(0) { bit.b2 = 1; bar.Name(DAT_0054cb44); bar.owner = this; } };
struct K14 : KBar {
    virtual void f();
    K14(Heap* h) : KBar(14, h) {
    }
};
struct K15 : KBar {
    virtual void f();
    K15(Heap* h) : KBar(15, h) {
    }
};
struct K17 : Base {
    virtual void f();
    int a, b, c;
    K17(Heap* h) : Base(17, h), a(0), b(1), c(0) {
    }
};
struct K18 : L545950 {
    virtual void f();
    int a, b, c, d, e, g, i, j, k;
    K18(Heap* h) : L545950(18, h), a(0), b(0), c(0), d(0), e(0), g(0), i(0), j(-1), k(0) {
    }
};
struct K19 : L545950 {
    virtual void f();
    int a, b, c;
    K19(Heap* h) : L545950(19, h), a(0), b(0), c(0) {
    }
};

// --- 0x545C28: task/screen factory: makes one of twenty objects (kinds 0-19) on the given heap, with the constructors of the small subclasses inline; text also in un/k23/z545c28_match.cpp (needs its `// sym` rows: C1 names of the open base constructors 53c120 545950 54e374 53f550 5445ac 545a20 548c80 53f6f0 5417fc 54322c and _ZTV rows)
extern "C" void* FUN_00545c28(int id, int a, Heap* h) {
    Base* r = 0;
    switch (id) {
    case 0: r = new (h) K0(h); break;
    case 1: r = new (h) O545a20(h); break;
    case 2: r = new (h) K2(h); break;
    case 3: r = new (h) K3(h); break;
    case 4: r = (Base*)(new (h) P5445ac(h)); break;
    case 5: r = new (h) O548c80(h, 0x700000, DAT_006fe8e4.m28); break;
    case 6: r = new (h) K6(h, a, 0x700000, DAT_006fe8e4.m28); break;
    case 7: r = new (h) K7(h, a, 0x700000, DAT_006fe8e4.m28); break;
    case 8: r = new (h) K8(h, a, 0x700000, DAT_006fe8e4.m28); break;
    case 9: r = new (h) K9(h, a, 0x700000, DAT_006fe8e4.m28); break;
    case 10: r = new (h) O53f6f0(h); break;
    case 11: r = new (h) K11(h); break;
    case 12: r = new (h) O5417fc(h, 0x700000, DAT_006fe8e4.m28); break;
    case 13: r = new (h) K13(h); break;
    case 14: r = new (h) K14(h); break;
    case 15: r = new (h) K15(h); break;
    case 16: r = new (h) O54322c(h, 0x700000, DAT_006fe8e4.m28); break;
    case 17: r = new (h) K17(h); break;
    case 18: r = new (h) K18(h); break;
    case 19: r = new (h) K19(h); break;
    }
    return r;
}
extern "C" void FUN_0055d274(void* o, const void* data, void* heap);
struct Res {
    int w[19];
};
struct Slot { bool used, b1; int id; Res res;
    void SetB(bool v) { b1 = v; } void SetU(bool v) { used = v; } void SetId(int v) { id = v; } bool Used() const { return used; } };
struct Mgr { void* heap; int a, b; Slot* slot; int count;
    Slot& At(int i) { return slot[i]; }
    void Begin(int i, int id) { slot[i].used = 1; slot[i].b1 = 0; slot[i].id = id; }
    int Free() const { for (int i = 0; i < count; i++) if (!slot[i].used) return i; return -1; } };

// --- 0x55D1E0: puts a loaded resource in the first free slot (marks it used, stores the id) and sets the resource up; real size 0x94 (functions.csv merges it with 55d274)
extern "C" void FUN_0055d1e0(Mgr* m, const void* data, int id, void* heap) {
    if (!heap) heap = m->heap;
    for (int i = 0; i < m->count; i++) if (!m->slot[i].used) {
        m->slot[i].used = 1; m->slot[i].b1 = 0; m->slot[i].id = id; FUN_0055d274(&m->slot[i].res, data, heap); return; }
}
struct A8fc {
    int f0;
    char anim[0x40];
};
struct O8fc {
    char p0[0x14];
    char anim0[0x430 - 0x14];
    A8fc* sub0;
    char p434[4];
    char anim1[0x854 - 0x438];
    A8fc* sub1;
};
extern volatile int DAT_006fed9c;
extern "C" void FUN_00569e54(void* anim, float rate);
static inline float Rate() {
    return (float)(u32)(60 / DAT_006fed9c);
}
static inline void Set(void* a) {
    FUN_00569e54(a, Rate());
}

// --- 0x4C88FC: sets the playback rate (60 / frame rate) of the two animations of the object and of its two optional parts
extern "C" void FUN_004c88fc(O8fc* o) {
    Set(&o->anim0); if (A8fc* s = o->sub0) Set(&s->anim); Set(&o->anim1); if (A8fc* s = o->sub1) Set(&s->anim);
}
struct N {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14(int);
};
struct Nd {
    char p[0x170];
    u8 b0 : 1;
};
struct Vw {
    int a, b;
    N* m;
};
struct O {
    char p[0x8c];
    int x8c[3];
    int x98;
    Vw* x9c;
    int xa0;
    u8 xa4;
};
struct M {
    int a;
};
struct Gd {
    int a;
    char* b;
};
struct Gh {
    int a;
};
extern Gd DAT_006fdfd4;
extern Gh* DAT_006fcdf4;
extern "C" void FUN_003f3494(O*);
extern "C" int FUN_0035ef9c(Vw*);
extern "C" M* FUN_00473830();
extern "C" int Const1_Call(M*);
extern "C" void FUN_00473d60(M*, char*, char*);
extern "C" void FUN_00473fd4(M*);
extern "C" int FUN_00592c7c(M*, int);
extern "C" void FUN_003ac39c(int*, int);
extern "C" void FUN_003ac470(int*, int);
extern "C" void FUN_003b9914(int*, int);
extern "C" int FUN_00592cbc(M*);
extern "C" void FUN_00118f38(N*);
extern "C" void FUN_00470a9c(Gh*, int);
extern "C" void FUN_003f2b68(O*, u32, int, int);
static inline M* I() {
    return FUN_00473830();
}
static inline void Show(O* o, const int& v) {
    FUN_00118f38(o->x9c->m);
    o->x9c->m->v14(v);
}
static inline int Loaded(Vw* w, u8& z) {
    int f = FUN_0035ef9c(w);
    z = 0;
    return f;
}

// --- 0x3D9690: state step of a menu page: loads its data, shows both choices, waits for the answer and closes with the result event
extern "C" void FUN_003d9690(O* o) {
    FUN_003f3494(o);
    switch (o->xa4) {
    case 1: if (Const1_Call(I())) { FUN_00473d60(I(), DAT_006fdfd4.b + 0x1edc, DAT_006fdfd4.b + 0x2254);
            o->xa4 = 2; } break;
    case 2: { FUN_00473fd4(I());
            int a = FUN_00592c7c(I(), 0);
            int b = FUN_00592c7c(I(), 1);
            bool c = FUN_00592c7c(I(), 0) && FUN_00592c7c(I(), 1);
            FUN_003ac39c(o->x8c, a);
            FUN_003ac470(o->x8c, b);
            FUN_003b9914(&o->x98, c); break; }
    case 3: FUN_00473fd4(I()); if (FUN_00592cbc(I())) o->xa4 = 4; break;
    case 4: {  u8 z; if (Loaded(o->x9c, z) || !(((Nd*)o->x9c->m)->b0)) { Show(o, 0);
                FUN_00470a9c(DAT_006fcdf4, 0);
                DAT_006fdfd4.b[0x1ed8] = 1;
                FUN_003f2b68(o, 0x8b177483, 1, 0);
                o->xa4 = z; } break; }
    }
}
struct Pa {
    int x;
};
struct Ui {
    char p[0x10];
    int busy;
    char q[0x1b8 - 0x14];
    Pa l;
    char r[0x23c - 0x1bc];
    Pa r2;
    Pa* L() {
        if (busy == 0) return &l;
        return 0;
    }
};
struct G { char p[0x448]; Ui* ui; Pa* L() { Ui* u = ui; if (u && u->busy == 0) return &u->l; return 0; } Pa* R() { Ui* u = ui; if (u && u->busy == 0) return &u->r2; return 0; }
};
extern G* DAT_006fd868;
extern "C" void FUN_00559d64(Pa*, int);
extern "C" void FUN_00538280(G*, int, int, int, int, int);
static inline void Cl() {
    FUN_00559d64(DAT_006fd868->L(), 0xf);
    FUN_00559d64(DAT_006fd868->R(), 0xf);
}
struct Gx {
    void S(int a, int b, int k, int c, int d) {
        FUN_00538280((G*)this, a, b, k, c, d);
    }
};
static inline void Sh(int a, int b) {
    ((Gx*)DAT_006fd868)->S(a, b, 0x13, 6, 4);
}
static inline void Go(const int& a, const int& b, bool f) {
    if (f) Cl();
    Sh(a, b);
}

// --- 0x502130: closes the two side panels when asked, then shows the given message window
extern "C" void FUN_00502130(void* t, int a, int b, int f) {
    Go(a, b, f);
}
