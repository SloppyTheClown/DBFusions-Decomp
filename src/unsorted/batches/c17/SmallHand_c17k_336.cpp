// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Obj373194 {
    int a[0x10d];
    void Reset();
};
extern "C" char* FUN_003033b8(void*);
extern "C" void FUN_003ed1c8(void*);
extern "C" void FUN_00373cc8(void*, int, void*, int);
extern "C" void* FUN_003f2f10(void*, u32);
static inline char* C1(void* p) {
    return FUN_003033b8(p);
}
struct Buf {
    int w[36];
    Buf() {
        char* a = (char*)C1(w);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
    }
};
struct Res {
    int f0;
    Buf b;
    void* S() {
        return b.w + 21;
    }
};
static inline void Fill(Buf* b) {
    FUN_003ed1c8(b);
}
struct Ly {
    char p[0x170];
    u8 b170;
    char q[0x38];
    u8 b1a9;
    char r[0x3f8-0x1aa];
    u32 x3f8;
};
struct Cur {
    char p[0x64];
    u32 x64;
};
struct O { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual int v44(); virtual void v48(); virtual void v4c(); virtual int v50();
    char p[0x1a]; u8 b1e; char p2[0xd]; u8 b2c; char q[0x5b]; Ly* x88; Obj373194 ob; char p3[0x44e8 - 0x4c0]; u8 b44e8; };
extern "C" char* DAT_006fd7e8;
extern "C" Cur* DAT_006fe914;
extern "C" int DAT_006fe9b8;
extern "C" void FUN_005553a8(void*, int, Res*);
extern "C" void FUN_00502c98(void*);
extern "C" int FUN_005552f0(void*);
extern "C" int FUN_0055548c(void*);
extern "C" u32 FUN_005552e8(void*);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" void FUN_003ea0e0(void*, Ly*, int, int);
extern "C" void FUN_001257f4(Ly*, int, int);
extern "C" Ly* FUN_0054cd88(Ly*, u32, int);
extern "C" void FUN_003eae10(Ly*, int);
extern "C" void FUN_0013cc0c(Ly*, int, int, int, int);
extern "C" void FUN_0013cbe0(Ly*, void*, int, int);
extern "C" bool FUN_00503c90(void*, int);
extern "C" void FUN_003744b8(void*);
extern "C" void FUN_003f3494(void*);
extern "C" void _ZN9Obj3731945ResetEv(void*);
#define X868 AT(int, o, 0x4868)
#define X870 AT(int, o, 0x4870)
#define X874 AT(int, o, 0x4874)
static inline void Sb(O* o, u8 v) {
    o->b44e8 = v;
}

// --- 0x3A87D4: character-list screen update: refreshes the model view on selection change, state change, page list fill and a timed reload
extern "C" void FUN_003a87d4(O* o) {
    char* m = (char*)o + 0x44ec; char* g;
    if (X870 != X874) { X870 = X874; if (X870 == 0) goto Z; { char* h = DAT_006fd7e8; Res r; FUN_005553a8(h, X870 - 1, &r); FUN_00373cc8(m, 0, &r.b, 1); } }
    on:
    g = DAT_006fd7e8; FUN_00502c98(g);
    if (o->b2c == 2 && o->b1e == 0) {
        goto S; Z: { Buf b; Fill(&b); FUN_00373cc8(m, 0, &b, 0); } goto on; S:
        if (!FUN_005552f0(g)) { _ZN9Obj3731945ResetEv(&o->ob); FUN_003730f8(&o->ob, 5, 0xff219560); o->ob.a[(0x4bc - 0x8c) / 4] = 0x29febdc1; Sb(o, 5); FUN_003f2a54(o, 0x3ff5896c, &o->ob, 1); }
        else if (!FUN_0055548c(g)) {
            if (AT(u8, o, 0x4878) & 1) {
                u32 n = FUN_005552e8(g); void* l = FUN_003f2f10(o, 0x895f72a4); u32 cur;
                if (o->x88->x3f8 != n + 1) { cur = 0; if (DAT_006fe914) cur = DAT_006fe914->x64; FUN_003ea0e0(l, o->x88, 1, n + 1); FUN_001257f4(o->x88, 0, 0); FUN_001257f4(o->x88, 1, 0); if (cur >= n + 1) cur = n; FUN_0054cd88(o->x88, 1, cur)->b1a9 = 4; }
                Ly* t; u32 i; for (i = 0; i < n + 1; i++) { t = FUN_0054cd88(o->x88, 0xc, i); if (i == 0) { FUN_0013cc0c(t, o->v44(), 1, 0, DAT_006fe9b8); } else { Res r; FUN_005553a8(g, i - 1, &r); FUN_0013cbe0(t, (char*)&r + 0x58, 1, 0); }  }
                if (!(o->x88->b170 & 1)) FUN_003eae10(o->x88, 2);
                AT(u8, o, 0x4878) = 0; X868 = 0; goto end;
            } else if (*(u8*)(g + 0x2069) == 1) { if ((u32)++X868 >= 0x1e) { FUN_00503c90(g, o->v50()); AT(u8, o, 0x4878) = 1; } }
        }
    }
    end:
    FUN_003744b8(m); FUN_003f3494(o);
}
struct Ga {
    char p[0x33a4];
    int x33a4;
};
struct Gb {
    char p[0x4988];
    Ga* s;
};
struct Sy {
    char p[0x18];
    int x18;
};
extern "C" void FUN_004f1f7c();
extern "C" void FUN_004f26bc();
extern "C" void FUN_004f2390();
extern "C" void FUN_004452c0();
extern "C" void FUN_00442b8c();
extern "C" void FUN_004f37d8();
extern "C" void FUN_004676a8();
extern "C" void FUN_004f1b98();
extern "C" void FUN_0043e50c();
extern "C" void FUN_00462410();
extern "C" void FUN_00451834();
extern "C" void FUN_00449728();
extern "C" void FUN_0046bb40();
extern "C" void FUN_00459c14();
extern "C" void FUN_00461874();
extern "C" void FUN_00495c20();
extern "C" void FUN_0041bbf8();
extern "C" void FUN_0044cdbc();
extern "C" void FUN_0046273c();
extern "C" void FUN_00464b7c();
extern "C" void FUN_00463dd8();
extern "C" void FUN_004a8ce8();
extern "C" void FUN_00404660();
extern "C" void FUN_0037d5d4();
extern "C" void FUN_00500c54();
extern "C" void FUN_00523f18();
extern "C" void FUN_0038fa70();
extern "C" int FUN_0043aad4();
extern "C" int FUN_0043b324();
extern "C" void FUN_00559e68(void*, void*);
extern Gb* DAT_006fcdf4;
extern void *DAT_006fceb0, *DAT_006fce9c, *DAT_006fd80c, *DAT_006fcb78, *DAT_006fcf10, *DAT_006fceb4, *DAT_006fced8, *DAT_006fd724, *DAT_006fcebc, *DAT_006fc138, *DAT_006fdcac, *DAT_006fde94;
static inline void Reg(void* o, void* d) {
    FUN_00559e68(o, d);
}

