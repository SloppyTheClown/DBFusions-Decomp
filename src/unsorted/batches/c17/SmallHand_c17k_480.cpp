// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <string.h>
typedef unsigned int u32;
static const char kPic[] = "ui/picture/event_pic%02d.jtex";
#define LIB_100050(a, b, c, x...) snprintf((char*)(a), b, (const char*)(c), ##x)
typedef unsigned int u32;
struct Q {
    int w;
};
struct Big {
    char p[0xf54];
    Q q;
    Q* Gq() {
        return &q;
    }
};
struct N {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void Show(int);
    char p[0x60];
    int x64;
};
struct Ctx {
    Big* o;
    int h;
    N* n;
    Big* O() {
        return o;
    }
    int H() {
        return h;
    }
};
extern "C" int FUN_0013680c(Q*, const char*, int, int);
extern "C" void FUN_0039c5dc(Q*, const char*, int, int);
extern "C" N* FUN_0013cc5c(N*, u32, int);
extern "C" void FUN_0013cd08(N*, int, int, int);
extern "C" void FUN_00118f38(N*);
inline int G(Q* const& q, const char* const& s, int h) {
    return FUN_0013680c(q, s, h, 0);
}
inline void F(Q* q, const char* s, int h) {
    FUN_0039c5dc(q, s, h, 0);
}
struct Pic { int a; Ctx* c; char s[0x40]; int t; int id;
    void Set(int r, int i) { t = r; id = i; } void Load(int i) { Ctx* k = c; Q* q = k->O()->Gq(); int h = k->H(); snprintf(s, 0x40, kPic, i); int r = G(q, s, h); Set(r, i); }
    void Un() { if (t) { Q* q = c->O()->Gq(); int h = c->H(); LIB_100050(s, 0x40, kPic, id); const char* n = s; F(q, n, h); t = 0; id = -1; } }
    void Apply() { N* n = FUN_0013cc5c(c->n, 0x44006e30, c->n->x64); if (t) { FUN_0013cd08(n, t, 1, 1); n->Show(1); } else { FUN_0013cd08(n, 0, 1, 1); n->Show(0); } }
    void Show(int v) { c->n->Show(v); } void Hide(int v = 0) { FUN_00118f38(c->n); c->n->Show(v); } };
struct E {
    char p[0xd0];
    int d0;
};
struct O {
    int a, b;
    E* e;
    int c, d;
    Pic* p;
};

// --- 0x3C8854: loads the picture of the current event number and shows it
extern "C" int FUN_003c8854(O* o) {
    o->p->Load(o->e->d0);
    o->p->Apply();
    return 1;
}
