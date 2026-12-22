// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
extern char DAT_006dff68[];
extern "C" void FUN_005dba38(void*);
extern "C" void _ZN15EmptyDtor3033B8D1Ev(void*, void (*)(void*), void*);
extern int __dso_handle;
struct N {
    N* n;
    N* p;
};
struct L {
    N h;
    int c;
    void In() {
        h.n = &h;
        h.p = &h;
        c = 0;
    }
    void I2() {
        c = 0;
        h.p = &h;
        h.n = &h;
    }
    void I3() {
        h.p = &h;
        c = 0;
        h.n = &h;
    }
    void I4() {
        N* q = &h;
        q->p = q;
        c = 0;
        q->n = q;
    }
};
struct O {
    const void* vt;
    L l;
};
extern "C" O DAT_008845d8;

// --- 0x59ECAC: registers a static object with its destructor (third argument is &__dso_handle)
extern "C" void FUN_0059ecac() {
    O* o = &DAT_008845d8;
    o->vt = DAT_006dff68;
    o->l.I2();
    _ZN15EmptyDtor3033B8D1Ev(o, FUN_005dba38, &__dso_handle);
}
typedef unsigned int u32;
typedef unsigned int u32;
struct S {
    char p[0x64];
    int g;
};
struct H {
    int x[2];
    S* s;
};
struct Bs {
    int w[4];
};
struct A1 {
    int x;
};
struct B1 : A1, Bs {
};
extern "C" S* FUN_0013cc5c(S*, u32, int);
extern "C" B1* FUN_005526e0(S*);
extern "C" void FUN_0056ba20(Bs*, Bs*);
extern "C" bool FUN_001258e0(B1*, int, int);
extern "C" void FUN_0056b9cc(Bs*);
extern "C" void FUN_005398e8(B1*);
extern "C" void FUN_001257f4(B1*, int, int);
struct O2 {
    int x;
    H* h;
    char p[0x22c - 8];
    B1* t[0x50];
};
inline void Del(B1* const& n) { FUN_005398e8(n);
    __memory_changed(); }
inline bool Purge(O2* o) {
    for (u32 j = 0; j < 0x50; j++) {
        if (o->t[j] && FUN_001258e0(o->t[j], 1, 1)) {
            FUN_0056b9cc((Bs*)((char*)o->t[j] + 4));
            Del(o->t[j]);
            o->t[j] = 0;
        }
    }
    return false;
}
inline bool Put(O2* o, B1* n) {
    for (u32 i = 0; i < 0x50; i++) {
        if (!o->t[i]) {
            o->t[i] = n;
            FUN_001257f4(n, 0xa, 0);
            return true;
        }
    }
    Purge(o);
    return false;
}

// --- 0x3C636C: spawns an effect node and stores it in the first free slot of a table of 0x50, else purges finished ones
extern "C" bool FUN_003c636c(O2* o, int a) { S* s = o->h->s;
    s = FUN_0013cc5c(s, 0xd3dbb7b3, s->g);
    S* m = FUN_0013cc5c(s, 0x2f638a8f, a);
    S* k = FUN_0013cc5c(m, 0xec5cdf7e, a);
    B1* n = FUN_005526e0(k);
    FUN_0056ba20(n, (Bs*)((char*)m + 4)); return Put(o, n); }
struct X {
    char p[0x25f0];
    void* l;
    void* L() const {
        return l;
    }
};
struct B {
    char p[0x20];
    void* q;
};
extern void* DAT_006fbeec;
extern "C" X* FUN_0011eb10(void*);
extern "C" int FUN_0048d89c(void*);
extern "C" int FUN_00153680(void*, X*);
extern "C" int FUN_004900f4(void*, int);

