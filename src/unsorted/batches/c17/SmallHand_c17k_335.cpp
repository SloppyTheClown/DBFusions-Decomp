// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" char* FUN_003033b8(void*);
extern "C" void FUN_003ed1c8(void*);
extern "C" void FUN_0037420c(void*, void*, int);
extern "C" void FUN_00373cc8(void*, int, void*, int);
extern "C" void* FUN_003f2f10(void*, u32);
extern "C" struct Ly* FUN_0013cc54(void*, u32, int);
extern "C" struct Ly* FUN_0054cd80(void*, u32, int);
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
static inline void Fill(Buf* b) {
    FUN_003ed1c8(b);
}
struct Fo {
    char p[0x60];
    float x60;
};
struct Rt {
    struct {
        void* e;
        char q[0x14];
    }
    a[9];
    int cur;
    void* Cur() {
        return a[cur].e;
    }
};
struct R6 {
    char p[0x430];
    Rt r;
};
extern R6* DAT_006fd868;
extern "C" int FUN_004f562c();
extern "C" u32 FUN_00594b4c(int);
extern "C" void FUN_004f5a50(int, u32, float, int, int, int);
extern "C" void FUN_004f563c(int, u32, float, int, int, int);
extern char* DAT_006fd7e8;
extern "C" Fo* FUN_00501ee8(void*);
extern "C" Fo* FUN_00501e7c(void*);
extern "C" void FUN_00501f20(void*);
static inline Fo* A(void* e) {
    return FUN_00501ee8(e);
}
static inline Fo* B(void* e) {
    return FUN_00501e7c(e);
}
static inline void P1(u32 id, int t, float v) {
    FUN_004f563c(FUN_004f562c(), id, v, t, -1, -1);
}
static inline void P0(u32 id, int t, float v) {
    FUN_004f5a50(FUN_004f562c(), id, v, t, -1, -1);
}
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
    int p[0x5b];
    u8 b170;
};
struct It {
    int p[2];
    Ly* f8;
    int q[0x43];
    u8 b118;
};
struct O { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(void*); virtual void v44(); virtual void v48(); virtual void v4c(); virtual int v50();
    char p[0x30]; int x34; char q[0x50]; Ly* x88; char q2[0x44ec-0x8c]; char m[0x60]; char m2[0x4860-0x454c]; It* x4860; Ly* x4864; int x4868, x486c, x4870, x4874; u8 x4878; };
extern "C" int FUN_003f2c04(O*);
extern "C" void FUN_003f48a0(O*, void*);
extern "C" bool FUN_00503c90(void*, int);
static inline void Sm(char* m, void* p) {
    FUN_0037420c(m, p, 0);
}

// --- 0x3A8B90: fills a scene's select panel (sister of 3c4c4c): jingle, layout nodes, parts buffer or saved record, cursor jump
extern "C" void FUN_003a8b90(O* o) { const float v = 1.0f; const u32 id = 0x9d58da6e; void* e; Fo* f; char* m; char** pg; if (o->x34 == -1) goto neg; if (FUN_00594b4c(FUN_004f562c()) != id) P0(id, 0, v); on:
    { void* a = FUN_003f2f10(o, 0x9c923779); o->v40(a); o->x4864 = FUN_0013cc54(a, 0x80caec45, -1); }
    { void* b = FUN_003f2f10(o, 0x895f72a4); o->x88 = FUN_0054cd80(b, 0xa, -1); o->x88->v38(0); Ly* k = FUN_0013cc54(b, 0x247da35f, -1); pg = &DAT_006fd7e8; if (*(u8*)(*pg + 0x2069) == 1) { goto S; neg: P1(id, 0x1f4, v); goto on; S: k->v38(0); } }
    { It* q = (It*)FUN_003f2f10(o, 0x1ed91fca); o->x4860 = q; if ((q->b118 & 4) && !(q->f8->b170 & 1)) { q->b118 &= ~4; o->x4860->f8->v38(1); } }
    Sm(o->m, o->x4860); m = o->m; o->x4870 = 0; o->x4874 = 0;
    if (FUN_003f2c04(o)) { FUN_003f48a0(o, o->m2); } else { Buf b; Fill(&b); FUN_00373cc8(m, 0, &b, 0); }
    { char* g = *pg; FUN_00503c90(g, o->v50()); } o->x4878 = 1;
    R6* g = DAT_006fd868; e = g->r.a[g->r.cur].e; if (FUN_00501ee8(e)->x60 > FUN_00501e7c(e)->x60) { f = A(e); goto T; } goto E;  E: f = B(e); T: if (f->x60 > 0.0f) FUN_00501f20(e); }
