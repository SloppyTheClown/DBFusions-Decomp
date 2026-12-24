// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V {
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
    virtual void f14(int on);
    char p4[0x60];
    int x64;
};
struct Child {
    int x0, x4;
    V* v;
};
struct E {
    int x0, x4;
    float x8;
};
struct L {
    char p0[0x20];
    u32 n;
};
struct R {
    char p0[0x10];
    int id;
};
struct D {
    char p0[0x4e8];
    u32 x4e8;
};
struct M {
    int x0;
    Child* c;
};
struct O {
    char p0[0x24];
    L* list;
    char p28[0x60];
    M a;
    M b;
    u8 x98;
};
struct G868 {
    char p0[0x430];
    struct {
        R* p;
        char q[20];
    }
    s[9];
    int cur;
};
extern "C" u32 LoadWord_20(L*);
extern G868* DAT_006fd868;
extern D* DAT_006fdc1c;
extern int DAT_006fbeec;
extern int DAT_006fe9b8;
extern const char DAT_005e3280[];
extern const char DAT_005e3290[];
extern "C" Child* FUN_003f2f10(O*, u32);
extern "C" void FUN_003c54d8(M*, u32);
extern "C" void FUN_003cf0fc(M*, u32);
extern "C" void FUN_003d2a28(M*, u32);
extern "C" E* FUN_0036b7ac(L*, u32);
extern "C" void FUN_003d2958(M*, u32, int, float);
extern "C" void FUN_003c551c(M*, u32);
extern "C" V* FUN_0013cc5c(V*, u32, int);
extern "C" void FUN_0013cc0c(V*, u32, int, int, int);
extern "C" void FUN_003ea800(Child*, const char*, int, int);
static inline bool B1(const void* v) {
    return v != 0;
}
static inline R* Cur() {
    return DAT_006fd868->s[DAT_006fd868->cur].p;
}
static inline bool Is25() {
    R* r = Cur();
    return r && r->id == 0x25;
}
static inline void Sf(O* o, u8 v) {
    o->x98 = v;
}
static inline void Part0_3a17c8(O* o_) {
    O* o = o_; V* t;
    D* d = DAT_006fdc1c;
    o->a.c = FUN_003f2f10(o, 0xc3c36dce);
    o->b.c = FUN_003f2f10(o, 0x3545dc8c);
    FUN_003c54d8(&o->a, 0x9ad17efd);
    FUN_003cf0fc(&o->b, 0x5db0a076);
    if (o->list) {
        u32 n = LoadWord_20(o->list);
        FUN_003d2a28(&o->b, n);
        for (u32 i = 0; i < n; i++) { E* e = FUN_0036b7ac(o->list, i);
            FUN_003d2958(&o->b, i, e->x4, e->x8); }
    }
    FUN_003c551c(&o->a, d->x4e8);
    Child* c = FUN_003f2f10(o, 0xe5ec7051);
    if (B1(c)) {
        if (DAT_006fbeec) c->v->f14(0);
        else {
            c->v->f14(1);
            t = FUN_0013cc5c(c->v, 0x91862ab7, c->v->x64);
            if (B1(t)) FUN_0013cc0c(t, 0xe983dbd5, 1, 0, DAT_006fe9b8);
        }
    }
    Child* e = FUN_003f2f10(o, 0xbe29d11f);
    if (B1(e)) {
        FUN_003ea800(e, Is25() ? DAT_005e3280 : DAT_005e3290, 4, 0);
        if (Is25()) e->v->f14(0);
    }
    Sf(o, 1);
}

// --- 0x3A17C8
extern "C" void FUN_003a17c8(O* o_) {
    Part0_3a17c8(o_);
}
typedef void (*Destructor)(void*);
inline void* operator new(u32, void* place) throw() {
    return place;
}
extern char DAT_00100000[];
extern "C" int FUN_003033b8(void* object, Destructor destructor, void* dso);
extern "C" void FUN_001601a8(void*);
struct IndexPair {
    int first, second;
    IndexPair() : first(0), second(-1) {
    }
};
struct VolatileZero {
    volatile int value;
    VolatileZero(int start) : value(start) {
    }
};
struct ListV {
    VolatileZero count;
    IndexPair index;
    ListV() : count(0) {
    }
};
struct Head {
    int a, b;
    ListV list;
    int c;
    int pad[0x4c1];
    u8 flag;
    u32 pad2;
    u32 seed;
};
static inline Head* Mk(Head* p) { p->a = 0;
    p->b = 0;
    new (&p->list) ListV;
    p->c = 0; __schedule_barrier();
    p->flag = 0;
    FUN_001601a8(&p->list);
    p->seed = 0x97fc7; return p; }
extern Head DAT_00813614;
extern "C" void FUN_0033a4d4(void*);

// --- 0x59CA00
extern "C" void FUN_0059ca00() {
    FUN_003033b8(Mk(&DAT_00813614), FUN_0033a4d4, DAT_00100000);
}
