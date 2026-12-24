// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Lk {
    Lk* a;
    Lk* b;
    void Cp(Lk* n) {
        *(float*)&b = *(float*)&n->b;
    }
};
struct LL {
    Lk* first;
    Lk* last;
    void Remove(Lk* n) {
        if (n->a) n->a->Cp(n);
        else first = n->b;
        if (n->b) n->b->a = n->a;
        else last = n->a;
    }
};
struct Vt {
    virtual void f();
};
struct BX : Vt, Lk {
    virtual void g();
    int c, id, one;
    void* ow;
    u8 f1c;
    u8 f1d;
    u8& Fl() {
        return f1d;
    }
    void SetOw(void* o) {
        ow = o;
    }
};
struct Ow { int x0; LL a; LL b; void Do(BX* t) { if (t->f1d == 1) a.Remove(t); else b.Remove(t); }
    void Remove(BX* t) { if (t->Fl() != 0) { t->SetOw(0); switch (t->f1d) { case 1: a.Remove(t); break; default: b.Remove(t); } t->f1d = 0; } } };
struct S84 {
    char p[0x20];
    BX b;
    char q[0x84 - 0x40];
};
struct O {
    int* vt;
    char p[0xe8];
    char sub[0xcc];
    S84 s1, s2;
    int m2c0[14];
    int m2f8;
};
struct G {
    char p[0x50c];
    Ow* m;
};
extern "C" G* DAT_006fd868;
extern int DAT_006de8e0[];
extern int DAT_006de47c[];
extern "C" void FUN_00424e28();
extern "C" void FUN_0041f474();
extern "C" void FUN_00492770();
extern "C" void FUN_0050921c();
extern "C" void FUN_004f5fec(void*, int);
extern "C" void FUN_00559e68(void*, void*);
extern "C" void FUN_004f772c();
extern "C" char* _ZN2BXD2Ev(...);
extern "C" char* FUN_00559e48(...);
extern "C" char* _ZN9Sub4F684CD2Ev(...);
extern "C" char* _ZN10Base5023A0D2Ev(...);

// --- 0x4FD440: scene destructor: intrusive list Remove inline with the link pointer copied through a float view, flag read through u8& accessor
extern "C" char* FUN_004fd440(O* o) {
    o->vt = DAT_006de8e0; FUN_00424e28(); FUN_0041f474(); FUN_00492770(); FUN_0050921c(); FUN_004f5fec(o->sub, o->m2f8);
    Ow* w = DAT_006fd868->m; S84* q1 = &o->s1; w->Remove(&q1->b); S84* q2 = &o->s2; w->Remove(&q2->b);
    FUN_00559e68(o, o->m2c0); FUN_00559e68(o, &o->s1); FUN_00559e68(o, &o->s2); FUN_00559e68(o, o->sub); __nop(); __nop(); FUN_004f772c();
    char* q = (char*)o->m2c0; *(int**)q = DAT_006de47c;
    q = _ZN2BXD2Ev(q) - 0x84; __nop(); q = FUN_00559e48(q) - 0x84; __nop(); q = FUN_00559e48(q) - 0xcc; __nop(); q = _ZN9Sub4F684CD2Ev(q);
    return _ZN10Base5023A0D2Ev(q - 0xec);
}
