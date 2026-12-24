// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int uint;
typedef unsigned char byte;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct Fl {
    char p[0x913];
    s8 x913, x914, x915, x916, x917, x918, x919, x91a;
    char q[0x924 - 0x91b];
    u32 x924;
    char r[0xd31c - 0x928];
    s8 xd31c;
    char s[3];
    int xd320;
};
struct G {
    char p[0xa38];
    s8 xa38;
    char q[0xa70 - 0xa39];
    s8 xa70;
};
struct Child {
    char p[0x10];
    int x10;
    char q[0x1474 - 0x14];
    s8 x1474;
};
struct Cs {
    char p[0x50];
    u8 x50, x51;
};
struct Sl {
    Child* c;
    char p[0x14];
};
struct Q {
    char p[0x430];
    Sl s[9];
    int cur;
    Child* Cur() const {
        return s[cur].c;
    }
};
struct M {
    char p[0x20c];
    u32 x20c;
    char q[0x224 - 0x210];
    u32 x224;
    char r[0x34c - 0x228];
    int x34c;
};
struct S {
    char p[0x48];
    u32 x48;
    char q[0x8f8 - 0x4c];
    int x8f8;
};
struct Tk {
    char p[0xb0];
    s8 b0;
    bool On() const {
        return b0 != 0;
    }
};
struct Wa {
    char p[0x80];
    Tk t;
    bool On() const {
        return t.On();
    }
};
struct Wb {
    char p[0x128];
    Tk t;
    bool On() const {
        return t.On();
    }
};
struct O {
    char p[0x2f1c];
    int x2f1c;
};
extern G* DAT_006fced8;
extern Fl* DAT_006fcdf4;
extern Q* DAT_006fd868;
extern M* DAT_006fceb0;
extern S* DAT_006fd740;
extern Wa* DAT_006fdcac;
extern Wb* DAT_006fde94;
extern volatile int DAT_006fed9c;
extern "C" bool FUN_00415ddc(O*);
extern "C" bool FUN_00458b28(G*);
extern "C" Cs* FUN_00501ee8(Child*);
extern "C" int FUN_0046ac94(S*);
extern "C" s8 FUN_0043aad4();
extern "C" s8 FUN_003762ac();
extern "C" s8 LoadSbyte_b0(void*);
static inline bool Bz(S* s) {
    return FUN_0046ac94(s) != 0;
}
static inline bool Ba() {
    return FUN_0043aad4() != 0;
}
static inline bool Bb() {
    return FUN_003762ac() != 0;
}
static inline u32 Fr() {
    return 60 / DAT_006fed9c;
}
struct Ob {
    char p[0xf1c];
    int x;
};

