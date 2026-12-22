// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Un {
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
    virtual int Kind();
};
struct O {
    char p[0x909c];
    Un* u[(0x9500 - 0x909c) / 4];
    signed char on;
};
struct P {
    int id;
    int a[5];
    float x18, x1c, x20;
};
struct Ev {
    int k;
    P p;
};
extern "C" bool FUN_005943f4(O*, int, int*, int);
extern "C" int FUN_0017047c(Un*);
extern "C" int FUN_00592e1c(Un*, int);
extern "C" void FUN_00494e8c(O*, int, int);
static inline bool Fd(O* o, int id, int* r) {
    return FUN_005943f4(o, id, r, 0);
}
static inline bool Al(Un* u) {
    return FUN_0017047c(u) != 0;
}

// --- 0x498E10: fusion condition check over five partner ids, calls 494e8c
extern "C" void FUN_00498e10(O* o, int, const Ev* e) { const P* p = &e->p; int i; if (!FUN_005943f4(o, p->id, &i, 0) || !o->on) return; if (o->u[i]->Kind() == 0) { Un* u = o->u[i]; if (FUN_0017047c(u) && FUN_00592e1c(u, 1)) { if (p->x1c > 0) goto L; return; } }
    int any = 0; for (u32 k = 0; k < 5; k++) { if (p->a[k]) { int j; if (!Fd(o, p->a[k], &j)) return; if (o->u[j]->Kind() == 0) { Un* u = o->u[j]; if (Al(u) && FUN_00592e1c(u, 1)) any = 1; } } } if (!any) goto M; if (p->x18 > 0) goto L; return; L: FUN_00494e8c(o, i, 1); return; M: if (p->x20 > 0) goto L; }
