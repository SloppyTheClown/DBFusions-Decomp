// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Key4 {
    int bits;
    Key4() {
    }
    Key4(int v) : bits(v) {
    }
};
struct Sz2 {
    float w, h;
    Sz2(float a, float b) : w(a), h(b) {
    }
};
struct Lay;
struct Scr {
    int f0, f4, w, h;
};
static inline float ScW(Scr* s) {
    return s->w;
}
static inline float ScH(Scr* s) {
    return s->h;
}
extern "C" Lay* FUN_003fd2e4(int, Sz2, const char*, const char*, u32, int, int, int, int, int, int, int);
extern "C" Scr* FUN_00117dd8(int);
extern "C" void FUN_00300660(char*, const char*);
extern "C" u32 FUN_00128c5c(const char*);
extern "C" Lay* FUN_0013cc5c(Lay*, u32, int);
extern "C" void FUN_003ea0e0(int, Lay*, int, int);
extern "C" bool FUN_0048ac80(void*);
extern "C" void FUN_0055221c(Lay*, void*, void*);
extern "C" void FUN_00550f98(Lay*, void*, void*);
extern "C" void FUN_0039fac8();
extern "C" void FUN_0039fc40();
extern const char DAT_003bfb64[];
extern void* DAT_006fbeec;
struct Lay {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38(int);
    int f4[5];
    char name[0x40];
    u32 hash;
    int x5c, x60;
    int group;
    char z[0x1ac];
    u8 b0 : 1, b1 : 7;
    Lay* Find(u32 h) {
        return FUN_0013cc5c(this, h, group);
    }
};
static inline void SetNm(Lay* l, const char* s) {
    FUN_00300660(l->name, s);
    l->hash = FUN_00128c5c(l->name);
}
struct O {
    int f0, f4, f8, fc, f10, f14;
    Lay* f18;
    Lay* f1c;
    Lay* f20;
    Lay* f24;
    Lay* f28;
    int z[6];
    Lay* f44;
};

// --- 0x3A05A8: creates the battle order layout (btl_order02_tb.bl), looks up its parts and sets the two callbacks
extern "C" void FUN_003a05a8(O* o) { Scr* s = FUN_00117dd8(0); Sz2 z(ScW(s), ScH(s)); (*(Key4*)0x6fe90c) = o->f8;
    o->f18 = FUN_003fd2e4(o->f10, z, DAT_003bfb64, "btl_order02_tb.bl", 0x600011, 0, 1, o->f14, o->fc, 1, o->f4, 0); SetNm(o->f18, "btl_order02_tb");
    o->f28 = o->f18; o->f1c = o->f18->Find(0x6cf2c041); FUN_003ea0e0(0, o->f1c, 1, 0xb); o->f20 = o->f18->Find(0x0e13e981); o->f24 = o->f18->Find(0x7f160197); o->f20->v38(0); o->f24->v38(0); o->f44 = o->f18->Find(0x16dd9ce5);
    if (FUN_0048ac80(DAT_006fbeec)) o->f44->b0 = 0; o->f18->v38(0); FUN_0055221c(o->f18, (void*)FUN_0039fac8, o); FUN_00550f98(o->f18, (void*)FUN_0039fc40, o); }
typedef signed char s8;
typedef u32 F;
extern "C" F FUN_00476e4c(void*, int*);
extern "C" s8 FUN_00141a3c(void*);
static inline bool K(void* a) {
    return FUN_00141a3c(a) != 0;
}
#define UP(v) if (r < v) r = v
static inline int Best(F p, F q) {
    int r = -1;
    if (p & 1) {
        if (q & 1) UP(1);
        if (q & 2) UP(2);
        if (q & 4) UP(0);
    }
    if (p & 2) {
        if (q & 1) UP(0);
        if (q & 2) UP(1);
        if (q & 4) UP(2);
    }
    if (p & 4) {
        if (q & 1) UP(2);
        if (q & 2) UP(0);
        if (q & 4) UP(1);
    }
    return r;
}
static inline bool Gt(int x, int y) {
    return x > y;
}
static inline bool Lt(int x, int y) {
    return x < y;
}

// --- 0x4886BC: compares two attack attribute masks and returns which side has the advantage (0 none, 1 first, 2 second)
extern "C" int FUN_004886bc(void* a, void* b) {
    int r = 0; int t0; F fa = FUN_00476e4c(a, &t0); int t1; F fb = FUN_00476e4c(b, &t1);
    if (FUN_00141a3c(a) && FUN_00141a3c(b)) { fa &= ~fb; fb &= ~fa; }
    if (fa != fb) { int x = Best(fa, fb), y = Best(fb, fa);
        if (K(a) && K(b)) { if (x > y) goto one; if (x >= y) goto end; goto two; } if (K(a)) { if (x == 1) goto end; if (x == 2) goto one; goto two; } if (K(b)) { if (y == 1) goto end; if (y == 2) goto two; goto one; } if (Gt(x, y)) { one: r = 1; } else if (Lt(x, y)) { two: r = 2; } end:;
    }
    return r;
}