typedef signed char s8;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef signed char s8;
typedef signed char s8;
extern "C" float __sqrtf(float);
struct V { float x, y, z; V() {} V(float a, float b, float c) : x(a), y(b), z(c) {} V(const V& v) : x(v.x), y(v.y), z(v.z) {}  void Set(float a, float b, float c) { x = a; y = b; z = c; }
    bool Is(const V& o) const { return x == o.x && y == o.y && z == o.z; }
    float D() const { return x * x + y * y + z * z; } void Mul(float s) { x *= s; y *= s; z *= s; }
    void Mr(const float& s) { x *= s; y *= s; z *= s; } void Nrm() { float d = D(); if (d != 0.0f) { float l = 1.0f / __sqrtf(d); Mul(l); } } void Add(const V& o) { x += o.x; y += o.y; z += o.z; } };
struct Lk {
    Lk* prev;
    Lk* next;
    void Z() {
        prev = 0;
        next = 0;
    }
    void St(Lk* p, Lk* n) {
        next = n;
        prev = p;
    }
    void Sa(Lk* p) {
        prev = p;
    }
    void Sb(Lk* n) {
        next = n;
    }
    void Zn() {
        next = 0;
    }
    void Sr(Lk* const& p, Lk* const& n) {
        prev = p;
        next = n;
    }
    void Set(Lk* p, Lk* n) {
        prev = p;
        next = n;
    }
};
struct Gb {
    char p[0x28];
    Lk* head;
    Lk* tail;
    bool Emp() const {
        return head == 0;
    }
    void Pt(struct T* t);
    void K8(struct T* t);
    void K9(struct T* t, u8& s);
    void Push(Lk* n) {
        if (head == 0) {
            head = n;
            tail = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            tail->next = n;
            Lk* q = tail;
            n->Sa(q);
            q = 0;
            n->Sb(q);
            tail = n;
        }
    }
};
extern Gb* DAT_006fe81c;
extern int DAT_006fed9c;
extern int DAT_0077271c;
struct K {
    char p[0xc];
    int xc;
    float x10;
    char q[0x20 - 0x14];
    int x20;
    char r[0x34 - 0x24];
    u32 x34;
};
struct Tg {
    char p[0x3c];
    V v;
};
struct Eo {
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
    virtual int ve();
};
struct Mo;
extern "C" void FUN_0051beac(Mo*, int);
struct Mo {
    char p[0xa];
    u8 xa;
    void G3(float f, const int& n) {
        if (xa == 0) if (f >= (float)n) FUN_0051beac(this, 1);
    }
    void G4(const float& f, int n, int k) {
        if (xa) return;
        if (f < (float)n) return;
        FUN_0051beac(this, k);
    }
    void G5(int n, float f) {
        if (xa == 0) if (f >= (float)n) FUN_0051beac(this, 1);
    }
    void G2(float f, int n) {
        if (xa == 0 && f >= (float)n) FUN_0051beac(this, 1);
    }
    void Go(const float& f, const int& n) {
        if (xa == 0) if (f >= (float)n) FUN_0051beac(this, 1);
    }
};
static void St(Mo* m, float f, int n) {
    if (m->xa == 0 && f >= (float)n) FUN_0051beac(m, 1);
}
struct T { char p[0x28]; V pos, rot; char p0[0xf4 - 0x40]; union { u32 fl; struct { u32 fa : 3, fb : 3, fc : 26; } fb; }; char p1[0x124 - 0xf8]; Lk k; char p2[0x138 - 0x12c]; Tg* x138; char p3[0x158 - 0x13c]; union { u8 st; struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 5; } sb; }; char p4[0x164 - 0x159]; V dir; float x170; int x174; u8 x178; Eo* x17c; char p5[0x1a4 - 0x180]; float x1a4; char p6[0x1e0 - 0x1a8]; K* x1e0; char p7[0x254 - 0x1e4]; Mo* x254; void* x258; s8 x25c, x25d, x25e;
    static void Or(u32& f, u32 b) { f |= b; } static void Or8(u8& f, u32 b) { f = f | b; } void R3(float a, float b, float c) { if (!(rot.x == a && rot.y == b && rot.z == c)) { rot.x = a; rot.y = b; rot.z = c; fl |= 0x38; } } void R4(float a, float b, float c) { if (rot.x != a || rot.y != b || rot.z != c) { rot.Set(a, b, c); fl |= 0x38; } } void R5(float a, float b, float c) { Rot(V(a, b, c)); } void R7(const float& a, const float& b) { Rot(V(a, b, 0.0f)); } void R8(const float& a, const float& b) { float z = 0.0f; if (!(rot.x == a && rot.y == b && rot.z == z)) { rot.x = a; rot.y = b; rot.z = z; Or(fl, 0x38); } } void R9(float a, float b, float c) { if (rot.x == a) if (rot.y == b) if (rot.z == c) return; rot.Set(a, b, c); Or(fl, 0x38); } void Ra(const float& a, const float& b, const float& c) { Rot(V(a, b, c)); } void Rb(float a, float b, float c) { V v(a, b, c); Rot(v); } void R6(float a, float b) { Rot(V(a, b, 0.0f)); } void Rot(const V& v) { if (!rot.Is(v)) { rot = v; Or(fl, 0x38); } } void Gx() { int n = x1e0->x20; if (n > 0) x254->Go(x170, n); } void Gy(int n) { if (n > 0) x254->Go(x170, n); } void Gz(const int& n) { if (n > 0) if (x254->xa == 0) if (x170 >= (float)n) FUN_0051beac(x254, 1); } void Mk3() { if (!(st & 6)) { DAT_006fe81c->Push(&k); st |= 4; } } void Up2() { if (fl & 0x38) Mk3(); } void Up3() { if (fl & 0x38) if (!(st & 6)) { DAT_006fe81c->Push(&k); st |= 4; } } void J1b() { if (!(st & 6)) { T* u = this; In(u); } } Lk* Nn() { return &k; } static void In(T* t) { DAT_006fe81c->Push(&t->k); t->st |= 4; } void U4() { if (fl & 0x38) if (!(st & 6)) In(this); } void In2() { DAT_006fe81c->Push(&k); st |= 4; } void U5() { if (fl & 0x38) if (!(st & 6)) In2(); } static void Mk4(T* t) { if (!(t->st & 6)) { DAT_006fe81c->Push(&t->k); Or8(t->st, 4); } } void U6() { if (fl & 0x38) Mk4(this); } static void U7(T* t) { if (t->fl & 0x38) Mk(t); } void I1() { In(this); } void I2() { Pq(this); st |= 4; } static void Pq(T* u) { DAT_006fe81c->Push(&u->k); } void I3() { Ad(DAT_006fe81c, this); Or8(st, 4); } static void Ad(Gb* g, T* u) { g->Push(&u->k); } static u8 Sr(T* u) { DAT_006fe81c->Push(&u->k); return u->st | 4; } void I4() { st = Sr(this); } void K1() { u8 s = st; T* u = this; if (s & 6) return; DAT_006fe81c->Push(&u->k); st = u->st | 4; } void K2() { T* u = this; if (st & 6) return; DAT_006fe81c->Push(&u->k); st = u->st | 4; } void K3() { T* const& u = this; if (!(st & 6)) { DAT_006fe81c->Push(&u->k); st |= 4; } } void K4(u8 s) { if (!(s & 6)) { DAT_006fe81c->Push(&k); st |= 4; } } bool Ck() const { return (st & 6) != 0; } static u8 Sa(T* u) { DAT_006fe81c->Push(&u->k); u8 z = u->st; z |= 4; return z; } static u8 Sb(T* u) { DAT_006fe81c->Push(&u->k); u8 z = u->st; return z; } static u8 Sc(T* u) { DAT_006fe81c->Push(&u->k); u8 z = u->st; return z | 4; } static u8 Sd(T* u) { u8 z = Sb(u); z |= 4; return z; } static void Se(T* u) { DAT_006fe81c->Push(&u->k); } u8 Gs() const { return st; } void Ss(u8 z) { st = z; } static u8& Rf(T* u) { return u->st; } void Ka() { if (!(fl & 0x38)) return; T* u = this; if (!Ck()) { DAT_006fe81c->Push(&u->k); u8 z = *(volatile u8*)&u->st; z |= 4; st = z; } } void Kb() { if (!Ck()) { T* u = this; DAT_006fe81c->Push(&u->k); u->St4(); } } void St4() { st |= 4; } void Kc() { if (Ck()) return; I1(); } void Kd() { T* u = this; if (!Ck()) { DAT_006fe81c->Push(&u->k); St4(); } } void J1() { if (!(st & 6)) I1(); } void J2() { if (!(st & 6)) In(this); } void J3() { if (!(st & 6)) st = Sr(this); } void J4() { if (!(st & 6)) I2(); } void J5() { if (fl & 0x38) if (!(st & 6)) I1(); } static void J6(T* t) { if (!(t->st & 6)) In(t); } static void Mk(T* t) {  if (!(t->st & 6)) { DAT_006fe81c->Push(&t->k); t->st |= 4; } } void Upd() { if (fl & 0x38) Mk(this); } };
