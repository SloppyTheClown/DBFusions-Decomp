// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void* memset(void*, int, unsigned int);
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" void FUN_0039d554(struct S3*, int);
struct S3 {
    int a, b, c;
};
struct Q {
    char p[0x1c];
    int t[1];
};
struct Hs {
    char p[0x2a14];
    void* m;
};
struct Ow {
    char p[0x18];
    Hs* m18;
};
struct O {
    int m0;
    Ow* m4;
    int m8;
    char ac[0x640];
    char a64c[0x640];
    S3 a, b;
    char ca4[0x58];
    char cfc[0x58];
    u8 bd54, bd55;
    char p1[0x62];
    u8 bdb8;
    int mdbc, mdc0, mdc4, mdc8, mdcc, mdd0, mdd4, mdd8, mddc, mde0, mde4, mde8;
    char p2[0x2a];
    bool be16, be17;
    char p3[0x45d3];
    u8 b53eb;
    u16 h53ec;
    char p4[2];
    char a53f0[0x11];
    bool b5401;
    int m5404;
};
extern "C" void FUN_003d8304(void*, int);
extern "C" void FUN_0039d740(S3*);
extern "C" void FUN_0039d680(S3*);
extern "C" void FUN_0039d640(S3*);
extern "C" void FUN_0038b230(void*, u32);
extern "C" void FUN_003ce8c0(void*);
extern "C" void FUN_003cebc4(void*, int);
extern "C" Q* FUN_0058fc34(void*, int);
extern "C" void FUN_0038af14(void*, Q*, int, int);
extern "C" void FUN_003f73dc(O*);
extern "C" void FUN_0038afd8(void*, int);
extern "C" void FUN_003ce97c(void*, void*);
static inline void On3(O* o, bool k) {
    FUN_0039d554(&o->a, k);
    FUN_0039d554(&o->b, k);
}
static inline void St(O* o, const int& k) {
    int z = 0;
    o->bd54 = k;
    o->bd55 = 1;
    o->b53eb = 0;
    memset(&o->h53ec, 0, 2);
    o->m5404 = 0;
}
static inline void Go(S3* s) { FUN_0039d740(s);
    FUN_0039d680(s);
    FUN_0039d640(s);
}
static inline void Snd(O* o) {
    if (!o->b5401) FUN_0038b230(o->cfc, 0x7ee9bf38);
    o->b5401 = 1;
}
static inline void Fc(O* o) {
    if (o->mddc) {
        Q* q = FUN_0058fc34(o->m4->m18->m, o->mddc);
        if (q) {
            int v = o->mde0;
            if (v || (o->mde4 != -1 && (v = q->t[o->mde4]) != 0)) FUN_0038af14(o->cfc, q, v, 0);
        }
    }
    FUN_003f73dc(o);
    if (o->mde8) FUN_0038afd8(o->cfc, o->mde8);
}

