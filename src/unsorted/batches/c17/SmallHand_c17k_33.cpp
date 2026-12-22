// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
extern "C" u32 LoadWord_2c(void*);
extern "C" bool FUN_00592e1c(void*, int);
extern "C" void FUN_004c405c(void*);
extern "C" void* FUN_004c4040(void*, int);
extern "C" void FUN_004a9d70(void*, void*, int, void*, int, int, int);
extern void* DAT_006fbf7c;
extern "C" void Nop_Call(...);
struct Q {
    int w[11];
    u32 n;
    Q() {
        FUN_004c405c(this);
    }
    ~Q() {
        Nop_Call(this);
    }
    void* At(int i) {
        return FUN_004c4040(this, i);
    }
    u32 N() {
        return LoadWord_2c(this);
    }
};
inline bool Is(void* e) {
    return FUN_00592e1c(e, 1);
}

// --- 0x4C7224: sums or tests a list through its out-of-line count getter
extern "C" float FUN_004c7224(void* o, int b) {
    float f = 1.0f;
    if (FUN_00592e1c(o, 1)) f = 0.1f;
    else {
        Q q;
        FUN_004a9d70(DAT_006fbf7c, o, b, &q, 0, 0, 0);
        for (u32 i = 0; i < q.N(); i++) {
            if (Is(q.At(i))) {
                f = 0.25f;
                break;
            }
        }
    }
    return f;
}
struct Slot {
    char p[0xc];
    int key;
    int q[2];
    char v[0x218 - 0x18];
};
struct Gl {
    char p[0xe04];
    Slot* e;
    u32 n;
};
struct V4 {
    int x, y, z, w;
};
struct O {
    char p[0xc];
    u32 fl;
    char p1[4];
    float x14;
    char p2[0x1a4];
    int n;
    int m;
    int* k;
    char p3[0x28];
    V4 v;
};
extern "C" Gl DAT_0077271c;
inline Gl* I() {
    return &DAT_0077271c;
}
static inline O* Find(Gl* o, int k) {
    if (!k) return 0;
    u32 i = (o->n - 1) & k;
    if (o->e[i].key == k) return (O*)o->e[i].v;
    return 0;
}

// --- 0x5603A8: clamps a 0..1 value, stores it and passes it to the linked objects
extern "C" void FUN_005603a8(O* o, float f) {
    f = f >= 1.0f ? 1.0f : f;
    f = f < 0.0f ? 0.0f : f;
    o->x14 = f;
    int n = o->n;
    if (n > 0) {
        int j;
        for (j = 0; j < o->m; ++j) {
            int k = o->k[j];
            O* c = Find(I(), k);
            if (c) {
                FUN_005603a8(c, o->x14);
                if (--n == 0) break;
            }
        }
    }
}
template <class T> static inline T Id(T x) {
    return x;
}
extern "C" void* FUN_0041ece8();
extern "C" u32 FUN_0058ec2c(void*, int);
extern "C" int FUN_0058cf8c(void*);
extern "C" int* FUN_0058eb68(void*, u32, int);
extern "C" bool FUN_00590d40(int, int);
extern "C" bool FUN_00590d6c(int, int);
extern "C" int FUN_00590c34(int, int);

// --- 0x3D7C48: walks the entries of a kind and keeps the unlocked ones
extern "C" int FUN_003d7c48(int id, bool* out) { void* a = FUN_0041ece8();
    u32 n = FUN_0058ec2c(a, id);
    int c = 0;
    int m = FUN_0058cf8c(FUN_0041ece8());
    bool f = false; for (u32 i = 0; i < n; i++) { int* s = FUN_0058eb68(a, i, id); if (s ) { int m2 = FUN_0058cf8c(FUN_0041ece8()); if (Id(FUN_00590d40(m2, *s)) == 0 || FUN_00590d6c(m2, *s)) continue; if (FUN_00590c34(m, *s)) f = true; c++; } } if (out) *out = f; return c; }
typedef unsigned char u8;
struct Link {
    Link* prev;
    Link* next;
};
struct It;
struct List { Link* head; Link* tail; static Link* LinkOf(It* i) { return (Link*)((unsigned int)i + 4); } static void SetNext(Link* l, Link* n) { l->next = n; } static void SetPrev(Link* l, Link* n) { l->prev = n; }
    void Remove(It* i) { Link* l = LinkOf(i); if (l->prev) l->prev->next = l->next; else head = l->next; if (l->next) l->next->prev = l->prev; else tail = l->prev; }
    void PushBack(It* i) { Link* l = LinkOf(i); if (!head) { head = l; tail = l; SetPrev(l, 0); SetNext(l, 0); } else { SetNext(tail, l); SetPrev(l, tail); SetNext(l, 0); tail = l; } } };
struct Pool {
    int w0;
    List used;
    List freed;
};
struct It {
    int w0;
    Link link;
    char pc[0x11];
    u8 st;
    char q[0x26];
    u8 fl;
};
struct Big {
    char p[0x30];
    Pool pool;
};
extern "C" Big* DAT_006fe81c;
inline Pool* Gp() {
    return &DAT_006fe81c->pool;
}
inline void Rel(It* o, Pool* p) {
    if (o->st == 1) {
        p->used.Remove(o);
        p->freed.PushBack(o);
        o->st = 2;
    }
}