inline void Gb::K8(T* u) {
    if (!(u->st & 6)) {
        Push(&u->k);
        u->st |= 4;
    }
}
inline void Gb::K9(T* u, u8& s) {
    if (!(s & 6)) {
        Push(&u->k);
        s = u->st | 4;
    }
}
inline void Gb::Pt(T* t) {
    Push(&t->k);
}
extern "C" void FUN_00406f98(const V*, float*, float*);
extern "C" void FUN_0051beac(Mo*, int);
extern "C" int FUN_005946d8(Eo*);
extern "C" u8 FUN_0055ece4(int*, int);
extern "C" void FUN_00406b2c(T*, int);

// --- 0x406040: per-frame move of a flying effect: normalise dir, step by speed, set rotation, relink node, end test
extern "C" void FUN_00406040(T* t) { V d = t->dir;
    d.Nrm();
    d.Mr(t->x1e0->x10 * t->x1a4 * (1.0f / 30.0f));
    t->x138->v.Add(d);
    if (t->x1e0->x10 > 0.0f && !(t->x1e0->x34 & 2)) { float b, a;
        FUN_00406f98(&d, IdR(&b), IdR(&a));
        t->R5(b, a, 0.0f); t->Ka(); }
    t->x170 += (float)(u32)(60 / DAT_006fed9c) * t->x1a4;
    const int& n = t->x1e0->x20; if (n > 0) t->x254->Go(t->x170, n);
    if ((t->x1e0->x34 & 0x10) && t->x17c && !t->x17c->ve() && FUN_005946d8(t->x17c)) { t->x178 = 1; }
    else if ((int)t->x170 < t->x1e0->xc) { u32 f = t->x1e0->x34; if (!((f & 1) && t->x25c)) { if (!(f & 4)) return; if (IdR(FUN_0055ece4(&DAT_0077271c, t->x174)) != 0) return; } }
    t->x25d = 1; if (!t->x25e) FUN_00406b2c(t, 0); }
