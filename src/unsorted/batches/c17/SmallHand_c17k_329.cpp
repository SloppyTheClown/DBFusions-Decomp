// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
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
    Sh(DAT_006fdd78->w6a0, z);
}
static inline int Rest(Ow* const& o) {
    On(o->h, 1);
    Mo(o->h, 2, 0);
    On(o->x18, 1);
    FUN_00387d0c(o->x18);
    Mo(o->x18, 2, 0);
    return 1;
}

// --- 0x3C86FC: twin of 3c2a14 with another fourth window (+0x6a0), the setup runs after the second window is shown
extern "C" int FUN_003c86fc(Ow* o) {
    All(0); return Rest(o);
}
typedef unsigned int u32;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
namespace std {
    class bad_alloc;
}
struct Bs {
    Bs* a;
    Bs* b;
    Bs() : a(0), b(0) {
    }
    void Set(Bs* p);
};
struct B1 {
    int x;
};
struct Nn : B1, Bs {
};
struct V2 {
    float x, y;
    V2(const V2& o) {
        x = o.x;
        *(int*)&y = *(int*)&o.y;
    }
    V2() {
    }
    void Set(const V2& o) {
        x = o.x;
        *(int*)&y = *(int*)&o.y;
    }
    V2(float a, int b, int) {
        x = a;
        *(int*)&y = b;
    }
    V2(float a, float b) : x(a), y(b) {
    }
};
extern "C" const V2 DAT_006fec28;
struct Elem37FFC0 {
    Elem37FFC0(int heap);
    u8 p[0x6c];
};
struct No : Bs {
    int x8;
    int id;
    Nn* n;
    Elem37FFC0* e;
    V2 v;
    u8 sel;
    No() : x8(0), id(-1), n(0), e(0), v(DAT_006fec28) {
    }
    void Reset() {
        a = 0;
        b = 0;
        x8 = 0;
        id = -1;
        n = 0;
        e = 0;
        v.x = 0.0f;
        v.y = 0.0f;
        sel = 0;
    }
};
struct En {
    int k, v;
};
struct Ed {
    int x0;
    int id[2];
    u8 p[0x10];
    En e[5];
};
struct Ar {
    Ed** d;
    u32 n;
};
struct O {
    u8 p[0x20];
    Heap* h;
    u8 p24[0xd0 - 0x24];
    int xd0;
};
void* operator new(size_t, Heap*) throw(std::bad_alloc);
extern "C" void* FUN_003f2bd4(O*);
extern "C" int FUN_0058fe18(void*, int);
extern "C" void FUN_0056ba20(Bs*, Bs*);
inline void Bs::Set(Bs* p) {
    FUN_0056ba20(this, p);
}
struct Oq {
    u8 p[0xa8];
    No* q;
};
extern "C" int FUN_005929b4(void*, int, void*, int, int);
extern "C" void FUN_003d659c(O* o, void* g, Nn* t, No* up, Ar ar);

// --- 0x3D6494: collects up to 0x158 records for the current character, makes a fresh root node and builds the tree below it with 3d659c (body text has the struct No used by 3d659c too)
extern "C" void FUN_003d6494(O* o, void* g, Nn* t) {
    int me = FUN_0058fe18(FUN_003f2bd4(o), o->xd0);
    Ed* d[0x158];
    int n = FUN_005929b4(*(void**)((char*)FUN_003f2bd4(o) + 0x2fc), me, d, 0, 0x158);
    #define r (((Oq*)o)->q)
        r = new (o->h) No(); r->Reset();
    r->id = -1; r->n = 0; r->e = 0;
    if (n) { Ar a; a.d = d; a.n = n; FUN_003d659c(o, g, t, r, a); }
}
typedef signed char s8;
typedef signed char s8;
struct Ch9f10;
struct Vt9f10b {
    u8 p0[0x38];
    void (*f38)(Ch9f10* c, int f);
};
struct Ch9f10 {
    Vt9f10b* vt;
};
struct Wd9f10 {
    u8 p0[0xaf0];
    Ch9f10* c[5];
};
struct Wr9f10 {
    u8 p0[0x33f10];
    Wd9f10* w;
};
struct A9f10 {
    u8 p0[0x7c];
    s8 b7c;
};
struct B9f10 {
    u8 p0[0x36];
    u8 b36;
};
extern "C" void* DAT_006fcb78;
extern "C" void* DAT_006fcf14;
extern "C" A9f10* DAT_006fc138;
extern "C" B9f10* DAT_006fcea0;
extern "C" Wr9f10* DAT_006fdcac;
extern "C" void FUN_0043e580(void* p);
extern "C" void FUN_00450e00(void* p, int f, int z);
extern "C" void FUN_0041d4ac(void* p, int f, int z);
static inline int Nt(u8 f) {
    return f ^ 1;
}

// --- 0x459F10
extern "C" void FUN_00459f10(void* unused, int f) { if (DAT_006fcb78) FUN_0043e580(DAT_006fcb78); if (DAT_006fcf14) FUN_00450e00(DAT_006fcf14, f, 0); if (DAT_006fc138) DAT_006fc138->b7c = Nt(f); if (DAT_006fcea0) { DAT_006fcea0->b36 = Nt(f);
        FUN_0041d4ac(DAT_006fcea0, f, 0); } if (DAT_006fdcac) { Wd9f10* w = DAT_006fdcac->w; if (w->c[0]) w->c[0]->vt->f38(w->c[0], f); if (w->c[1]) w->c[1]->vt->f38(w->c[1], f); if (w->c[2]) w->c[2]->vt->f38(w->c[2], f); if (w->c[3]) w->c[3]->vt->f38(w->c[3], f); if (w->c[4]) w->c[4]->vt->f38(w->c[4], f); } }
