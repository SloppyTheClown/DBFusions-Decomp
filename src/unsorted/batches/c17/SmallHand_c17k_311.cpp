// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
extern "C" void* LoadWord_304(void*);
extern "C" int FUN_00303144(const char*, const char*);
extern "C" void FUN_003ae860(void*, int, int, int, int);
extern "C" void FUN_003ad5d8(void*, void*);
extern "C" void FUN_003cf120(void*, int);
extern "C" void FUN_00426bb4(int, void*);
extern "C" void FUN_00427070(int, void*);
extern "C" void FUN_00426640(int, void*);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_00422f0c(void*, int, int);
extern "C" void FUN_00410b60(void*);
extern "C" void* FUN_0041ece8(...);
extern "C" int FUN_00420348(void*, u32);
extern "C" void FUN_003ada5c(void*, int, int, int, int, int);
extern "C" void FUN_003f2b68(void*, u32, int, int);
extern "C" void FUN_003d08f0(void*, int);
struct Bt {
    char p[0x64];
    int id;
    char q[0x148];
    char nm[0x40];
    bool Is(const char* s) {
        return FUN_00303144(nm, s) == 0;
    }
};
struct It {
    char p[0x18];
    char a[0x50];
    char b[0x60];
    char c[0x58];
    int has;
};
struct Vw {
    char p[0x644];
    int it;
    void Up(int v) {
        FUN_003ada5c(this, it, v, 0, 0, 0);
    }
};
struct Mg {
    char p[0x304];
    void* x304;
    void Rf(int it) {
        FUN_00422f0c(this, it, 0);
    }
    void* X() {
        return x304;
    }
};
static inline Mg* M1() {
    return (Mg*)FUN_00422ef0();
}
static inline void* Gx() {
    return LoadWord_304(FUN_00422ef0());
}
static inline void Rs(void* x) {
    FUN_00410b60(x);
}
static inline void* Ce() {
    return FUN_0041ece8();
}
static inline void* S2() {
    Rs(Gx());
    return Ce();
}
struct O {
    char p[0x8c];
    int x8c[3];
    int cur;
    char q[0x445c];
    It it[10];
    int pad;
    Vw vw;
    It* C() {
        return &it[cur];
    }
    void Up2(int v) {
        FUN_003ada5c(&vw, vw.it, v, 0, 0, 0);
    }
    void Pt(int v) {
        FUN_003cf120(x8c, v);
    }
    void Tl() {
        FUN_003ad5d8(&vw, &it[cur]);
        Pt(it[cur].has == 0);
    }
};

