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
inline int G(Q* q, const char* s, int h) {
    int r = FUN_0013680c(q, s, h, 0);
    return r;
}
inline void F(Q* q, const char* s, int h) {
    FUN_0039c5dc(q, s, h, 0);
}
struct Pic { int a; Ctx* c; char s[0x40]; int t; int id;
    void Load(int i) { Q* q = c->O()->Gq(); int h = c->H(); char* d = s; LIB_100050(d, 0x40, kPic, i); t = G(q, d, h); id = i; }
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

// --- 0x3C8274: releases the shown event picture, shows or hides its node and switches the page off
extern "C" int FUN_003c8274(O* o) { o->p->Un();
    o->p->Apply();
    o->p->Hide(0); return 1; }

// --- 0x3C83E8: releases the shown event picture, shows or hides its node and switches the page off
extern "C" int FUN_003c83e8(O* o) { o->p->Un();
    o->p->Apply();
    o->p->Hide(0); return 1; }

// --- 0x3C7FD4: releases the shown event picture, shows or hides its node and switches the page off
extern "C" int FUN_003c7fd4(O* o) { o->p->Un();
    o->p->Apply();
    o->p->Hide(0); return 1; }
