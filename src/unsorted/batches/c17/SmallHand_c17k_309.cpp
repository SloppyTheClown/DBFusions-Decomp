// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Obj5028C4 {
    int id;
    char n4[0x54];
    char n58[0x3c];
    Obj5028C4();
};
struct Nd {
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
    virtual void Show(bool on);
};
struct Ch {
    char p[0x118];
    u8 f;
};
struct Slot {
    char p[0xc];
    int xc;
    char q[0x310 - 0x10];
};
struct Res {
    char p[0x15bc];
    char text[1];
};
struct O {
    char p[0x18];
    Res* res;
    char q[0x4504 - 0x1c];
    Slot w[2];
    int x4b24;
};
static inline int Get(O* o, const int& at) {
    return *(int*)((u32)at + (u32)o);
}
struct G {
    char p[0x27c0];
    u8 x27c0;
};
struct Buf {
    char b[0x24];
};
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5bd0(int, int);
extern "C" Ch* FUN_003f2f10(O*, u32);
extern "C" void FUN_005032ac(G*, int, Obj5028C4*);
extern "C" Nd* FUN_0013cc54(Ch*, u32, int);
extern "C" void FUN_003870dc(Slot*, Nd*, int);
extern "C" void FUN_003869ec(Slot*, void*);
extern "C" void FUN_0013cbe0(Nd*, void*, int, int);
extern "C" void FUN_003f2008(char*, Buf*, int);
extern "C" void FUN_00542490(int, Buf*);
extern "C" void FUN_003f2a0c(O*, bool);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern G* DAT_006fd7e8;
static const u32 kBox[2] = { 0xfe5f0c, 0xfaf1626f }, kMark[2] = { 0x2f067875, 0xd5094516 }, kText[2] = { 0x70309a2f, 0x58e551cf };

// --- 0x3880CC: fills the two player/team boxes of the screen (name entry, text, selected mark), writes the resource text and starts the screen (own static tables kBox/kMark/kText = rodata 5e3a08..5e3a1f; checked with dd.py)
extern "C" void FUN_003880cc(O* o) {
    FUN_004f5bd0(FUN_004f562c(), 0x1f4);
    Ch* c = FUN_003f2f10(o, 0x1ed91fca);
    Obj5028C4 en[2];
    G* g = DAT_006fd7e8;
    FUN_005032ac(g, 0, &en[0]);
    FUN_005032ac(g, 1, &en[1]);
    u32 sel = g->x27c0 == 0 ? 1 : 0;
    for (u32 i = 0; i < 2; i++) {
        FUN_003870dc(&o->w[i], FUN_0013cc54(c, kBox[i], -1), 0);
        FUN_003869ec(&o->w[i], en[i].n4);
        FUN_0013cbe0(FUN_0013cc54(c, kText[i], -1), en[i].n58, 1, 0);
        FUN_0013cc54(c, kMark[i], -1)->Show(i == sel);
    }
    Buf b;
    FUN_003f2008(o->res->text, &b, 1);
    FUN_00542490(Get(o, 0x4510), &b);
    if (!(FUN_003f2f10(o, 0xcd2d37ff)->f & 4)) FUN_003f2a0c(o, true);
    o->x4b24 = 0;
    FUN_0011ed10(0x6dd65450, 0, 0, 0, 0, 0, -1);
}
struct Q {
    int w;
};
struct Big {
    char p[0xf54];
    Q q;
    Q* Gq() {
        return &q;
    }
};
struct H {
    int v;
};
extern "C" int FUN_0013680c(Q*, const char*, H, int);
struct Ctx {
    Big* o;
    H h;
    Big* O() {
        return o;
    }
    H H1() {
        return h;
    }
};
inline int Go(Q*& q, const char* const& s, H h) {
    int r = FUN_0013680c(q, s, h, 0);
    return r;
}
inline void All(Q* q, H h, const char** const& t, u32& n) {
    for (u32 i = 0; i < n; i++) Go(q, t[i], h);
}

// --- 0x3EA63C: runs a list of names through the script object lookup, one call per name, with the caller's id
extern "C" void FUN_003ea63c(Ctx* c, const char** t, u32 n_) {
    u32 n = n_; All(c->O()->Gq(), c->H1(), t, n); }
