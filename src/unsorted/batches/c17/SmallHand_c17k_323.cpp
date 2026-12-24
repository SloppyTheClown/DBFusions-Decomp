// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
struct E9 {
    int key, kind;
    int a, b;
    u32 bit;
};
struct O9 {
    char p[0x38];
    u32 n;
    char q[0x204 - 0x3c];
    E9* t;
};
extern void* DAT_006fcdf4;
extern char DAT_00771588[];
extern "C" s8 FUN_0046f8d4(void*, u32);
extern "C" bool FUN_0047061c(void*, u32);
extern "C" u32 FUN_0056b2c0(void*);
extern "C" void FUN_0046f9ac(void*, u32, s8);
static inline u32 Rnd(void* r, u32 n) {
    return FUN_0056b2c0(r) % n;
}

// --- 0x4449EC: pick a random unused row (key, kind) of the 0x14-byte table at +0x204, mark it used, or clear the marks when all are used
extern "C" E9* FUN_004449ec(O9* o, int key, int kind, int force, int* out, int first, int mask) {
    E9* res = 0;
    E9* t = o->t;
    int idx[64];
    for (int i = 0; i < 64; i++) idx[i] = -1;
    int n = 0; bool found = false;
    for (u32 i = 0; i < o->n; i++) {
        if (t[i].key != key) { if (!found) continue; if (t[i].key != 0) break; }
        found = true;
        E9* e = &t[i];
        if (e->kind == kind) { if (!FUN_0046f8d4(DAT_006fcdf4, i)) { u32 b = e->bit; if (b == -1 || b == 0 || FUN_0047061c(DAT_006fcdf4, b) || force) {
                    idx[n++] = i;
                    if (n >= 64) break;
                } } }
    }
    if (out) *out = n;
    if (first) { if (force && n != 0) res = &t[idx[0]]; }
    else {
        if (n != 0) {
            u32 k = Rnd(DAT_00771588, n);
            if (force & ~mask) k = 0;
            res = &t[idx[k]]; FUN_0046f9ac(DAT_006fcdf4, idx[k], 1);
        }
        bool f2 = false;
        if (res == 0) {
            for (u32 i = 0; i < o->n; i++) {
                if (t[i].key != key) { if (!f2) continue; if (t[i].key != 0) break; }
                f2 = true;
                if (t[i].kind == kind) FUN_0046f9ac(DAT_006fcdf4, i, 0);
            }
        }
    }
    return res;
}
typedef unsigned char u8;
typedef unsigned char u8;
struct Nd {
    Nd* a;
    Nd* b;
};
struct U {
    int p0;
    Nd n;
    char pc[0x1d - 0xc];
    u8 x1d;
};
extern "C" void FUN_00156ac8(void*, Nd*);
struct Mgr { int x0; char on[8]; Nd* xc; Nd* x10;
    void Move(U* o, const int& one) { if (o->x1d == 2) { Nd* k = o ? &o->n : 0; if (k->a) k->a->b = k->b; else xc = k->b; if (k->b) k->b->a = k->a; else x10 = k->a; FUN_00156ac8(on, o ? &o->n : 0); o->x1d = one; } } };
struct Pm {
    float f0;
    char p[0x1a8];
    float k;
};
struct Gb {
    int Cnt() const {
        return x2774;
    }
    char p[0x24];
    U* x24;
    char q[0x10c4 - 0x28];
    Pm s;
    char r[0x2774 - 0x10c4 - 0x1b0];
    int x2774;
    const Pm* Pp() const {
        return &s;
    }
};
struct Vb {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct Tm {
    char p[0x44];
    float v;
};
struct Sc {
    char p[0x7f74];
    Tm t;
    char q[0x80f0 - 0x7f74 - 0x48];
    char x80f0[0x760];
    char x8850[4];
};
struct O {
    char p[0x28];
    int t;
};
extern Gb* DAT_006fbeec;
extern Vb* DAT_006fd810;
extern void* DAT_006fbcdc;
extern void* DAT_006fbd2c;
extern Sc* DAT_006fdc24;
extern int DAT_006fed9c;
extern char* DAT_006fd7e8;
extern "C" void* FUN_00479a20();
extern "C" int FUN_0047ace0(void*);
extern "C" void* FUN_0049347c(void*);
extern "C" void FUN_0052c8dc(void*);
extern "C" void FUN_0049d6e0(void*);
extern "C" void FUN_003b1f00(void*);
extern "C" float FUN_00593ef8(Gb*);
extern "C" int FUN_00488f24(Gb*, int);
extern "C" void FUN_004dab58(int*);
extern "C" void FUN_004788b8(int);
extern "C" int* FUN_00136d00(int);
extern "C" void FUN_00489b1c(Gb*);
extern "C" void FUN_0047a034(void*);
extern "C" bool FUN_0048ac80(Gb*);
extern "C" float FUN_00488660(Gb*);
extern "C" int FUN_0017fe60(void*);
extern "C" void FUN_0055925c(void*);
extern "C" void FUN_0047a8a4(void*);
extern "C" void FUN_003cd720(void*, bool);
extern "C" void FUN_003e13c8(void*, bool, bool);
extern "C" void FUN_004850a4(Gb*, int);
extern "C" Mgr* FUN_004f1ae8();
static inline int Id(int i) {
    return FUN_00488f24(DAT_006fbeec, i);
}
static inline int* Ps(int id) {
    return FUN_00136d00(id);
}
static inline void* Inst() {
    return FUN_00479a20();
}
static inline Mgr* Mg() {
    return FUN_004f1ae8();
}
static inline bool Rdy() {
    return FUN_0048ac80(DAT_006fbeec);
}

// --- 0x4D0DF8: end-of-turn step: advances the counter, collects both leaders' values, checks the gauge and starts the finish sequence
extern "C" void FUN_004d0df8(O* o) {
    if (FUN_0047ace0(FUN_00479a20())) return;
    DAT_006fd810->v2();
    FUN_0052c8dc(FUN_0049347c(DAT_006fbcdc));
    FUN_0049d6e0(DAT_006fbd2c);
    if (o->t < 0x28) { o->t += 60 / DAT_006fed9c; if (o->t >= 0x28) FUN_003b1f00(DAT_006fdc24->x8850); }
    Tm* t = &DAT_006fdc24->t; t->v = FUN_00593ef8(DAT_006fbeec);
    int sum[2]; sum[0] = 0; sum[1] = 0;
    int ids[2]; ids[0] = FUN_00488f24(DAT_006fbeec, 0); ids[1] = FUN_00488f24(DAT_006fbeec, 1);
    FUN_004dab58(ids);
    for (int i = 0; i < 2; i++) { FUN_004788b8(ids[i]); sum[i] += *Ps(Id(i)); }
    FUN_00489b1c(DAT_006fbeec);
    FUN_0047a034(Inst());
    bool r = Rdy(); const int& one = 1;
    if (!(r ? FUN_00488660(DAT_006fbeec) >= DAT_006fbeec->Pp()->k * 0.01f : (float)DAT_006fbeec->Cnt() >= DAT_006fbeec->Pp()->f0)) return;
    if (DAT_006fd7e8 && !FUN_0017fe60(DAT_006fd7e8 + 0x4714)) FUN_0055925c(DAT_006fd7e8);
    FUN_0047a8a4(Inst());
    FUN_003cd720(&DAT_006fdc24->t, false);
    FUN_003e13c8(DAT_006fdc24->x80f0, false, true);
    FUN_004850a4(DAT_006fbeec, 0x11);
    Mg()->Move(DAT_006fbeec->x24, one);
}
