// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Tr {
    char p[0xe0];
    float xe0;
};
extern void* DAT_006fef00;
extern char DAT_00771588[];
extern "C" int FUN_001245ac(void*, int, int);
extern "C" void FUN_00517158(void*, int, int, int, int, int);
extern "C" void FUN_00517f00(void*, int, int);
extern "C" float FUN_0013e85c(void*);
extern "C" void FUN_005138b4(Tr*, float);
struct An { void Pl(int n, int a, int b, int c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); char p[0x20]; Tr* x24; };
static inline float RnB(float n) {
    float v = n - 1.0f;
    float r;
    if (v < 2.0f) r = 0.0f;
    else r = FUN_0013e85c(DAT_00771588) * v;
    return r;
}
static inline float Len(Tr* t) {
    return t->xe0 + 1.0f;
}
struct Ln {
    Ln* prev;
    Ln* next;
    void Cn(Ln* n) {
        *(float*)&next = *(float*)&n->next;
    }
    void Cp(Ln* n) {
        *(float*)&prev = *(float*)&n->prev;
    }
};
struct Nd;
extern "C" void FUN_00514b40(Nd*);
extern "C" void FUN_004f2748(Nd*);
struct Nd { int x0; Ln l; char p[0x1d - 0xc]; u8 b1d; char q[0x34 - 0x1e]; float x34, x38, x3c; char r[0xf4 - 0x40]; u32 xf4; char s[0x13c - 0xf8]; An* x13c; char t[0x1ac - 0x140]; float x1ac, x1b0;
    void Mark() { FUN_00514b40(this); }
    void SetX(float v) { float a = v; if (x34 != a) { x34 = a; xf4 |= 8; } if (xf4 & 8) Mark(); }
    void SetY(float v) { float a = v; if (x38 != a) { x38 = a; xf4 |= 0x10; } if (xf4 & 0x10) Mark(); }
    void SetZ(float v) { float a = v; if (x3c != a) { x3c = a; xf4 |= 0x20; } if (xf4 & 0x20) Mark(); }
    void Play(int n, int a, int b, int c, bool d) { x13c->Pl(n, a, b, c, d); }
};
struct Rx {
    char p[0x68];
    int x0, x4;
    int K1() const {
        return x4;
    }
};
struct Sm {
    Nd* n;
    int a;
    int ix;
};
struct Sl {
    char p[0x10c];
    Nd* n;
    int a;
    int ix;
};
struct Rw {
    int x0, x4, x8, xc, x10;
};
struct O4 {
    int x0;
    char pool[8];
    Ln* tail;
    Ln* head;
    char p[0x24 - 0x14];
    void* x24;
    char q[0x68 - 0x28];
    Rw r[1];
    char s[0x10c - 0x7c];
    Sm sl[1];
};
struct Gv {
    char p[0x2ac];
    float x2ac;
    float G() const {
        return x2ac;
    }
};
struct Gg {
    char p[0x1784];
    Gv v;
    Gv* S() {
        return &v;
    }
};
extern Gg* DAT_006fcb78;
extern "C" void FUN_00514c90(Nd*, int, int, int, void*);
extern "C" void FUN_00156ac8(void*, Ln*);
extern "C" void FUN_004f2a78(Nd*, int);
extern "C" void FUN_005157bc(Nd*, V3*);
static inline Ln* Lk(Nd* n) {
    return n ? &n->l : 0;
}
static inline void Rem(O4* o_, Nd* n) { O4* o = o_;
    if (n->b1d != 2) return;
    Ln* k = Lk(n); if (k->prev) k->prev->Cn(k); else o->tail = k->next; if (k->next) k->next->Cp(k); else o->head = k->prev;
    FUN_00156ac8(o->pool, Lk(n));
    n->b1d = 1;
}
static inline Rx* Rxp(O4* o, int i) {
    return (Rx*)((char*)o + i * 20);
}
static inline void Fin2(Sl* s, const float& a, const float& b) {
    s->n->x1ac = a;
    s->n->x1b0 = b;
    FUN_004f2748(s->n);
}