// --- 0x5180D4: sets flag 1 of a node and moves it from its list to the freed list
extern "C" void FUN_005180d4(It* o) {
    if (o->fl & 1) return;
    o->fl |= 1;
    if (o->fl & 2) return;
    Pool* p = Gp();
    Rel(o, p);
}

// --- 0x5178C0: sets flag 2 of a node and moves it from its list to the freed list
extern "C" void FUN_005178c0(It* o) {
    if (o->fl & 2) return;
    o->fl |= 2;
    if (o->fl & 1) return;
    Pool* p = Gp();
    Rel(o, p);
}
struct H {
    int a;
    struct {
        int a, b;
        int c;
    }
    * b;
    char p[0x394];
    u32 n;
};
struct W {
    char p[0x214];
    u8 fl;
};
extern "C" int FUN_0013cc54(void*, u32, int);
extern "C" int FUN_0013cc5c(int, u32, int);
static inline void SetBit(W* n, u32 v) {
    if (n) n->fl = (n->fl & ~1) | v;
}

// --- 0x3C65BC: sets a flag bit in every entry of a layout group
extern "C" void FUN_003c65bc(H* o, bool f) {
    for (u32 i = 0; i < o->n; i++) {
        int x = FUN_0013cc54(o->b, 0x82a2a7d7, -1);
        if (x == 0) x = o->b->c;
        SetBit((W*)FUN_0013cc5c((int)FUN_0013cc5c(x, 0x2f638a8f, i), 0x16dd9ce5, i), f);
    }
}
struct A {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual int Is();
};
struct L {
    L* up;
    L* child;
    L* next;
};
struct N : A, L {
    char p[0x1a8];
    int x1b8, x1bc;
    N* C() {
        return static_cast<N*>(child);
    }
    N* Nx() {
        return static_cast<N*>(next);
    }
};

// --- 0x550F98: sets two values on a node and all its children
extern "C" void FUN_00550f98(N* n, int a, int b) {
    if (n->Is()) {
        n->x1bc = b;
        n->x1b8 = a;
    }
    N* c = n->C();
    if (!c) return;
    FUN_00550f98(c, a, b);
    for (c = c->Nx(); c; c = c->Nx()) FUN_00550f98(c, a, b);
}
typedef short s16;
struct G {
    int p[9];
    void* fn;
    s16 st;
    u8 on;
    int h;
    u32 a;
    u32 n;
};
extern "C" int FUN_00124698(int, int);
extern "C" u32 FUN_001245ac(int, int, int);
extern "C" int FUN_001188b0(int, int);
extern int DAT_006fef00;
extern G* DAT_006fd724;
extern "C" void FUN_004614fc();

// --- 0x461434: steps the streamed sound: length first, then playback
extern "C" void FUN_00461434() { G* g = DAT_006fd724; switch (g->st) { case 0: if (g->h) { bool z = FUN_001188b0(DAT_006fef00, g->h) == 0; __memory_changed(); if (z && g->h) break; } g->st++; break;
    case 1: { int r = FUN_00124698(DAT_006fef00, g->h); if (r != 0 && r != -1) { g->n = (u32)r / 48; g->a = FUN_001245ac(DAT_006fef00, g->h, 0); } g->st = 0; g->fn = (void*)FUN_004614fc; g->on = 1; break; } } }
typedef signed char s8;
struct E {
    char p[0x14c];
};
struct R {
    int p[5];
    int x14;
};
struct T {
    char p[0xb7c];
    s8 a[4];
    s8 b[4];
    E e[4];
    bool On(u32 i) {
        return b[i] && a[i];
    }
    E* G(u32 i) {
        return &e[i];
    }
};
struct S {
    int a;
    T* t;
};
extern "C" R* FUN_0016c440();
extern "C" void FUN_00113e84(int);
extern "C" void FUN_0010dbe0(void*, int);
extern S DAT_006fdfd4;

// --- 0x3D8E34: updates the entries that are both used and shown
extern "C" void FUN_003d8e34() {
    FUN_00113e84(FUN_0016c440()->x14);
    for (u32 i = 0; i < 4; i++) {
        T* t = DAT_006fdfd4.t;
        if (t->On(i)) FUN_0010dbe0(t->G(i), 5);
    }
    FUN_00113e84(FUN_0016c440()->x14);
    for (u32 i = 0; i < 4; i++) {
        T* t = DAT_006fdfd4.t;
        if (t->On(i)) FUN_0010dbe0(t->G(i), 2);
    }
}

// --- 0x568564: copies a colour, sets its flag and passes it to the linked objects
extern "C" void FUN_00568564(O* o, const V4* v) { o->v.x = v->x;
    o->v.y = v->y;
    o->v.z = v->z;
    o->v.w = v->w;
    o->fl |= 0x20000000;
    int n = o->n; if (n > 0) { int i = 0; while (i < o->m) { O* c = Find(I(), o->k[i]); if (c) { FUN_00568564(c, v); if (Id(--n) == 0) break; } i++; } } }