extern "C" void* DAT_006fced8;
struct Pr436410 {
    u8 p0[0x70];
    int f70;
    u8 p74[0x3c];
    int fb0;
};
struct Hk436410 {
    u8 p0[0x14];
    Pr436410* pr;
};
struct Rec436410 {
    int a;
    void* b;
};
extern "C" void* DAT_006fd740;
extern "C" int FUN_00466724(void* p);
extern "C" int FUN_00431420(Hk436410* t, int a);
extern "C" int FUN_00458b60(void* g);
extern "C" int FUN_00458b28(void* g);
extern "C" void* FUN_00430028(Hk436410* t, int a, int b, int c, int d, int e);
extern "C" int FUN_00454d68(void* g);
extern "C" void FUN_004f2748(int x);
extern "C" void FUN_00431064(Hk436410* t, void* e);
static inline void Part0_436410(Pr436410* pr, Hk436410* t) {
    u8* const& w = (u8*)DAT_006fced8;
    __memory_changed();
    Rec436410* r = (Rec436410*)(w + 0xa68);
    int n = pr->fb0;
    r->a = n + 1;
    r->b = t;
    if (pr->f70 != 0 && pr->f70 != -0xb2420df) {
        int x = FUN_00454d68(w);
        if (x != 0) FUN_004f2748(x);
    }
}

// --- 0x436410
extern "C" int FUN_00436410(Hk436410* t, int a, int b) {
    Pr436410* pr = t->pr;
    void* g = DAT_006fced8;
    int zero = 0;
    if (!(DAT_006fd740 != 0 && FUN_00466724(DAT_006fd740) != 0)) {
        if (FUN_00431420(t, 0) == 0) return zero;
        if (FUN_00458b60(g) != 0) return zero;
        if (!(FUN_00458b28(g) != 0)) {
            void* e = FUN_00430028(t, a, b, 0, 0, 0);
            if (e != 0) { if (pr != 0) {
                    Part0_436410(pr, t);
                    FUN_00431064(t, e);
                } }
            return zero;
        } return zero; } return zero;}