// --- 0x3F71EC: page object: shows the active marker with its sound once, refreshes both text boxes, then goes to state 10
extern "C" void FUN_003f71ec(O* o) {
    On3(o, 0);
    FUN_003d8304(o->ca4, 0);
    switch (o->bdb8) {
    case 1: Go(&o->a);
        break;
    case 2: Go(&o->b);
        break;
    default: goto no;
    }
    Snd(o);
    no: if (o->mdbc) FUN_003ce8c0(o->ac);
    if (o->mdc8) FUN_003ce8c0(o->a64c);
    if (o->mdc4 != -1) FUN_003cebc4(o->ac, o->mdc4);
    if (o->mdd0 != -1) FUN_003cebc4(o->a64c, o->mdd0);
    Fc(o);
    if (o->be16) FUN_003ce97c(o->ac, o->a53f0);
    if (o->be17) FUN_003ce97c(o->a64c, o->a53f0);
    St(o, 0xa);
}
typedef signed char s8;
struct G;
struct F {
    char p[0x140];
    u16 h140;
    u16 h142;
    u16 h144;
};
struct Mg {
    char p[0x24];
    int n;
};
extern "C" void* FUN_0011eb10(int);
extern "C" void FUN_0048f2d4(void*, int);
extern "C" void FUN_004f28cc(int);
extern "C" int FUN_0049b508();
extern "C" F* FUN_0049b3d4(int);
extern "C" void FUN_00482548(G*, F*);
extern "C" F* FUN_0011eb40(Mg*, int);
extern "C" void FUN_0043eee4(void*, int, int);
extern Mg* DAT_006fc118;
extern void* DAT_006fcb78;
struct E {
    int id;
    s8 on;
    void End() {
        void* p = FUN_0011eb10(id);
        if (p && on) FUN_0048f2d4(p, true);
        FUN_004f28cc(id);
    }
};
struct G {
    char p[0x2d78];
    E e[32];
    int n;
    void T2(F* e) {
        if (e->h144 == 0) FUN_00482548(this, e);
    }
    void Run();
};
static inline void T2(G* const& g, F* e) {
    if (e->h144 == 0) FUN_00482548(g, e);
}
static inline void T3(G* const& g, F* e) {
    if (e && e->h140 == 0) FUN_00482548(g, e);
}
static inline void Clear(G* g) {
    for (int i = 0; i < g->n; i++) {
        void* p = FUN_0011eb10(g->e[i].id);
        if (p) {
            bool b = g->e[i].on;
            if (b) FUN_0048f2d4(p, b);
        }
        FUN_004f28cc(g->e[i].id);
    }
    memset(g->e, 0, 0x100);
    g->n = 0;
}
static inline void Body(G* g) {
    Clear(g);
    for (int i = 0; i < FUN_0049b508(); i++) {
        F* e = FUN_0049b3d4(i);
        if (e->h144 == 0) FUN_00482548(g, e);
    }
    for (int i = 0, n = DAT_006fc118->n; i < n; i++) {
        F* e = FUN_0011eb40(DAT_006fc118, i);
        T3(g, e);
    }
    FUN_0043eee4(DAT_006fcb78, 0, 1);
}

// --- 0x481EB0: reset when the argument is 0: ends the up to 32 running sounds and clears their list, registers again every unit and object without a hide counter, then sends the finish message
extern "C" int FUN_00481eb0(G* g, int a) {
    if (!a) Body(g);
    return 0;
}
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct B4a136c {
    int w[12];
};
struct S4a136c {
    u8 pad[0x20];
    int mode;
};
struct G4a136c {
    u8 pad[0x2e88];
    S4a136c sub;
};
struct O4a136c {
    u32 m0, m4;
    int unit;
    u8 pad[0x74];
    u8 m80;
    u8 pad2[0x417];
    int m498;
};
extern u8* DAT_006fdc24;
extern G4a136c* DAT_006fbeec;
extern "C" void FUN_0043f9ec(void* a, int b);
extern "C" void FUN_003758c0(void* p);
extern "C" int* FUN_0049b61c(G4a136c* g, int unit, int* count);
extern "C" B4a136c* FUN_0042dcd0(B4a136c* b, int unit, int c);
extern "C" void* FUN_0058a2d4(int unit);
extern "C" void FUN_00408c18(void* a, int k, B4a136c* b);
extern "C" void FUN_0048753c(G4a136c* g, int unit, int a, int b);
extern "C" int FUN_00593b5c(int unit);
extern "C" int FUN_0048a6a8(G4a136c* g, int unit);
extern "C" int FUN_00136cec(int unit);
extern "C" bool FUN_0047617c(int unit);
extern "C" void FUN_00478f84(int unit, int a, int b);
extern "C" int FUN_004c5e84(int unit);
extern "C" void FUN_00477018(int unit, int a);
static inline int* Us(int& n, O4a136c* const& o) {
    n = 0;
    return FUN_0049b61c(DAT_006fbeec, o->unit, &n);
}
static inline void Fz4(bool z, B4a136c* b, int u) {
    FUN_0042dcd0(b, u, z);
}
static inline void Z8b(O4a136c* o, bool z) {
    o->m80 = z;
}

