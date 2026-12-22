// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Ov0128 {
    u8 p0[0x1e];
    u8 b1e;
    u8 p1f[0xf0 - 0x1f];
    int f0f0;
    u8 pf4[0x1458 - 0xf4];
    int w1458[4];
    u8 p1468[0x1484 - 0x1468];
    u8 b1484;
};
extern "C" void* DAT_006fd72c;
extern "C" void* DAT_006fcdf4;
extern "C" void* DAT_006fbd34;
extern "C" void* DAT_006fe138;
extern "C" int FUN_00461ce4(void* p);
extern "C" int FUN_00461e1c(void* p);
extern "C" int FUN_004f77f8(int v);
extern "C" void FUN_004703ac(void* p);
extern "C" void FUN_00499828(void* p);
extern "C" void FUN_004ff73c(void* p);
extern "C" void FUN_004ff3cc(void* p);
extern "C" void FUN_004fee5c(void* p);
extern "C" int FUN_004fea74(void* p);
extern "C" void FUN_0046caa0(void* p);
extern "C" void FUN_003b7404(void* p);
extern "C" void FUN_0045274c(void* p, int v);
static inline bool Fre(Ov0128* o) {
    for (u32 i = 0; i < 4; i++) {
        int w = o->w1458[i];
        if (w != -1 && FUN_004f77f8(w) == 0) return false;
    }
    return true;
}

// --- 0x500128: screen update step: skip while busy or loading, then run the four sub-steps and finish
extern "C" void FUN_00500128(Ov0128* o) {
    if (o->b1e == 0 && ((u8*)o)[0x1c20] == 0) { u8* base = (u8*)o + 0x1400;
        if (base[0x84] == 0) { if (FUN_00461ce4(DAT_006fd72c) == 0 && FUN_00461e1c(DAT_006fd72c) == 0) return; if (!Fre(o)) return; } if (base[0x68] != 0) FUN_004703ac(DAT_006fcdf4); if (DAT_006fbd34 != 0) FUN_00499828(DAT_006fbd34); FUN_004ff73c(o); FUN_004ff3cc(o); FUN_004fee5c(o); if (FUN_004fea74(o) == 0) { FUN_0046caa0(DAT_006fcdf4); FUN_003b7404(DAT_006fe138); FUN_0045274c((u8*)o + 0x147c, o->f0f0); } } }