struct Blk4d30c {
    int f0;
    u8 p4[0x54];
    u8 b58;
};
struct Row4d30c {
    u8 p0[0x14];
    Heap* h14;
    u8 p18[0x250 - 0x18];
    Blk4d30c* f250;
};
struct Obj4d30c {
    u8 p0[0x1a8];
    Row4d30c** a1a8;
    u32 n1ac;
};
extern "C" void __aeabi_memclr(void* p, unsigned int n);
static inline void Part0_54d30c(Row4d30c* const& row, int const& idx, int flag) {
    if (flag == 0) {
        if (((Row4d30c*)((u8*)row + idx * 4))->f250) {
            delete ((Row4d30c*)((u8*)row + idx * 4))->f250;
            ((Row4d30c*)((u8*)row + idx * 4))->f250 = 0;
        }
    } else {
        if (((Row4d30c*)((u8*)row + idx * 4))->f250 == 0) {
            Blk4d30c* b = (Blk4d30c*)operator new(0x5c, row->h14);
            ((Row4d30c*)((u8*)row + idx * 4))->f250 = b;
            __aeabi_memclr(b, 0x5c);
        }
        ((Row4d30c*)((u8*)row + idx * 4))->f250->f0 = flag;
        ((Row4d30c*)((u8*)row + idx * 4))->f250->b58 |= 1;
    }
}

// --- 0x54D30C
extern "C" void FUN_0054d30c(Obj4d30c* o, int idx_, int flag) {
    Row4d30c* row;
    int idx = idx_;
    for (u32 i = 0; i < o->n1ac; i++) {
        row = o->a1a8[i];
        Part0_54d30c(row, idx, flag);
    }
}
struct Blk4d3b4 {
    int f0;
    u8 p4[0x54];
    u8 b58;
};
struct Row4d3b4 {
    u8 p0[0x14];
    Heap* h14;
    u8 p18[0x21c - 0x18];
    Blk4d3b4* f21c;
};
struct Obj4d3b4 {
    u8 p0[0x1a8];
    Row4d3b4** a1a8;
    u32 n1ac;
};
static inline void Part0_54d3b4(int idx, Obj4d3b4* const& o, Blk4d3b4*& b, u32 i, int flag) {
    Row4d3b4* row = o->a1a8[i];
    if (flag == 0) {
        if (((Row4d3b4*)((u8*)row + idx * 4))->f21c) {
            delete ((Row4d3b4*)((u8*)row + idx * 4))->f21c;
            ((Row4d3b4*)((u8*)row + idx * 4))->f21c = 0;
        }
    } else {
        if (((Row4d3b4*)((u8*)row + idx * 4))->f21c == 0) {
            b = (Blk4d3b4*)operator new(0x5c, row->h14);
            ((Row4d3b4*)((u8*)row + idx * 4))->f21c = b;
            __aeabi_memclr(b, 0x5c);
        }
        ((Row4d3b4*)((u8*)row + idx * 4))->f21c->f0 = flag;
        ((Row4d3b4*)((u8*)row + idx * 4))->f21c->b58 |= 1;
    } __memory_changed();
}
static inline void Part1_54d3b4(int& idx_, int const& flag, Obj4d3b4*& o) {
    Blk4d3b4* b;
    int idx = idx_;
    for (u32 i = 0; i < o->n1ac; i++) {
        Part0_54d3b4(idx, o, b, i, flag); __memory_changed(); __memory_changed();
    }
}

// --- 0x54D3B4
extern "C" void FUN_0054d3b4(Obj4d3b4* o, int idx_, int flag) {
    Part1_54d3b4(idx_, flag, o);
}
template <class T> static inline T Id(T x) { int rv = x;
    return rv; }
struct E39c444 {
    u32 handle;
    u32 owner;
    u32 flags;
    char key[0x40];
    int countdown;
};
struct C39c444 {
    void* vtable;
    int m4;
    u32 count;
    E39c444* entries;
};
extern void* DAT_006fef00;
extern "C" char* FUN_001534a0();
extern "C" bool FUN_00303144(char* name, char* key);
extern "C" u32 FUN_001244e8(void* mgr, char* name, int a);
extern "C" void FUN_001562f0(void* mgr, u32 handle);
extern "C" u32 FUN_00124574(void* mgr, char* name, int a, int b);
extern "C" void FUN_00300660(char* dst, char* src);

