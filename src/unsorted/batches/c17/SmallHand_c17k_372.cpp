// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Sub {
    u32 m0, m4;
    bool b8;
};
struct Tm {
    bool b;
    u32 a, c;
};
struct Ce {
    u8 p0[0x34c];
    Tm t;
};
static inline int Six(int f) {
    int k = 6;
    if (f) k = 7;
    return k;
}
struct En {
    int m0, m4, m8;
    bool bc;
};
struct Lk {
    u8 p0[0x2f3c];
    En e[9];
};
struct Cd {
    u8 p0[0x58];
    int m58;
    u8 p5c[0x8ad];
    bool b909;
    u8 p90a[0xb];
    bool b915;
    u8 p916[4];
    bool b91a;
    u8 p91b[2];
    bool b91d;
    u8 p91e[2];
    int m920;
    u8 p924[8];
    int m92c;
    u8 p930[0x4058];
    Lk* p4988;
};
struct Ea {
    u8 p0[0x34];
    bool b34;
    bool b35;
};
struct F7 {
    u8 p0[8];
    void* m8;
};
struct Sg {
    u8 p0[0x1d];
    bool b1d;
};
struct O {
    u8 p0[0x10c];
    bool b10c;
    bool b10d;
    u8 p10e[0x135e];
    Sub s;
    u8 p1478[0x791];
    bool b1c09;
    Sub* G() {
        return &s;
    }
};
struct Wr {
    Sub& r;
    Wr(O* o) : r(o->s) {
    }
};
extern Ea* DAT_006fcea0;
extern Ce* DAT_006fced8;
extern void* DAT_006fcb78;
extern F7* DAT_006fd720;
extern Cd* DAT_006fcdf4;
extern void* DAT_006fceb0;
extern void* DAT_006fd72c;
extern Sg DAT_00750d80;
extern "C" void FUN_0041a1a0(void*, int);
extern "C" int FUN_0041b2c4(void*, int);
extern "C" int FUN_0046455c(int);
extern "C" void* FUN_00501eac(void*);
extern "C" void FUN_004f5e84(void*, int, int);
extern "C" void FUN_004f5e90(void*, int, int);
extern "C" void* FUN_00501e54(void*);
extern "C" void FUN_004f5ea0(void*, int, void*, int, int);
extern "C" void FUN_00461e58(void*, int);
extern "C" int FUN_00461dc8(void*, u32);
extern "C" void* FUN_00501e7c(void*);
extern "C" void FUN_00559aa0(void*, int);
extern "C" void FUN_0046fef4(void*);
extern "C" void FUN_00444bf4(void*);
extern "C" void FUN_0043ed9c(void*);
extern "C" void FUN_0046c4cc(void*, void*);
extern "C" int FUN_00470b18(void*);
static inline void Clr(int i) {
    DAT_006fcdf4->p4988->e[i].m0 = 0;
    DAT_006fcdf4->p4988->e[i].m4 = 0;
    DAT_006fcdf4->p4988->e[i].bc = 0;
    DAT_006fcdf4->p4988->e[i].m8 = 0;
    DAT_006fcdf4->p4988->e[i].bc = 0;
}
static inline void Mode(int m) {
    DAT_006fcdf4->m92c = m;
    if (DAT_006fceb0) FUN_00444bf4(DAT_006fceb0);
    for (int i = 0; i < 9; i++) Clr(i);
}

// --- 0x4FBB38: per-step check of a scene with a fade/skip: returns 0 while the timer runs, asks the window owner whether it may finish, then starts the message record or clears the nine link entries and marks the scene as done
extern "C" int FUN_004fbb38(O* o) {
    Wr s(o);
    { Ce* e = DAT_006fced8; if (s.r.b8 && e->t.b && e->t.a <= e->t.c) return 0; }
    if (DAT_006fcdf4->b91a) { if (DAT_006fced8->t.b) return 0; FUN_0041a1a0(DAT_006fcea0, 0); }
    bool on; if (o->b10c || DAT_006fcdf4->b909 || DAT_006fcdf4->b915 || DAT_006fcdf4->b91d) on = true; else on = false;
    if (s.r.b8 && FUN_0041b2c4(DAT_006fcea0, on) == 0 && on) {
        if (o->b10d == false) {
            if (DAT_006fcdf4->b909) {
                if (o->b1c09) {
                    if (!DAT_00750d80.b1d) return 1;
                    DAT_006fcdf4->m92c = 1;
                } else {
                    int k = Six(FUN_0046455c(DAT_006fcdf4->m58));
                    void* w = FUN_00501eac(o);
                    FUN_004f5e84(w, 0, 0); FUN_004f5e90(w, 0, 0);
                    FUN_004f5ea0(w, 0, FUN_00501e54(o), 0, k);
                    FUN_00461e58(DAT_006fd72c, 0); FUN_00461dc8(DAT_006fd72c, 0xca38d970);
                    FUN_00559aa0(FUN_00501e7c(o), 0xf);
                    o->b1c09 = 1;
                    FUN_0046fef4(DAT_006fcdf4);
                    return 1;
                }
            } else if (DAT_006fcdf4->m920) Mode(3); else Mode(2);
            FUN_0043ed9c(DAT_006fcb78);
            Ea* x = DAT_006fcea0; x->b34 = 0; x->b35 = 0;
            FUN_0046c4cc(DAT_006fcdf4, DAT_006fd720->m8);
            FUN_00470b18(DAT_006fcdf4);
            o->b10d = 1;
        }
        return 1;
    } return 0;
}
