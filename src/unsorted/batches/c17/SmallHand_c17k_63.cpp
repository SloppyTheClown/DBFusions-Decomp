// Game functions matched by hand (batch c17s, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct K {
    char p[0x40];
    int k;
};
struct P {
    char p[0x180];
    int idx;
    char q[0x1a8 - 0x184];
    K* k;
    char r[0x1e4 - 0x1ac];
    void* h;
};
struct E {
    P* p;
    int a, b;
};
struct O {
    char p[0x2ac];
    u32 n;
    char q[0xcb0 - 0x2b0];
    E e[1];
};
struct W {
    char p[0x78];
    int n;
    u8 on;
};
struct G {
    char p[0x48];
    W* w[(0x12c4 - 0x48) / 4];
    void* x12c4;
    void Cl(void* v) {
        x12c4 = v;
    }
};
extern G* DAT_006fced8;
extern char DAT_0077271c[];
extern "C" void* FUN_0055ece4(void*, u32);
extern "C" void FUN_0056840c(void*);
extern "C" void FUN_005012f4(void*);
static inline bool Nz(void* r) { bool z = r != 0;
    __memory_changed(); return z; }

// --- 0x44FA28: collects the active objects of two kinds and frees the marker each one held
extern "C" int FUN_0044fa28(O* o, P** out, u32 max) {
    if (!out) return 0;
    G* g = DAT_006fced8;
    g->Cl(0);
    u32 n = 0; for (u32 i = 0; i < o->n; i++) {
        P* p = o->e[i].p;
        if (!p || !p->k) continue;
        if (p->k->k != 0x5a498be6 && p->k->k != 0x75ca578) continue;
        if (n >= max) continue;
        if (p->idx != -1) { W* const w = g->w[p->idx]; if (w) { w->n = n; if (p->h) { void* h = FUN_0055ece4(DAT_0077271c, (u32)p->h); if (Nz(h)) { FUN_0056840c(h);
                        FUN_005012f4(p->h); } p->h = 0; } w->on = 0; } }
        out[n++] = p;
    }
    return n;
}
struct M {
    char p[0x7c];
    u32 n;
    u32 N() {
        return n;
    }
};
struct P13 {
    char p[0x13c];
    u8 b;
    void Sb(u8 v) {
        b = v;
    }
};
extern "C" u32 LoadWord_7c(M*);
extern "C" void StoreByte_13c(P13*, int);
extern "C" M* FUN_00422ef0(void*);
extern "C" u32 FUN_0058f264(M*, u32);
extern "C" void FUN_0042d73c(M*, u32, u32);
extern "C" void FUN_0042d524(M*, u32, int);
extern "C" int FUN_0058eee0(M*, u32);
extern "C" P13* FUN_0058f1cc(M*, u32);
extern "C" void FUN_0040d460(void*);
extern "C" void FUN_004236f0(M*, void*);

// --- 0x4704BC: visits every material and texture slot of a model, optionally clearing them
extern "C" void FUN_004704bc(void* o, int f) {
    M* m = FUN_00422ef0(o);
    for (u32 i = 0; i < 8; i++) {
        for (u32 j = 0; j < FUN_0058f264(m, i); j++) {  FUN_0042d73c(m, i, j); }
        if (f) FUN_0042d524(m, i, 0);
    }
    for (u32 i = 0; i < LoadWord_7c(m); i++) {
        if (FUN_0058eee0(m, i)) {
            P13* p = FUN_0058f1cc(m, i);
            FUN_0040d460(p);
            if (f) {  StoreByte_13c(p, 0); }
            FUN_004236f0(m, p);
        }
    }
}
struct P3a {
    int a, b, c;
};
struct Q {
    char p[0xa0];
    int xa0;
};
struct G2 {
    char p[0x2d8];
    u8 b;
    void Sb(u8 v) {
        b = v;
    }
};
extern "C" void StoreByte_2d8(G2*, int);
extern G2* DAT_006fbd34;
extern char* DAT_006fdc24;
extern void* DAT_006fbeec;
extern "C" int FUN_0059482c(void*, int);
extern "C" float Nop_Call(void*, float);
extern "C" int FUN_004c4288(void*, int, int, int, float);
extern "C" void FUN_00476a38(void*, void*, int, int, float, float, float, P3a);
extern "C" void FUN_0049000c(void*, int, int);
extern "C" void FUN_00497dfc(void*, int);
extern "C" void FUN_00378d44(void*, void*, int);
extern "C" void FUN_004c4de8(void*, void*);

// --- 0x4DF43C: starts an attack effect between two units and marks both as busy
extern "C" void FUN_004df43c(void* self, void* a, void* b, Q* c, void* e, float s, float t) {
    int on = 1; if (e && FUN_0059482c(e, 0) > 0) on = 0;
    t = Nop_Call(b, t);
    int r = FUN_004c4288(b, 0, on, 0, t);
    P3a v; v.a = 1; v.b = 0; v.c = 1;
    FUN_00476a38(b, e, 0, r, t, s, -1.0f, v);
    FUN_0049000c(b, 2, c->xa0);
    G2* g = DAT_006fbd34; FUN_00497dfc(g, 1); StoreByte_2d8(g, 1);
    FUN_00378d44(DAT_006fdc24 + 0x88d4, b, 1);
    FUN_004c4de8(DAT_006fbeec, a); FUN_004c4de8(DAT_006fbeec, b);
}