// --- 0x39C444
extern "C" void FUN_0039c444(C39c444* o, char* name, u32 mask, int reload) {
    name = FUN_001534a0();
    u32 i; for (i = 0; i < o->count; i++) {
        if (Id(FUN_00303144(name, o->entries[i].key)) == 0) {
            o->entries[i].flags |= mask;
            o->entries[i].countdown++;
            return;
        }
    }
    void** pm = (void**)&DAT_006fef00;
    for (u32 i = 0; i < o->count; i++) {
        if (o->entries[i].key[0] == 0 && o->entries[i].owner == 0) {
            void* mgr = *pm;
            if (Id(reload)) {
                u32 old = FUN_001244e8(mgr, name, 0);
                if (old != 0) FUN_001562f0(mgr, Id(Id(old)));
            }
            o->entries[i].handle = FUN_00124574(mgr, name, 1, o->m4);
            o->entries[i].owner = 0;
            o->entries[i].flags = mask;
            o->entries[i].countdown = 1;
            FUN_00300660(o->entries[i].key, name);
            return;
        }
    }
}
struct Slot7db8 {
    u8 pad00[0x38];
    int key;
};
struct Tail7db8 {
    u8 pad00[0x1ac];
    Slot7db8* slot[10];
};
struct Pool7db8 {
    u8 pad00[0x8000];
    Tail7db8 t;
};
extern "C" void* FUN_0017047c(int k);
extern "C" int FUN_0058a318(void* p, int i);
extern "C" void FUN_003bf990(Slot7db8* s, int k);
static inline void Part2_397db8(int j, int& flag, int k) {
    if (flag == -1 && k == 0) flag = j;
}

// --- 0x397DB8
extern "C" void FUN_00397db8(Pool7db8* o, int key, int flag) {
    if (key == 0) return;
    if (flag != 0) {
        int i;
        for (i = 0; i < 0x36; i++) {
            if (FUN_0058a318(FUN_0017047c(key), i & 0xff) != 0) goto found;
        }
        return;
    }
    found:
    flag = -1;
    for (int j = 0; j < 10; j++) {
        Slot7db8* s = o->t.slot[j];
        if (s != 0) {
            int k = s->key;
            if (k == key) return;
            do { Part2_397db8(j, flag, k); } while (0);
        }
    }
    if (flag < 0) return;
    FUN_003bf990(o->t.slot[flag], key);
}
struct Slot57f4 {
    int v;
};
struct O57f4 {
    u8 p0[0x318];
    int* t318;
    int* t31c;
    int w320;
    u32 n324;
    int* t328;
    int* t32c;
    int w330;
    u32 n334;
    u8 p338[0x740 - 0x338];
    Slot57f4 s740;
    u8 p744[0x7e8 - 0x744];
    Slot57f4 s7e8;
};
extern "C" int* FUN_0011a558(int sz, int a);
extern "C" void FUN_00423a44(O57f4* o, int kind, int v, int a, int x, int y);
static inline void Part0_4257f4(int a, O57f4* o) {
    if (o->t318 == 0) {
        o->w320 = 0;
        o->n324 = 1;
        o->t318 = FUN_0011a558(4, a);
        o->t31c = FUN_0011a558(o->n324 << 2, a);
        for (u32 i = 0; i < o->n324; i++) {
            Slot57f4* s = (i == 0) ? &o->s740 : 0;
            FUN_00423a44(o, 3, s->v, a, 0, 0);
        }
    }
    if (o->t328 == 0) {
        o->n334 = 1;
        o->w330 = 0;
        o->t328 = FUN_0011a558(IdR(4), a);
        o->t32c = FUN_0011a558(o->n334 << 2, a);
        for (u32 i = 0; i < o->n334; i++) {
            Slot57f4* s = (i == 0) ? &o->s7e8 : 0; __schedule_barrier();
            FUN_00423a44(o, 4, s->v, a, 0, 0);
        }
    }
}
static inline void Part1_4257f4(int a, O57f4*& o) {
    Part0_4257f4(a, o);
}

// --- 0x4257F4
extern "C" void FUN_004257f4(O57f4* o, int a) {
    Part1_4257f4(a, o);
}