// --- 0x4145D0: decides whether the player must stay blocked this frame (menus, running events, talk partner, scene state) and keeps a 4-frame hold counter
extern "C" int FUN_004145d0(O* o) {
    int r = false;
    G* g = DAT_006fced8;
    if (g) { r = FUN_00415ddc(o); Fl* b = DAT_006fcdf4; if (b->x91a) r = true; if (b->x915) r = true; if (g->xa38) r = true; if (b->x913) r = true; if (g->xa70 && FUN_00458b28(g)) r = true; }
    Child* c = DAT_006fd868->Cur();
    if (c) { if (FUN_00501ee8(c)->x51 == 1 || (FUN_00501ee8(c)->x51 == 0 && FUN_00501ee8(c)->x50 == 0)) r = true; }
    M* t = DAT_006fceb0;
    if (t) { if (t->x224 - 5 < 0x12) r = true; u32 v = t->x20c - 6; if (v < 9) r = true; if (t->x34c == 1 && v <= 0xd) r = true; }
    bool k = false;
    S* s = DAT_006fd740;
    if (s) {
        if (s->x48 == 0xe && !r) k = true;
        if (Bz(s)) { if (s->x48 == 0) goto L198; if (!k) r = true; }
        if (s->x48 >= 0xf) { L180: r = true; } else if (s->x48 != 0 && s->x8f8 != 0) goto L180;
    }
    L198:
    if (Ba()) { Wa* p = DAT_006fdcac; if (p && LoadSbyte_b0(&p->t) != 0 && !k) r = true; if (DAT_006fcdf4->xd31c) goto L230; goto L220; }
    else { Wb* p = DAT_006fde94; if (p && LoadSbyte_b0(&p->t) != 0) { if (!k) goto L230; goto L234; } goto L234; }
    L220: if (DAT_006fcdf4->xd320 != 0) { L230: r = true; }
    L234:
    if (Bb() && !k) r = true;
    Fl* b = DAT_006fcdf4; if (b->x916) { u32 x = b->x924; r = true; b->x924 = Fr() > x ? 0 : x - Fr(); }
    Child* d;
    Q* q = DAT_006fd868; Ob* w = (Ob*)((char*)o + 0x2000); if (q && (d = q->Cur()) != 0 && d->x10 == 0x24 && d->x1474) r = true; if (r) w->x = 4; else if (w->x) { r = true; w->x--; }
    return r;
}
extern "C" int FUN_0013c9dc(int, int);
extern "C" int FUN_0013cc0c(int, int, int, int, int);
extern "C" int FUN_0013cc5c(int, int, int);
extern "C" void FUN_003ae860(int, int, int, int, int);
extern "C" void FUN_003b00b8(int, int, int, int, int, int, int, int, int, int);
extern "C" void FUN_003cf120(int, int);
extern "C" void FUN_003ea0e0(int, int, int, int);
extern "C" void FUN_003ea800(int, int, int, int);
extern "C" void FUN_003eaf2c(int, int, int, int);
extern "C" int FUN_003f2f10(int, int);
extern "C" int FUN_00422ef0(void);
extern "C" int FUN_0050661c(int, int, int);
extern "C" int FUN_00506ca0(int);
extern "C" int FUN_00590a70(int, int, int);
#define DAT_006fd7e4 (*(int *)(0x006fd7e4))
#define DAT_006fe9b8 (*(int *)(0x006fe9b8))
static inline void Part0_3d0ca4(uint i, int param_1, int const& c) {
    if (c != 0) {
        FUN_003eaf2c(c,param_1 + i * 0x124 + 0x44f8,0,0);
        int d = FUN_0013cc5c(c,0x16dd9ce5,*(int *)(c + 100));
        if (d != 0) {
            *(byte *)(d + 0x214) = *(int *)(param_1 + i * 0x124 + 0x4618) == 0 | *(byte *)(d + 0x214) & ~0x1;
        }
    }
}
static inline void Part1_3d0ca4(int const& param_1) {
    FUN_0013cc0c(*(int *)(param_1 + 0x5088),-0x7b3bec79,1,0,DAT_006fe9b8);
}

// --- 0x3D0CA4
extern "C" int FUN_003d0ca4(int param_1)
{
    *(int *)(param_1 + 0x98) = -1;
    int a = FUN_003f2f10(param_1,-0x76a08d5c);
    int q = *(int *)(a + 8);
    *(int *)(param_1 + 0x88) = FUN_0013cc5c(q,0x6cf2c041,*(int *)(q + 100));
    uint n = FUN_00506ca0(DAT_006fd7e4);
    for (uint i = 0; i < n; i++) {
        int e = param_1 + i * 0x124;
        FUN_0050661c(DAT_006fd7e4,i,e + 0x44f8);
        *(int *)(e + 0x4614) = i;
        *(int *)(e + 0x4618) = 0;
    }
    FUN_003ea0e0(a,*(int *)(param_1 + 0x88),1,n);
    for (uint i = 0; i < n; i++) {
        int c = FUN_0013c9dc(*(int *)(param_1 + 0x88),i);
        Part0_3d0ca4(i, param_1, c);
    }
    *(int *)(param_1 + 0x90) = a;
    FUN_003cf120(param_1 + 0x8c,n != 0);
    *(int *)(param_1 + 0x5060) = 0;
    int b = FUN_003f2f10(param_1,0x1ed91fca);
    FUN_003b00b8(param_1 + 0x5064,b,FUN_00422ef0(),0,0,0,0,0,0,0);
    do { if (*(int *)(param_1 + 0x5088) != 0) {
            Part1_3d0ca4(param_1);
        } } while (0);
    FUN_003ea800(b,0x5e3e48,4,0);
    if (n == 0) {
        FUN_003ae860(param_1 + 0x5064,-1,0,0,1);
    }
    return *(int *)(param_1 + 0x56a8) = FUN_00590a70(FUN_00422ef0(),0x80000,-1);
}