// --- 0x452004: after a loading step, register the new scene with every manager and refresh them, by game mode (all nops come from the compiler itself)
extern "C" void FUN_00452004(Sy* s, void* o) {
    if (s->x18) s->x18 = 0;
    FUN_004f1f7c(); FUN_004f26bc(); FUN_004f2390();
    Reg(o, DAT_006fceb0); FUN_004452c0();
    Reg(o, DAT_006fce9c); FUN_00442b8c();
    Reg(o, DAT_006fd80c); FUN_004f37d8(); FUN_004676a8(); FUN_004f1b98();
    Reg(o, DAT_006fcb78); FUN_0043e50c();
    if (!FUN_0043aad4() && !FUN_0043b324()) goto plain;
    if (FUN_0043aad4() && !FUN_0043b324()) goto field;
    if (FUN_0043b324()) FUN_00462410();
    common:
    FUN_00451834();
    Reg(o, DAT_006fcf10); FUN_00449728();
    Reg(o, DAT_006fceb4); FUN_0046bb40();
    Reg(o, DAT_006fced8); FUN_00459c14();
    Reg(o, DAT_006fd724); FUN_00461874();
    if (!FUN_0043b324()) FUN_00495c20();
    FUN_0041bbf8(); FUN_0044cdbc();
    if (!FUN_0043b324()) goto mode;
    goto done;
    plain:
    FUN_0046273c(); Reg(o, DAT_006fcebc); FUN_00464b7c(); FUN_00463dd8(); FUN_00462410();
    goto common;
    field:
    FUN_0046273c(); FUN_004a8ce8(); FUN_00463dd8();
    if (FUN_0043aad4() && DAT_006fcdf4->s->x33a4 == 0) { Reg(o, DAT_006fc138); FUN_00404660(); }
    goto common;
    mode:
    if (!FUN_0043aad4()) goto arcade;
    Reg(o, DAT_006fdcac); FUN_0037d5d4();
    done:
    FUN_00500c54(); FUN_00523f18();
    return;
    arcade:
    Reg(o, DAT_006fde94); FUN_0038fa70();
    goto done;
}
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) { int rv = x;
    return rv; }
struct Vt8868 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
};
struct Sub8868 {
    char p0[0x70];
    Vt8868* m70;
};
struct Q8868 {
    char p0[0xc];
    float mc;
    char p1[0x18 - 0x10];
    int m18;
    u8 b1c;
};
struct W8868 {
    char p0[0x138];
    Sub8868* m138;
};
struct O8868 {
    char p0[0x11];
    u8 b11;
    char p1[0x1d - 0x12];
    u8 b1d;
    char p2[2];
    int m20;
    char p3[4];
    int m28;
    char p4[4];
    W8868* m30;
};
extern "C" int DAT_006fed9c;
extern "C" int FUN_00439760(O8868* o, int* v, int* w);
extern "C" int FUN_00438ac4(O8868* o);
extern "C" void FUN_00438bb4(O8868* o, int* v, float* f, int z);
extern "C" void FUN_0041699c(void* w, int v);

// --- 0x438868
extern "C" void FUN_00438868(O8868* o) {
    int v[3];
    int w;
    float f;
    if (!(!FUN_00439760(o, v, &w))) {
        W8868* world = o->m30;
        if (IdR(w) < 0x40a00000 && !Id(FUN_00438ac4(o))) return;
        f = 0.0f;
        FUN_00438bb4(o, v, &f, 0);
        if (!o->b11) return;
        if (0x3dcccccd >= IdR(w)) return;
        FUN_0041699c(world, *(int*)((u8*)world + 0x2714));
        Q8868* const& q = (Q8868*)((u8*)world + 0x2c00 + 0x29c);
        q->mc = -f;
        q->m18 = o->m28;
        if (o->m28 < 0x3f800000) return;
        if (world->m138->m70->v5()) return;
        int t = o->m20;
        do { if (t == 0) {
                o->b1d = o->b1d != 1;
                o->m20 = 0x258;
            } else {
                t = t - 0x3c / DAT_006fed9c;
                o->m20 = t;
                if (t <= IdR(0)) t = 0;
                o->m20 = t;
            } } while (0);
        if (o->b1d) q->b1c = 1;
    }}
