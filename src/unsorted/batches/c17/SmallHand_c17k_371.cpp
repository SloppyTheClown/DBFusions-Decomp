// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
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
struct IdRec {
    int id;
    u8 p4[0x24];
};
struct Lk {
    u8 p0[0x253c];
    IdRec ids[64];
    En e[9];
};
struct Cd {
    void S2c(u8 v) {
        b2c = v;
    }
    void S2d(u8 v) {
        *(u8*)&b2c = v;
    }
    void S908(bool v) {
        b908 = v;
    }
    u8 p0[0x2c];
    bool b2c;
    u8 p2d[0x2b];
    int m58;
    u8 p5c[0x8ac];
    bool b908;
    bool b909;
    u8 p90a[3];
    bool b90d;
    u8 p90e[7];
    bool b915;
    u8 p916[6];
    bool b91c;
    u8 p91d[0xf];
    int m92c;
    u8 p930[0x4058];
    Lk* p4988;
    u8 p498c[0x7d44];
    int mc6d0;
    inline void Q();
};
struct F7 {
    u8 p0[8];
    void* m8;
};
struct Sg {
    u8 p0[0x1d];
    bool b1d;
};
struct Fq {
    u8 p0[0x54];
    int m54;
};
struct Tq {
    u8 p0[0x98];
    float m98;
};
struct Fp {
    u8 p0[0x1784];
    Tq t;
    Tq* T() {
        return &t;
    }
};
struct Mh {
    u8 p0[0x51];
    u8 b51;
};
struct O {
    u8 p0[0x10c];
    bool b10c, b10d, b10e, b10f;
    u8 p110[0x1374];
    s8 b1484;
};
extern "C" void* LoadWord_54(void*);
extern Ce* DAT_006fced8;
extern Fp* DAT_006fcb78;
extern F7* DAT_006fd720;
extern Cd* DAT_006fcdf4;
extern void* DAT_006fceb0;
extern void* DAT_006fd72c;
extern Sg DAT_00750d80;
extern Fq* DAT_006fd740;
extern void* DAT_006fcf14;
extern void* DAT_006fe138;
extern "C" void FUN_0044ffdc(void*);
extern "C" void FUN_003b6ba4(void*);
extern "C" void FUN_0046d43c(void*);
extern "C" void FUN_0046ee44(void*, int, int, float, float);
extern "C" void FUN_00466a70(void*, int);
extern "C" void FUN_00467b58(void*);
extern "C" void FUN_0011e944(void*);
extern "C" void FUN_0046beb8(void*);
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
static inline float T3(Tq* t, float f) {
    if (t) f = t->m98;
    return f;
}
static inline void Ids(Cd* g) {
    for (int i = 0; i < 64; i++) g->p4988->ids[i].id = -1;
}
template<int N> static inline void Tm(Cd* g) {
    g->b2c = N;
}
static inline bool Busy(Ce* e) {
    return (e->t.b && e->t.a <= e->t.c) ? 1 : 0;
}
void Cd::Q() {
    b908 = 0;
    FUN_0046beb8(this);
}

// --- 0x4FEA74: per-step check of the scene: while the active flag at 0x1484 is set and the timer is running, waits for the fade/skip flags, then sets up the next message record or fades out and clears the 64 id slots
extern "C" int FUN_004fea74(O* o) {
    s8 on = o->b1484; if (on && Busy(DAT_006fced8)) goto no; on = o->b1484;
    if (!on) goto no; { if (o->b10c || DAT_006fcdf4->m92c || DAT_006fcdf4->b915 || DAT_006fcdf4->b90d || DAT_006fcdf4->b91c) {
            if (!o->b10d) {
                if (DAT_006fcdf4->b909) {
                    if (o->b10e) {
                        if (!DAT_00750d80.b1d) return 1;
                    } else {
                        if (DAT_006fcf14) FUN_0044ffdc(DAT_006fcf14);
                        int k = Six(FUN_0046455c(DAT_006fcdf4->m58));
                        void* w = FUN_00501eac(o);
                        FUN_004f5e84(w, 0, 0); FUN_004f5e90(w, 0, 0);
                        FUN_004f5ea0(w, 0, FUN_00501e54(o), 0, k);
                        FUN_00461e58(DAT_006fd72c, 0); FUN_00461dc8(DAT_006fd72c, 0xca38d970);
                        if (((Mh*)FUN_00501e7c(o))->b51 != 1) FUN_00559aa0(FUN_00501e7c(o), 0xf);
                        o->b10e = 1;
                        FUN_0046fef4(DAT_006fcdf4);
                        FUN_003b6ba4(DAT_006fe138);
                        FUN_0046d43c(DAT_006fcdf4);
                        if (DAT_006fd740) {
                            { const float z = 0.0f; FUN_0046ee44(DAT_006fcdf4, -1, (int)LoadWord_54(DAT_006fd740), -1.0f, T3(&DAT_006fcb78->t, z)); }
                            FUN_00466a70(DAT_006fd740, 0);
                        }
                        return 1;
                    }
                } else if (DAT_006fcdf4->b91c) DAT_006fcdf4->m92c = 6;
                else {
                    if (DAT_006fceb0) FUN_00444bf4(DAT_006fceb0);
                    for (int i = 0; i < 9; i++) Clr(i);
                }
                if (DAT_006fd740) FUN_00467b58(DAT_006fd740);
                FUN_0043ed9c(DAT_006fcb78);
                if (o->b10c) {
                    if (o->b10f) FUN_0046c4cc(DAT_006fcdf4, DAT_006fd720->m8);
                    else {
                        FUN_0011e944(DAT_006fcdf4); Cd* g = DAT_006fcdf4; g->S2d(0); g->b908 = 0; FUN_0046beb8(g);
                        Ids(DAT_006fcdf4);
                        DAT_006fcdf4->mc6d0 = 0;
                    }
                }
                FUN_00470b18(DAT_006fcdf4);
                o->b10d = 1;
            }
            return 1; } } no: return 0;
}