// --- 0x477340: compares two characters through their link table: false when linked
extern "C" bool FUN_00477340(B* a, B* b) {
    void *q = b->q, *p = a->q;
    X* x = FUN_0011eb10(p);
    X* y = FUN_0011eb10(q);
    if (x && y && FUN_0048d89c(x->l)) {
        int i = FUN_00153680(DAT_006fbeec, y);
        if (i >= 0) {
            int k = i;
            if (FUN_004900f4(x->l, k)) return false;
        }
    }
    return true;
}
typedef unsigned short W;
extern void* DAT_006fe9b8;
extern "C" const W* FUN_00158ee0(void*, u32);
extern "C" int FUN_00100094(W*, u32, const W*, ...);
extern "C" void FUN_0013cbe0(void*, const W*, int, int);
struct T {
    void (**vt)(T*, int);
};

// --- 0x3EBA4C: picks one of three text layouts by the sign of a number and prints it as wide text
extern "C" void FUN_003eba4c(T* o, int n, int b, u32 key) {
    W s[0x20];
    void* g = DAT_006fe9b8;
    static const W D[] = {'%', 'd', 0};
    if (n == 0) {
        if (b) FUN_00100094(s, 0x20, (const W*)L"%ld", n);
        else FUN_00100094(s, 0x20, FUN_00158ee0(g, key));
    }
    else if (n > 0) FUN_00100094(s, 0x20, FUN_00158ee0(g, 0x2c3dee56), n);
    else FUN_00100094(s, 0x20, FUN_00158ee0(g, 0x4bc36efa), -n);
    FUN_0013cbe0(o, s, 1, 0);
    if (n != 0) o->vt[31](o, 0);
    else o->vt[31](o, 1);
}
typedef short s16;
extern "C" void FUN_004b0c08(void*);
struct T4 {
    char p[0x548];
    s16 s;
    int Get() const {
        return s;
    }
};
struct O4bc {
    char p[0x18];
    T4* t;
    int x;
    int v;
};
static inline int Gf(T4* const& t, const int& off) {
    return *(s16*)(off + (char*)t);
}

// --- 0x4BC3D8: base call, then reads a 16-bit value at +0x548 of a sub-object into a field
extern "C" void FUN_004bc3d8(O4bc* o) {
    FUN_004b0c08(o);
    o->v = Gf(o->t, 0x548);
}
typedef unsigned char u8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
void* operator new(size_t, Heap*);
extern "C" void* FUN_00491768(void* p, Heap* h);
extern "C" void* FUN_00109d98(void* p, int v);
extern "C" void Nop_Call(void* p);
struct Lst {
    Heap* heap;
    int a;
    int b;
};
struct Ob {
    u8 p0[4];
    Heap* heap;
    u8 p8[4];
    int fc;
    void* f10;
    u8 p14[0x300 - 0x14];
    Lst* l[2];
    u8 p308[4];
    u8 b30c;
};
static inline Lst* In(void* m, Heap* h) {
    Lst* p = (Lst*)m;
    p->heap = h;
    p->a = 0;
    p->b = 0;
    return p;
}
static inline void L2(Ob* o, u32 i) {
    if (!o->l[i]) o->l[i] = In(operator new(0xc, o->heap), o->heap);
}
static inline void T1(Ob* o, void* p) {
    o->f10 = p;
    if (!p) {
        o->f10 = FUN_00491768(operator new(0x28, o->heap), o->heap);
        FUN_00109d98(o->f10, 0);
        Nop_Call(o->f10);
        o->b30c |= 1;
    }
}

// --- 0x3870DC: stores the arguments and allocates the two list heads and the default object when missing
extern "C" void FUN_003870dc(Ob* o, int v, void* p) {
    o->fc = v;
    for (u32 i = 0; i < 2; i++) L2(o, i);
    T1(o, p);
}
extern int* DAT_006fd808;
extern "C" int HeapOfBlock(void*);
extern "C" void FUN_001570d0(int, void*);
static inline void De(void* p) {
    FUN_001570d0(HeapOfBlock(p), p);
}

// --- 0x4759DC: frees the global block through its owning heap (HeapOfBlock) and clears the pointer
extern "C" void FUN_004759dc() {
    De(DAT_006fd808);
    DAT_006fd808 = 0;
}