// --- 0x4A136C: registers a unit: stops the current view, sets up the units found around it with view type 0x26 for itself and 0x25 for the others, then picks its waiting motion from the state and the battle mode
extern "C" void FUN_004a136c(O4a136c* o_) {
    int pose; S4a136c* s; int i; O4a136c* o; int* units; o = o_;
    FUN_0043f9ec(DAT_006fcb78, 0);
    FUN_003758c0(DAT_006fdc24 + 0x8438);
    int count;
    units = Us(count, o);
    for (i = 0; i < count; i++) {
        B4a136c b;
        Fz4(false, &b, units[i]);
        if (o->unit == units[i]) {
            FUN_00408c18(FUN_0058a2d4(units[i]), 0x26, &b);
        } else {
            FUN_00408c18(IdR(FUN_0058a2d4(units[i])), 0x25, &b);
        }
    }
    Z8b(o, false);
    FUN_0048753c(DAT_006fbeec, o->unit, -1, 0);
    i = 0;
    if (Id(FUN_00593b5c(o->unit)) != 0) {
        if (FUN_0048a6a8(DAT_006fbeec, o->unit) != 0) i = 1;
    }
    if (!(FUN_00136cec(o->unit) != 0)) { {
            pose = 0x44;
            s = &DAT_006fbeec->sub;
            int const& mode = s->mode;
            if (mode == 2 || mode == 4) {
                if (IdR(FUN_004c5e84(o->unit)) == 0) pose = 0x21;
            }
            FUN_00478f84(o->unit, 0, pose);
        } } else { {
            if (FUN_0047617c(o->unit)) FUN_00478f84(o->unit, 2, 0x21); else FUN_00478f84(o->unit, 0, 0x21);
        } }
    if (i) FUN_00477018(o->unit, 0);
    o->m498 = 0;
}
extern "C" void FUN_003f2a54(void* o, u32 h, void* p, int f);
struct Ent245c {
    u8 p0[4];
    u8 b4;
    u8 p5[3];
    u8 b8;
    void Set(u8 v) {
        b8 = v;
        b4 = 5;
    }
};
struct Glob245c {
    u8 p0[0x578];
    u8 tab[1];
};
struct Obj245c {
    u8 p0[0x88];
    u8 b88;
    u8 p89[3];
    u8 sub8c[0xc];
    u8 b98;
    u8 p99[3];
    int a9c;
    int arra0[11];
    int acc;
    int ad0;
    int ad4;
    int ad8;
    int adc;
    u8 be0;
    u8 be1;
};
extern "C" Glob245c* DAT_006fd854;
extern "C" void FUN_003f3494(void* o);
extern "C" int FUN_003906f8(void* s);
extern "C" void FUN_003904c8(void* s);
extern "C" void FUN_003905a0(void* s, int* a, int n);
extern "C" void FUN_00390698(void* s, int* a, int* b, int* c, int* d);
extern "C" Ent245c* FUN_0012abf0(void* t, u32 h, int z);
static inline void Put4k(u32 k, void* t, u8 v) {
    Ent245c* e = FUN_0012abf0(t, k, 0);
    e->b8 = v;
    e->b4 = 5;
}

// --- 0x40245C: end of a level counter: clears the counters, reports it and raises the stored maximum when the new value is higher
extern "C" void FUN_0040245c(Obj245c* o) {
    FUN_003f3494(o);
    if (o->b88 == 1 && FUN_003906f8(o->sub8c)) {
        FUN_003904c8(o->sub8c);
        o->b88 = 0;
        o->be0 = 0;
        o->acc = 0;
        o->be1 = 0;
        for (int i = 0; i < 11; i++) o->arra0[i] = 0;
        FUN_003905a0(o->sub8c, o->arra0, 11);
        o->be1 = 0;
        FUN_003f2a54(o, 0xd8d2e08d, IdR(&o->a9c), 1);
        FUN_00390698(o->sub8c, &o->ad0, &o->ad4, &o->ad8, IdR(&o->adc));
        void* t = (u8*)DAT_006fd854 + 0x578; u8 cur = FUN_0012abf0(t, 0x64066df7, 0)->b8; u8 v = o->b98; if (cur < v) { Put4k(0x64066df7, t, v); o->be0 = 1; } }
}
