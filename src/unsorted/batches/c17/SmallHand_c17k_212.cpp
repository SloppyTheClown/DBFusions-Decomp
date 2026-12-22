// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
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
};
struct Ch {
    int a, b;
    Nd* n;
};
struct Sys;
struct O {
    char p[0x18];
    Sys* sys;
    char q[0x88-0x1c];
    char l88[0x2714-0x88];
    int idx;
    char r[0x2755-0x2718];
    union {
        signed char s55;
        bool b55;
    }
    ;
    signed char s56;
};
struct En {
    char p[12];
    int x0[3];
    int xc;
    int x10;
    int x14;
    char q[56-36];
};
struct T {
    char p[0x4d60];
    En* list;
    char q[0x7264-0x4d64];
    char s[4];
    En* Li() {
        return list;
    }
    En* Get(int i) {
        return &list[i];
    }
};
extern "C" Ch* FUN_003f2f10(O*, u32);
extern "C" T* FUN_00158e28(Sys*, u32);
extern "C" int FUN_00128c5c(const char*);
extern "C" void FUN_0038b230(void*, int);
extern "C" void FUN_001257f4(Nd*, int, int);
extern "C" void FUN_003cebc4(void*, int);
extern "C" void FUN_003ce908(void*, int);
static inline void Pl(Ch* c) {
    FUN_001257f4(c->n, 0, 0);
    FUN_001257f4(c->n, 2, 0);
}
static inline void Out(Ch* c) {
    FUN_001257f4(c->n, 4, 0);
}
static inline T* Gt(O* o, const u32& k) {
    return FUN_00158e28(o->sys, k);
}
static inline T* Gt(O* o) {
    return FUN_00158e28(o->sys, 0x6a658e6c);
}
static inline En* Ge(O* o) {
    En* l = Gt(o)->list;
    return &l[o->idx];
}

// --- 0x3C11F4: screen transition: six child nodes, plays in/out animations, picks the text from the entry
extern "C" void FUN_003c11f4(O* o, int on) {
    Ch* a = FUN_003f2f10(o, 0x1ed91fca); Ch* b = FUN_003f2f10(o, 0xcd2d37ff); Ch* c = FUN_003f2f10(o, 0x6dddf75f); Ch* d = FUN_003f2f10(o, 0x15e6976f); Ch* e = FUN_003f2f10(o, 0x7ea6fdf1); Ch* f = FUN_003f2f10(o, 0x895f72a4);
    if (on) {
        T* t = Gt(o); FUN_0038b230(t->s, FUN_00128c5c("CRI_SYS_DIR_SELECTBOXAPR"));
        a->n->Show(o->s55); c->n->Show(1); f->n->Show(1); e->n->Show(1);
        if (o->b55) Pl(a);
        Pl(c); Pl(f);
        int* q = Ge(o)->x0; switch (o->s56) { case 0: if (q[3]) goto show; goto hide; case 1: if (q[5]) goto show; goto hide; default: goto hide; } show: d->n->Show(1); Pl(d); __nop(); __nop(); goto end; hide: d->n->Show(0); end:;
        Pl(e);
        FUN_003cebc4(o->l88, 0); FUN_003ce908(o->l88, 0);
    } else { Out(a); Out(b); Out(c); Out(d); Out(e); Out(f); }
}
