// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <new>
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
void* operator new(std::size_t size, Heap* heap) throw(std::bad_alloc);
struct Block38B3F4 {
    Block38B3F4();
    int w[0x54 / 4];
};
struct E6 {
    int a, b, c, d, e, f;
    void Z() {
        *this = E6();
    }
};
struct Tb {
    E6 a[5], b[5];
    Tb() {
        for (int i = 0; i < 5; i++) {
            a[i].Z();
            b[i].Z();
        }
    }
};
struct Part3C69F4 {
    Part3C69F4(Heap*);
    int w[0x3a0 / 4];
};
struct Pr {
    int a, b;
    Pr() : a(0), b(0) {
    }
};
struct T {
    Tb t;
    Part3C69F4 p;
    Block38B3F4 b;
    Pr pr;
    u32 n, half;
    int id[5];
    T(Heap* h) : p(h), n(0), half(0) {
        id[0] = -1;
        id[1] = -1;
        id[2] = -1;
        id[3] = -1;
        id[4] = -1;
    }
};
static inline T* Mk(Heap* h) {
    return new (h) T(h);
}
struct Q {
    char p[0x1a4];
    u32 n;
};
struct M {
    char p[0x2a14];
    void* m;
};
struct O {
    char p[0x18];
    M* m;
    int z;
    Heap* h;
    Q* q;
};
struct Ub {
    char p[0x31];
    u8 x31;
};
extern "C" Ub* FUN_00479a20();
extern "C" bool FUN_0048ac80(void*);
extern "C" void FUN_003f2948(O*, int, u8);
extern void* DAT_006fbeec;
extern T* DAT_006fdc1c;
extern "C" void FUN_003a252c(void*, int*);
extern "C" int LoadWord_20(Q*);
extern "C" int FUN_0036b6d0(Q*, u32);
extern "C" int FUN_0058fff4(void*, int);
extern "C" u32 FUN_0036b6e0(Q*);
extern "C" void FUN_003f2b68(O*, u32, int, Q*);
static inline void* Gm(O* o) {
    return o->m->m;
}
static inline void Lp(O* o, T* t, void* m) {
    for (u32 i = 0; i < o->q->n; i++) {
        int r = FUN_0058fff4(m, FUN_0036b6d0(o->q, i));
        if (r == -1) r = 0;
        t->id[i] = r;
    }
}
static inline void Fin(bool f, O* const& o, T* t) { u32 n = FUN_0036b6e0(o->q);
    t->n = n;
    t->half = n / 2;
    int* p = &t->pr.a;
    t->pr.b = n; if (!(f)) { FUN_003f2b68(o, 0x83780f86, 1, o->q); } else { { *p = n;
            FUN_003f2b68(o, 0x305a37bc, 1, o->q); } } }

// --- 0x3E5EF4: opens the trade page: when nothing is active, creates the page data (5 slots, all ids -1), fills the ids of the listed entries, stores count and half count and opens the right window; otherwise closes the page
extern "C" void FUN_003e5ef4(O* o_) {
    O* o = o_;
    if ((FUN_00479a20() && FUN_00479a20()->x31) || (DAT_006fbeec && FUN_0048ac80(DAT_006fbeec))) { FUN_003f2948(o, -1, 1); return; }
    T* t = Mk(o->h);
    DAT_006fdc1c = t;
    FUN_003a252c(&t->p, 0); int k = LoadWord_20(o->q); Lp(o, t, Gm(o));
    Fin(k == 0, o, t);
}