// --- 0x3D0A04: event handler of a list screen: on "default01" selects the entry and loads or refreshes it, on "back"/"short_a" sends the close or choose action
extern "C" int FUN_003d0a04(O* o, Bt* b, int ev) {
    switch (ev) {
    case 2:
        if (b->Is("default01") && o->cur != b->id) {
            o->cur = b->id;
            if (o->it[o->cur].has == 0) goto ld;
            FUN_003ae860(&o->vw, -1, 0, 0, 1);
            tl:  FUN_003ad5d8(&o->vw, &o->it[o->cur]); o->Pt(o->it[o->cur].has == 0);
            break;
            ld: FUN_00426bb4(o->vw.it, o->it[o->cur].a); FUN_00427070(o->vw.it, o->it[o->cur].b); FUN_00426640(o->vw.it, o->it[o->cur].c);
            M1()->Rf(o->vw.it);
            o->Up2(FUN_00420348(S2(), 0xfcfc644b));
            goto tl;
        }
        break;
    case 0:
        if (b->Is("back")) FUN_003f2b68(o, 0x9257695f, 2, 0);
        else if (b->Is("short_a") || b->Is("default01")) FUN_003d08f0(o, o->cur);
        break;
    }
    return 1;
}
typedef unsigned char u8;
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl { char p[0x28]; Nd* f; Nd* l;
    void Add(Nd* n) {
        if (f == 0) { f = n; l = n; n->Sa(0); n->Sb(0); }
        else { l->Sb(n); n->Sa(l); n->Sb(0); l = n; }
    }
};
struct V3 {
    float x, y, z;
};
struct Lst { Nd* h; Nd* t;
    void Del(Nd* n) {
        if (n->a) n->a->b = n->b; else h = n->b;
        if (n->b) n->b->a = n->a; else t = n->a;
    }
};
struct Lst;
extern "C" void FUN_00156ac8(Lst*, Nd*);
struct I2;
struct Vb {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct U : Vb, Nd {
    char pc[0x1d - 0xc]; u8 x1d; char p1e[0x28 - 0x1e];
    V3 pos; float x34, yaw; char p3c[0xf4 - 0x3c]; u32 ch; char pf8[0x124 - 0xf8]; Nd n; char p12c[0x158 - 0x12c]; u8 st;
    void Mark();
    void SetPos(const V3& v) {
        if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; *(int*)&pos.y = *(const int*)&v.y; *(int*)&pos.z = *(const int*)&v.z; __schedule_barrier(); ch |= 7; }
        if (ch & 7) Mark();
    }
    void SetYaw(float v) { float a = v; if (yaw != a) { yaw = a; ch |= 0x10; } if (ch & 0x10) Mark(); }
};
struct Mgr { int x0; Lst on; Lst off;
    void Move(U* o) { const int& one = 1; if (o->x1d == 2) { off.Del(o); FUN_00156ac8(&on, o); o->x1d = one; } }
};
extern Wl* DAT_006fe81c;
extern int DAT_006fe7d8;
extern int DAT_006fbd64;
extern "C" void FUN_004f2a78(U*, int);
extern "C" void FUN_00156ac8(Lst*, Nd*);
extern "C" void FUN_004767a0(U*, u8);
extern "C" void FUN_00475df0(U*, const V3*);
extern "C" void FUN_00478128(U*, int);
extern "C" int FUN_00592e1c(U*, int);
extern "C" void FUN_00476db8(U*);
extern "C" void FUN_0049109c(float, int, const I2&, U*);
extern "C" void Nop_Call(void*, ...);
inline void U::Mark() {
    if (!(st & 6)) {
        DAT_006fe81c->Add(&n);
        st |= 4;
    }
}
static inline int Kind(U* o) {
    u32 at = 0x3bf8;
    return *(int*)(at + (u32)o);
}
static inline int Has(U* o) {
    u32 at = 0x3bc0;
    return *(u8*)(at + (u32)o);
}
struct I2 {
    int x, y;
    I2() {
    }
    I2(int a, int b) : x(a), y(b) {
    }
    void Set(int a, int b) {
        x = a;
        y = b;
    }
};
struct Sub {
    int a;
    void Go(int c) {
        Nop_Call(this, c);
    }
};
static inline void Near(U* o, int c) {
    if (FUN_00592e1c(o, 1)) {
        FUN_0049109c(5.0f, DAT_006fbd64, I2(*(int*)&o->pos.x, *(int*)&o->pos.z), o);
    }
}
static inline void Tail(U* o, int c) {
    if (!Has(o) || Kind(o) == 0x100006) {
        FUN_00476db8(o);
        Sub* q = (Sub*)((char*)o + 0x32a8); Nop_Call(q, c);
        Near(o, c);
    }
}

// --- 0x480350: place a unit on the field: call its reset, move it from the waiting list to the active list, set side, position, yaw and visibility, then register its position with the field map
extern "C" void FUN_00480350(U* o, const V3* p, int c, Mgr* m, float yaw) {
    FUN_004f2a78(o, 1);
    o->v4();
    m->Move(o);
    FUN_004767a0(o, (u8)c);
    o->SetPos(*p);
    FUN_00475df0(o, p);
    o->SetYaw(yaw);
    if (DAT_006fe7d8) { { if (!c) { FUN_00478128(o, 0); __nop(); __nop(); } else FUN_00478128(o, 1); } }
    FUN_00592e1c(o, 1);
    Tail(o, c);
}
