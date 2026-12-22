// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Vt {
    void (*f[20])(void* self, int a);
};
struct Wd {
    Vt* vt;
};
struct Nd {
    u8 p0[0x64];
    Nd* grp;
    u8 p68[0x1ac - 0x68];
    int v1ac;
};
struct Sb {
    u8 p0[8];
    Nd* root;
};
struct Sw {
    u8 p0[8];
    Wd* w8;
};
struct P2 {
    int a, b;
};
struct Cx {
    u8 p0[0x90];
    Sw* p90;
    Sb* p94;
    u8 p98[0xcc8 - 0x98];
    P2 it[3];
};
struct O {
    int p0;
    Cx* cx;
    int v[3];
};
extern "C" void FUN_003a7ab8(O*);
extern "C" void FUN_0035f2b8(Sb*, int);
extern "C" Nd* FUN_0013cc5c(Nd*, u32, Nd*);
extern "C" void FUN_0013cf90(Nd*, int);
extern "C" u32 FUN_0056b2c0(void*);
extern "C" void FUN_003911d8(Cx*);
extern "C" Nd* FUN_0054cd88(Nd*, u32, Nd*);
extern "C" void FUN_001257f4(Wd*, int, int);
extern "C" int FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" const u32 DAT_005e38a0[];
extern "C" int DAT_00771588[];
static inline void Sh(Cx* c, u8 on) {
    FUN_0035f2b8(c->p94, on);
    Nd* r = c->p94->root;
    for (u32 i = 0; i < 3; i++) {
        Nd* n = FUN_0013cc5c(r, DAT_005e38a0[5 + i], r->grp);
        int v;
        if (on) v = 0;
        else v = 1;
        FUN_0013cf90(n, v);
    }
}
static inline void Sp(P2& a, P2& b) {
    P2 t = a;
    a = b;
    b = t;
}
static inline void Mix(Cx* c) {
    for (u32 i = 0; i < 0x14; i++) {
        u32 a = FUN_0056b2c0(DAT_00771588) % 3;
        u32 b = FUN_0056b2c0(DAT_00771588) % 3;
        Sp(c->it[a], c->it[b]);
    }
}

// --- 0x3A7DEC: quiz screen set-up: hide the choice widgets, shuffle the three answers, fill them in (swap through an inline taking two references; if/else instead of !on)
extern "C" void FUN_003a7dec(O* o) {
    FUN_003a7ab8(o);
    Sh(o->cx, 1);
    Mix(o->cx);
    FUN_003911d8(o->cx);
    for (u32 i = 0; i < 3; i++) {
        Nd* r = o->cx->p94->root;
        Nd* n = FUN_0013cc5c(r, DAT_005e38a0[5 + i], r->grp);
        o->v[i] = FUN_0054cd88(n, 5, n->grp)->v1ac;
    }
    Sw* s = o->cx->p90;
    s->w8->vt->f[14](s->w8, 1);
    FUN_001257f4(s->w8, 2, 0);
    FUN_001257f4(s->w8, 0, 0);
    FUN_0011ed10(0x511f3013, 0, 0, 0, 0, 0, -1);
}