// --- 0x44C454: swaps the effect node of slot 'sl' for group 'a': loads the resource, takes the old node out of the list, resets its position, starts its animation with a random phase and sets the draw distances
extern "C" void FUN_0044c454(O4* o, int a, int sl, int n) {
    const float& q = 1.5f; Sm* sa = &o->sl[a]; Gg* gg = DAT_006fcb78; Gv* gv = gg->S(); float d = gv->G(); int ix = sa->ix; V3 z(0.0f, 0.0f, 0.0f); Rx* w = Rxp(o, ix); int h = FUN_001245ac(DAT_006fef00, w->x0, 0);
    { void* hp = o->x24; FUN_00514c90(o->sl[sl].n, 0x500000, h, 0, hp); }
    Sl* s = (Sl*)((char*)o + sl * 12);
    Rem(o, s->n);
    FUN_004f2a78(s->n, 1);
    FUN_005157bc(s->n, &z);
    { const float& f1 = 0.0f; s->n->SetX(f1); s->n->SetY(f1); s->n->SetZ(f1); }
    int g = FUN_001245ac(DAT_006fef00, w->K1(), 0);
    if (g) {
        s->n->x13c->v4();
        FUN_00517f00(s->n->x13c, g, 0);
        s->n->Play(n, 0, 2, 0, true);
        FUN_005138b4(s->n->x13c->x24, RnB(Len(s->n->x13c->x24)));
    }
    Fin2(s, q, d);
}
typedef signed char s8;
struct Ev {
    char u[0x430];
    int key;
    char v[0x4028];
};
struct C2 {
    int a;
    int id;
};
struct Pg {
    char p[8];
    u8 k;
    char q[3];
    C2 c;
    int x14;
    void Go(struct O* o, const int& on);
};
struct O {
    char p[0x24];
    Pg* pg;
    char q[0x60];
    Ev ev;
    u8 st;
    char r[3];
};
struct O2 {
    char p[0x4468];
    s8 b;
};
struct Q;
extern "C" void FUN_00507f88(Q*);
extern "C" void FUN_00507a28(Q*, int);
extern "C" int Const3_Call(void*);
struct Q {
    char p[0x1518];
    u8 b;
    void Go() {
        FUN_00507f88(this);
    }
    void St() {
        FUN_00507a28(this, Const3_Call(this));
    }
};
struct G {
    char p[0x3130];
    Q q;
};
extern G* DAT_006fd7e8;
extern "C" void _ZN9Obj3731945ResetEv(Ev*);
extern "C" void FUN_003730f8(Ev*, int, int);
extern "C" void FUN_003f2a54(O*, int, Ev*, int);
extern "C" void FUN_003f4580(O*);
extern "C" int FUN_005552f0(G*);
extern "C" int FUN_0050295c(G*);
extern "C" void FUN_003f2fc4(O*);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
extern "C" void FUN_003a62f4(O*);
static inline void Rs(Ev* e) {
    _ZN9Obj3731945ResetEv(e);
}
static inline int Pick(G* g) {
    int h = 0x112ff44c;
    if (FUN_0050295c(g) == 3) h = 0x8826a5f6;
    return h;
}
static inline void Pc(O* const& o, const C2& c, u32 on) {
    FUN_003f2b68(o, c.id, on, c.a);
}
inline void Pg::Go(O* o, const int& on) {
    do {
        switch (k) {
        case 0: FUN_003f2fc4(o);
            break;
        case 1: FUN_003f2948(o, x14, 1);
            break;
        case 2: Pc(o, c, on);
            break;
        }
    }
    while (0);
}
static inline void Pd(O* o) {
    o->pg->Go(o, true);
}
#define SEND(f, t, h) _ZN9Obj3731945ResetEv(f); FUN_003730f8(&o->ev, t, h)
#define KEY(s) { int k = 0x29febdc1; o->ev.key = k; } o->st = s; FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1)

// --- 0x3A6940: state machine of a page: shows the matching message, moves to the next state, or hands the answer of the open page (0/1/2) on
extern "C" void FUN_003a6940(O* o) {
    FUN_003f4580(o);
    G* g = DAT_006fd7e8;
    int st = o->st;
    if (st == 1) {
        if (!FUN_005552f0(g)) {
            int h = Pick(g); SEND(&o->ev, 5, h);
            KEY(4);
        } else FUN_003a62f4(o);
    } else if (st == 2) {
        Q* const& q = &g->q;
        FUN_00507a28(q, Const3_Call(q));
        q->Go();
        if (q->b != 2) {
            SEND(&o->ev, 0x12, 0xcdf07387);
            o->st = 6;
            FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1);
        } else {
            Rs(&o->ev); FUN_003730f8(&o->ev, 5, 0x6628c4da);
            KEY(4);
        }
    } else if (st == 3) FUN_003a62f4(o);
    else if (st == 4) {
        o->st = 5;
        SEND(&o->ev, 0x11, 0x1f68612e);
        FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1);
    } else if (st == 5) {
        do { if (((O2*)o)->b) Pd(o); else FUN_003a62f4(o); } while (0);
    } else do { if (st == 6) Pd(o); } while (0);
}
