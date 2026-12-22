// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef signed char s8;
typedef long long s64;
typedef signed char s8;
typedef long long s64;
struct T8 {
    int a, b;
    ~T8() {
    }
};
struct Dt {
    int x0;
    s8 c4, c5, c6, c7, c8, c9;
};
struct Tm {
    s64 v;
    Tm() {
    }
    Tm(const Tm& o) : v(o.v) {
    }
};
extern "C" T8 FUN_001797e4();
extern "C" Dt FUN_0018478c(const T8&);
extern "C" void FUN_00576968(Tm*, int, int, int, int, int, int);
static inline void Ap(Tm* r, const T8& t) {
    Dt s = FUN_0018478c(t);
    FUN_00576968(r, s.x0, s.c4, s.c5, s.c7, s.c8, s.c9);
}
static inline void Aq(Tm* r, T8 t) {
    Ap(r, t);
}
static inline Tm Mk(T8 t) {
    Tm r;
    Aq(&r, t);
    return r;
}

// --- 0x576A4C
extern "C" Tm FUN_00576a4c() {
    Tm o;
    o = Mk(FUN_001797e4());
    Tm q = o;
    return q;
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
struct Heap;
struct Obj43AD40 {
    char p[0x140];
    float f;
    char q[4];
    Obj43AD40();
};
extern Heap* DAT_006fecdc;
extern "C" Heap* FUN_00501e54(void*);
extern "C" void FUN_004494d0();
namespace std {
    class bad_alloc;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct Obj451C8C {
    int w[9];
    Obj451C8C();
};
struct FieldMapManager;
extern "C" FieldMapManager* DAT_006fcf10;
class MidZ : public Base5169C0 {
public: MidZ(int id, const char* name) : Base5169C0(id, name, 0) {
    }
    virtual ~MidZ() {
    }
};
struct FieldMapManager : MidZ {
    Heap* h;
    void (*cb)();
    char buf[0x80];
    Obj451C8C en[32];
    Obj43AD40* w;
    int f52c;
    bool f530;
    FieldMapManager(Heap* p) : MidZ(2, "FieldMapManager") {
        f52c = 0;
        h = p;
        f530 = false;
        w = 0;
        cb = 0;
        if (!p) h = DAT_006fecdc;
        memset(buf, 0, sizeof buf);
        memset(en, 0, sizeof en);
        w = new (h) Obj43AD40();
        w->f = 100.0f;
        f52c = 0;
        f530 = false;
        cb = FUN_004494d0;
    }
    virtual ~FieldMapManager();
};

// --- 0x449620: returns the field map manager singleton, creating it (32 entries, one 0x148 helper object, callback) on first use
extern "C" FieldMapManager* FUN_00449620(void* q) {
    if (DAT_006fcf10) return DAT_006fcf10;
    Heap* h;
    if (!q || !(h = FUN_00501e54(q))) h = DAT_006fecdc;
    FieldMapManager* m = new (h) FieldMapManager(h);
    DAT_006fcf10 = m;
    return m;
}
typedef unsigned int u32;
typedef unsigned char u8;
struct Nd {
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
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(int b);
    virtual void vf();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void wa();
    virtual void wb();
    virtual void wc();
    virtual void wd();
    virtual void we();
    virtual void Img(int n);
    char p[0x60];
    int x64;
};
extern "C" Nd* FUN_0013cc5c(Nd*, u32, int);
static inline Nd* F(Nd* n, u32 h) {
    return FUN_0013cc5c(n, h, n->x64);
}
extern "C" void FUN_003a0bdc(int*, int, int);
extern "C" void FUN_003a0c70(int*);
struct Rs {
    int p[2];
    Rs() {
    }
    void In(int k, int v) {
        FUN_003a0bdc(p, k, v);
    }
    ~Rs() {
        FUN_003a0c70(p);
    }
};
struct Ch {
    int a, b;
    Nd* n;
};
struct Sys {
    char p[0x15bc];
    char x15bc[4];
};
struct Pr {
    Ch* a;
    Ch* b;
    void Set(Ch* x, Ch* y) {
        a = x;
        b = y;
    }
};
struct Pk {
    char p[0x1aa];
    u8 b;
};
struct O {
    char p0[0x18];
    Sys* sys;
    int x1c;
    int heap;
    char p24[0x84-0x24];
    u8 b84;
    Ch* c[6];
    Nd* na0;
    Nd* na4;
    Nd* na8;
    int xac;
    O* ob0;
    char pb4[0x10];
    O* oc4;
    char pc8[0x18];
    O* oe0;
    char pe4[0x18];
    O* ofc;
    char p100[0x444];
    O* o544;
    char p548[0x14];
    char l55c[0xba0-0x55c];
    Pr pr;
    char pba8[0xcc4-0xba8];
    u8 bcc4;
    char pcc5[0xce4-0xcc5];
    u8 bce4;
    int xce8;
    char pcec[0xd14-0xcec];
    char ld14[0x10];
    int d24, d28, d2c, d30, d34, d38, d3c, d40;
    float d44;
    int d48;
};
extern int DAT_006fcdf4;
extern Pk* DAT_006fe914;
extern int DAT_006fef00;
extern "C" const float DAT_005e3900[];
struct FS {
    float v[6];
};
extern "C" const int DAT_005e38e0[];
extern "C" const int DAT_005e38f0[];
extern "C" void FUN_00136cc0(int, int);
extern "C" int FUN_004f562c();
extern "C" int FUN_00594b4c(int);
extern "C" void FUN_004f5a50(int, u32, float, int, int, int);
extern "C" void FUN_00370b6c(Sys*);
extern "C" void FUN_003f1e00(void*, u32, int*);
extern "C" float FUN_003ea320(int, O*);
extern "C" Ch* FUN_003f2f10(O*, u32);
extern "C" int FUN_00422ef0();
extern "C" void FUN_003ced48(void*, Ch*, int);
extern "C" void FUN_003ea800(Ch*, const int*, int, int);
extern "C" int FUN_00124574(int, const char*, int, int);
extern "C" int FUN_0058a1f0(int);
extern "C" void FUN_00390438(void*, int, int);
static inline void Cp(FS* d, const float* f) {
    float a0 = f[0], a1 = f[1], a2 = f[2], a3 = f[3], a4 = f[4], a5 = f[5];
    d->v[0] = a0;
    d->v[1] = a1;
    d->v[2] = a2;
    d->v[3] = a3;
    d->v[4] = a4;
    d->v[5] = a5;
}

// --- 0x391D20: scene init of the login bonus screen
extern "C" void FUN_00391d20(O* o) {
    FUN_00136cc0(DAT_006fcdf4, 0xd08); o->d48 = FUN_00594b4c(FUN_004f562c()); FUN_004f5a50(FUN_004f562c(), 0xbf5185e9, 1.0f, 0, -1, -1); FUN_00370b6c(o->sys);
    char* s = o->sys->x15bc;
    FUN_003f1e00(s, 0xe27d8fce, &o->d24); FUN_003f1e00(s, 0x7b74de74, &o->d28); FUN_003f1e00(s, 0xc73eee2, &o->d2c); FUN_003f1e00(s, 0x92177b41, &o->d30); FUN_003f1e00(s, 0xb278fef2, &o->d34); FUN_003f1e00(s, 0x2b71af48, &o->d38);
    Rs res; FUN_003a0bdc(res.p, 0, o->heap); o->d44 = FUN_003ea320(res.p[0], o);
    o->ob0 = o; o->oc4 = o; o->oe0 = o; o->ofc = o; o->o544 = o;
    FS ids; Cp(&ids, DAT_005e3900);
    for (u32 i = 0; i < 6; i++) { Ch* c = FUN_003f2f10(o, ((u32*)&ids)[i]); o->c[i] = c; c->n->Show(0); }
    FUN_003ced48(o->l55c, o->c[1], FUN_00422ef0());
    o->pr.Set(o->c[0], o->c[5]);
    FUN_003ea800(FUN_003f2f10(o, 0x1ed91fca), DAT_005e38e0, 4, 0); FUN_003ea800(o->c[2], DAT_005e38f0, 4, 0);
    o->na0 = F(o->c[3]->n, 0xe6c05a23); o->na4 = F(o->c[3]->n, 0x8699ac2); o->na8 = F(o->c[3]->n, 0x22795aa2);
    o->b84 |= 8; if (Pk* p = DAT_006fe914) p->b = 4; o->bcc4 = 1;
    o->xce8 = FUN_00124574(DAT_006fef00, "ui/param/loginbonus/loginbonus.bin", 1, o->heap); o->bce4 = 0;
    int h = o->heap; FUN_00390438(o->ld14, FUN_0058a1f0(res.p[0]), h);
}
