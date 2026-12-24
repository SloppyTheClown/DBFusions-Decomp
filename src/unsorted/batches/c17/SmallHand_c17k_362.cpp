// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Ly {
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
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c(int);
    void V7(int x) {
        v7c(x);
    }
};
struct Ar {
    char* a;
    int b;
    char* Tb() {
        return a + 0xf54;
    }
    int Bk() {
        return b;
    }
    char* Get(int& k) {
        char* q = a + 0xf54;
        k = b;
        return q;
    }
};
struct Pp {
    int f0, f4;
};
struct O {
    int p[2];
    Ar* f8;
    int q[7];
    Ly* x28;
    Ly* x2c;
    Ly* x30;
    Ly* x34;
    char r[0x23c];
    Ly* x274;
    Ly* x278;
    Ly* x27c;
    char s[0x63f - 0x280];
    u8 b63f;
};
extern "C" int FUN_00158ee0(int, u32);
extern "C" int FUN_00588c34(Pp*);
extern "C" int FUN_00587be4(Pp*);
extern "C" void FUN_0013cbe0(Ly*, int, int, int);
extern "C" u32 FUN_0058a2f4(Pp*);
extern "C" int FUN_0013680c(char*, int, int, int);
extern "C" void FUN_0013cd08(Ly*, int, int, int);
extern "C" u32 FUN_00587fe0(Pp*);
extern "C" bool FUN_0047061c(void*, u32);
extern "C" int FUN_00587fec(Pp*);
extern "C" void FUN_0013cc0c(Ly*, int, int, int, int);
extern "C" u8 FUN_0058799c(Pp*);
extern "C" int FUN_005885f0(Pp*);
extern "C" int DAT_006fe9b8;
extern "C" int DAT_006fe178[];
extern "C" const int DAT_005e4138[];
extern "C" const int DAT_005e45d0[];
extern "C" void* DAT_006fcdf4;
extern "C" const int DAT_005e45e4[];
extern "C" const int DAT_005e45f0[];
extern "C" const u8 DAT_005e411c[];
extern "C" const int DAT_005e45fc[];
static inline void St(Ly* l, int const& s) {
    if (l) FUN_0013cbe0(l, s, 1, 0);
}
static inline void Tx(Ly* const& l, int t) {
    FUN_0013cd08(l, t, 1, 1);
}
extern "C" int LoadWord_04(const void*);
static inline bool Hs(Pp* p) {
    return LoadWord_04(p) != 0;
}
static inline void Part0_3ad018(int& t, Pp* volatile const& p, char* a, int b) {
    t = FUN_0013680c(a, DAT_006fe178[DAT_005e45d0[FUN_00587fe0(p)]], b, 0);
}
static inline void Part1_3ad018(Pp* volatile const& p, O*& o, int b, int& t, char* a) {
    if (FUN_0058a2f4(p) < 2) { o->x274->v38(1);
        t = FUN_0013680c(a, DAT_006fe178[DAT_005e4138[FUN_0058a2f4(p)]], b, 0);
        Tx(o->x274, t); } else o->x274->v38(0);
}

// --- 0x3AD018: fills a fusion info panel (texts, icons, visibility) from one entry; autoinl from the 4.0 draft (62154), checked with dd.py
extern "C" void FUN_003ad018(O* o_, Pp* volatile p, int fl) {
    Ly* l; char* a; int b; int t; O* o = o_;
    a = o->f8->Tb();
    int const& b1 = o->f8->Bk();
    b = b1;
    if (fl) { int s = FUN_00158ee0(DAT_006fe9b8, 0xeea99657);
        l = o->x28; if (l) FUN_0013cbe0(l, s, 1, 0); } else { int s; if (o->b63f) s = FUN_00588c34(p); else s = FUN_00587be4(p); St(o->x28, s); }
    Part1_3ad018(p, o, b, t, a);
    if (FUN_00587fe0(p) >= 5) o->x2c->v38(0); else { o->x2c->v38(1); { Part0_3ad018(t, p, a, b);
            Tx(o->x2c, t); } }
    int k = 1; if (DAT_006fcdf4 && !Hs(p) && FUN_0047061c(DAT_006fcdf4, 0x2f4)) k = 0;
    o->x30->v38(k); { t = FUN_0013680c(a, DAT_006fe178[DAT_005e45e4[FUN_00587fec(p)]], b, 0);
        Tx(o->x30, t); }
    o->x34->v38(k);
    FUN_0013cc0c(o->x34, DAT_005e45f0[FUN_00587fec(p)], 1, 0, DAT_006fe9b8);
    { l = o->x34;
        l->v7c(DAT_005e411c[FUN_00587fec(p)]); }
    { u8 i = FUN_0058799c(p);
        int g; g = DAT_006fe9b8;
        FUN_0013cc0c(o->x278, DAT_005e45fc[i], 1, 0, g); }
    if (fl) FUN_0013cc0c(o->x27c, 0xeea99657, 1, 0, DAT_006fe9b8); else FUN_0013cbe0(o->x27c, FUN_005885f0(p), 1, 0);
}