// --- 0x5018A0: range test 0x1a..0x22, `u32 k = v - 0x1a; bool r = false; if (k <= 8) r = true;`
extern "C" bool FUN_005018a0(int v) {
    u32 k = v - 0x1a;
    bool r = false;
    if (k <= 8) r = true;
    return r;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct E {
    char p[0xfd];
    u8 b;
    void Off() {
        b = 0;
    }
    void Set(bool x) {
        b = x;
    }
};
struct P {
    E* e;
    int v;
    E* G() const {
        return e;
    }
};
struct Q {
    char p[0x3c];
    P a[0x17f];
    char z[4];
    u32 n;
};
static inline void Cl(E* e) {
    if (e) e->b = 0;
}

// --- 0x4618A4: clears a flag byte of every listed object through a null-checking inline
extern "C" void FUN_004618a4(Q* o) {
    for (u32 i = 0; i < AT(u32, o, 0xc38); i++) Cl(o->a[i].e);
}
struct Child;
struct VT {
    void* p[31];
    void (*f31)(Child*, u8);
};
struct Child {
    VT* vt;
    void F(u8 v) {
        vt->f31(this, v);
    }
};
struct O {
    char p[0xad];
    u8 mad;
    char q[0x1a8 - 0xae];
    Child** items;
    u32 count;
    void S(u8 v) {
        mad = v;
    }
    Child* At(u32 i) {
        return items[i];
    }
    void All(u8 v) {
        for (u32 i = 0; i < count; i++) items[i]->F(v);
    }
    void Go(u8 v) {
        mad = v;
        for (u32 i = 0; i < count; i++) items[i]->F(v);
    }
    u32 N() const {
        return count;
    }
};

// --- 0x54D274: stores a flag, then passes it to every item; both through inline members
extern "C" void FUN_0054d274(O* o, u8 v) {
    o->S(v);
    for (u32 i = 0; i < o->N(); i++) o->At(i)->F(v);
}
struct Pq;
extern "C" Pq* FUN_00422ef0();
extern "C" int LoadWord_2fc(Pq*);
extern "C" int FUN_00592c30(int, int, int*, int);
extern "C" int FUN_0058fe18(Pq*, int);

// --- 0x3E7AA0: drops ids that are not in the queried list, search loop written out in the body
extern "C" void FUN_003e7aa0(int* a) { Pq* p = FUN_00422ef0(); int t = LoadWord_2fc(p); int b[0x158]; u32 n = FUN_00592c30(t, 0, b, 0x158);
    for (u32 i = 0; i < 0x440; i++) { if (a[i] == -1) continue; bool f = false; int k = FUN_0058fe18(p, a[i]); if (k && n) for (u32 j = 0; j < n; j++) if (b[j] == k) f = true; if (!f) a[i] = -1; } }
struct N {
    N* par;
    N* ch;
    N* nx;
};
static inline void Rm(N* p, N* n) {
    N* c = p->ch;
    if (c == n) {
        p->ch = n->nx;
        return;
    }
    while (c->nx != n) c = c->nx;
    c->nx = n->nx;
}
static inline void Aq(N* q, N* n) {
    n->par = q;
    N* c = q->ch;
    if (!c) {
        q->ch = n;
        return;
    }
    while (c->nx) c = c->nx;
    c->nx = n;
}

// --- 0x56BA20: moves a tree node to another parent; both list walks in inline helpers with early return
extern "C" void FUN_0056ba20(N* n, N* q) { if (n->par == q) return; N* p = n->par; if (p) { Rm(p, n); n->nx = 0; n->par = 0; }
    if (q) Aq(q, n); }
struct A {
    char p[0xb24];
    bool on;
    char q[3];
    bool w;
    char r[0xb44-0xb29];
    int m;
    char s[0x31a5-0xb48];
    bool k;
};
struct B {
    char p[0xb2c];
    bool on;
    char q;
    bool w;
    char s[0x50e9-0xb2f];
    bool k;
    char t[2];
    int m;
};
struct GA {
    char p[0x33fcc];
    A* a;
};
struct GB {
    char p[0x33f10];
    B* b;
};
extern GA* DAT_006fde94;
extern GB* DAT_006fdcac;
template <class T> static inline bool Bs(T* a) {
    return a->k || (a->w && a->m);
}

// --- 0x458BE8: tells whether the active battle or field scene is currently blocked by a running event
extern "C" bool FUN_00458be8() {
    bool r = false;
    GA* g = DAT_006fde94;
    if (g && g->a && g->a->on) {
        if (Bs(g->a)) r = true;
    }
    else {
        GB* h = DAT_006fdcac;
        if (h && h->b && h->b->on) if (Bs(h->b)) r = true;
    }
    return r;
}
extern "C" char* FUN_00100330(const char*, int);
extern "C" const u8** FUN_002febb8();
extern "C" int FUN_00102bb8(int);
static inline bool Up(int c) {
    return ((*FUN_002febb8())[c] & 0x10) != 0;
}
static inline char Lo(char c) {
    return FUN_00102bb8(c);
}

// --- 0x495EC0: extracts the lower-cased base name (no folder, no extension) from a path
extern "C" void FUN_00495ec0(const char* path, char* o_) {
    char* out = o_;
    const char* p = FUN_00100330(path, '/');
    if (p) path = p + 1;
    signed char c;
    while ((c = *path) != 0 && c != '.') {
        if (Up(c)) {
            path++;
            *out++ = Lo(c);
        }
        else {
            path++;
            *out++ = c;
        }
    }
    *out = 0;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct VT4c6f4;
typedef struct Att4c6f4 {
    u8 p0[0x3dc];
    u8 b3dc;
}
Att4c6f4;
typedef struct Obj4c6f4 {
    struct VT4c6f4* vt;
    u8 p4[0x1a8 - 4];
    u32 f1a8;
    int f1ac;
    u8 b1b0;
    u8 p1b1[0x4c4 - 0x1b1];
    Att4c6f4* att[2];
    u8 p4cc[0x4e0 - 0x4cc];
    u8 b4e0;
    u8 p4e1[0x508 - 0x4e1];
    int f508;
    int f50c;
    int f510;
    int f514;
    int f518;
    int f51c;
    int f520;
    int f524;
    int f528;
}
Obj4c6f4;
typedef struct VT4c6f4 {
    u8 p[0xac];
    u32 (*vf)(Obj4c6f4*);
}
VT4c6f4;
typedef struct Cell4c6f4 {
    u8 p0[0x1a9];
    u8 b1a9;
}
Cell4c6f4;
typedef struct Glob4c6f4 {
    u8 p0[0x30];
    void* f30;
    void* f34;
}
Glob4c6f4;
extern Glob4c6f4 DAT_006fe8e4;
void FUN_0053f1ac(Obj4c6f4* o);
Obj4c6f4* FUN_0053bbd4(void* o);
void FUN_0054bcbc(Obj4c6f4* o);
Cell4c6f4* FUN_0054f324(Obj4c6f4* o, u32 k, u32 v);

// --- 0x54C6F4: clears the unit's pending event when it is no longer the active one, then writes its wait flag to the cell it stands on
void FUN_0054c6f4(Obj4c6f4* o) {
    u32 i;
    FUN_0053f1ac(o);
    if (DAT_006fe8e4.f30) {
        if (FUN_0053bbd4(DAT_006fe8e4.f30) != o && o->f508 != -1) {
            o->f50c = 0;
            o->f508 = -1;
            o->f510 = 0;
            o->f514 = 0;
            o->f518 = 0;
            o->f51c = 0;
            o->f520 = 0;
            o->f524 = 0;
            o->f528 = 0;
        }
    }
    FUN_0054bcbc(o);
    i = o->b4e0 & 8;
    if (i == IdR(0)) {
        do {
            if (o->att[i] && (o->att[i]->b3dc & 2)) return;
            i++;
        } while (i < 2);
        if (o->f1ac != -1) {
            Cell4c6f4* c = FUN_0054f324(o, o->f1a8, ((int (*)(Obj4c6f4*, int))o->vt->vf)(o, o->f1ac));
            if (c) c->b1a9 = o->b1b0;
            o->f1ac = -1;
            o->b1b0 = 0;
        }
    }
}
typedef unsigned short u16;
struct X {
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void Vis(int);
};
extern "C" X* FUN_0013cc54(void*, u32, int);
extern "C" void FUN_00100094(void*, int, const void*, ...);
extern "C" void FUN_003eca58(X*, u32, const void*);
extern const u16 DAT_003eb8a4[];
struct Tx {
    u16 b[20];
    void Pr(int a, int c, int d) {
        FUN_00100094(b, 20, DAT_003eb8a4, a, c, d);
    }
};
static inline void Pr(u16* b, int n, int a, int d) {
    FUN_00100094(b, n, DAT_003eb8a4, a, a, d);
}

// --- 0x3EAB34: shows a child node and sets its text from a printed two digit string
extern "C" void FUN_003eab34(void* r) {
    X* n = FUN_0013cc54(r, 0x838c2704, -1);
    n->Vis(1);
    Tx b;
    b.Pr(2, 2, 0);
    FUN_003eca58(n, 0xbe8381d5, b.b);
}
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
struct S {
    char p[0x8c0];
    V3 a;
    V3 b;
};
extern void* DAT_006fcea0;
extern "C" Ob* FUN_0041a3c0(void*, int);

// --- 0x466A70: puts the camera/scene object back at a stored position and rotation, or stores the current ones
extern "C" void FUN_00466a70(S* s, int b) {
    Ob* o = FUN_0041a3c0(DAT_006fcea0, -1);
    if (!o) return;
    if (b) {
        const V3& a = s->a;
        o->SetP(a);
        const V3& r = s->b;
        o->SetR(r);
    }
    else {
        V3* p = &o->pos;
        s->a = p[0];
        s->b = p[1];
    }
}
extern "C" float FUN_00110688(float, float);
struct Bx {
    float a, b, c, d;
};
struct Cf {
    char p[0x80];
    float f80;
};
struct G {
    char p[0x10c4];
    Cf c;
};
struct V2 {
    float x, y;
    V2(float a, float b) : x(a), y(b) {
    }
};
extern G* DAT_006fbeec;
extern "C" float FUN_00476a24(Ob*);
extern "C" void FUN_0049a97c(int, int, Ob*, int, float);
extern "C" Bx* FUN_0049a950(int*);
extern "C" void FUN_00477acc(Ob*, Bx*, int, float);

// --- 0x4CFD00: places a unit on a found line segment and turns it along the segment
extern "C" void FUN_004cfd00(void*, Ob* o, int c, int d, int e) {
    FUN_0049a97c(d, e, o, c, FUN_00476a24(o));
    int n = 0;
    Bx* b = FUN_0049a950(&n);
    Cf* q = &DAT_006fbeec->c;
    FUN_00477acc(o, b, n, q->f80);
    V2 a = *(V2*)b;
    float dx = b->c - a.x;
    float dy = b->d - a.y;
    float r = FUN_00110688(dx, dy) * 0.0245436933f;
    __schedule_barrier();
    o->SetRy(r);
}
