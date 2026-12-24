// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct U;
struct Obj4C405C {
    U* v[11];
    u32 n;
    Obj4C405C();
    ~Obj4C405C();
};
struct U {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void fa();
    virtual void fb();
    virtual void fc();
    virtual void fd();
    virtual int fe();
    char p[0x13c];
    u16 h;
};
struct Gm {
    char p[0x10];
    u8 b10;
};
extern "C" u32 LoadWord_2c(const void*);
extern Gm* DAT_006fdc24;
extern void* DAT_006fbeec;
extern "C" void FUN_00484f1c(void*);
extern "C" bool FUN_003f8b1c(void*);
extern "C" void FUN_003f9360(void*, bool);
extern "C" U** FUN_0049b554(void*, U*, int*);
extern "C" void FUN_004c3d94(Obj4C405C*, U*);
extern "C" int FUN_001121f0(U*);
extern "C" bool FUN_004c3fe0(Obj4C405C*, U*, u32*);
extern "C" int FUN_004c5e84(U*);
extern "C" int FUN_00170488(U*);
extern "C" U* FUN_004c4040(Obj4C405C*, int);
extern "C" void FUN_004a44b8(void*, U*, U*, U**, int);
extern "C" void FUN_003b227c(void*, u32, int);
extern "C" void FUN_0048f318(U*, int);
extern "C" void FUN_004a7154(void*);
extern "C" void FUN_00378e64(void*, U*);
struct O {
    int x[2];
    U* u;
    int st;
    char p[0x10];
    U* cur;
};
static inline char* G() {
    return (char*)DAT_006fdc24;
}
static inline void SideG(char* g, int i) {
    FUN_003b227c(g + 0x75bc, i, 1);
    FUN_003b227c(G() + 0x75bc, 1 - i, 0);
}

// --- 0x4A2580: start of a turn: collects the living units, picks the target, sets the side markers and refreshes the panel
extern "C" void FUN_004a2580(O* o) {
    FUN_00484f1c(DAT_006fbeec); DAT_006fdc24->b10 = 1;
    if (!FUN_003f8b1c(G() + 0x1064)) FUN_003f9360(G() + 0x1064, true);
    int n = 0; U** v = FUN_0049b554(DAT_006fbeec, o->u, &n); U* t[10] = { 0 }; int cnt = 0; Obj4C405C a; Obj4C405C b; Obj4C405C c;
    for (int i = 0; i < n; i++) { FUN_004c3d94(&a, v[i]); if (FUN_001121f0(v[i]) && !FUN_004c3fe0(&b, v[i], 0)) t[cnt++] = v[i]; }
    U* s = t[0]; if (o->st == 0x24 && o->cur && !o->cur->fe() && !FUN_004c5e84(o->cur) && FUN_001121f0(o->cur)) s = o->cur;
    FUN_004a44b8(o, o->u, s, t, cnt);
    int q = FUN_00170488(o->u); char* g = G(); if (q == 0) SideG(g, 1); else SideG(g, 0);
    o->cur = 0;
    for (u32 i = 0; i < LoadWord_2c(&a); i++) { U* u = FUN_004c4040(&a, i); if (u->h == 0) FUN_0048f318(u, 1); }
    FUN_004a7154(o); Gm* g2 = DAT_006fdc24; FUN_00378e64((char*)g2 + 0x88d4, o->u);
}
