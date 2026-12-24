// Game functions matched by hand (batch c17u, 2026-12-23, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
extern "C" void FUN_003006c8(void* p);
extern "C" void FUN_003011d8(void* p, void (*d)(void*));
extern "C" void FUN_005cc93c(void*);
extern "C" void FUN_001570d0(void* heap, void* p);
extern "C" void* HeapOfBlock(void* p);
extern "C" void FUN_0013a0b4(void* p);
struct H {
    void* p;
    char r[0xc];
    ~H() {
        if (p) {
            FUN_003006c8(p);
            p = 0;
        }
    }
};
struct H8 {
    char* p;
    char r[0xc];
    ~H8() {
        if (p) {
            FUN_003006c8(p - 8);
            p = 0;
        }
    }
};
struct HV {
    void* p;
    char r[0xc];
    ~HV() {
        if (p) {
            FUN_003011d8(p, FUN_005cc93c);
            p = 0;
        }
    }
};
static inline void Free(void* p) {
    FUN_001570d0(HeapOfBlock(p), p);
}
struct Nd {
    int c;
    Nd* p;
    Nd* l;
    Nd* r;
};
struct Bf {
    Bf* nx() const {
        return next;
    }
    Bf* next;
    int n;
    union {
        void* b;
        struct {
            void* b;
        }
        u;
    }
    ;
    void* g() const {
        return b;
    }
    void*& h() {
        return b;
    }
    void D() {
        Free(b);
    }
};
struct It {
    Nd* n;
    It(Nd* x) : n(x) {
    }
    It() {
    }
    It(const It& o) : n(o.n) {
    }
};
struct Mp;
extern "C" It FUN_005d6a78(Mp* m, const It& a, const It& b);
struct Mp { int a; Bf* bufs; Nd* fre; Nd* c; int d; Nd* hd; int n; int e;
    It begin() { return It(hd->l); } It end() { return It(hd); }
    void put(Nd* x) { x->r = fre; fre = x; }
    bool nz() { return bufs != 0; } Bf* gt() { return *(Bf* volatile*)&bufs; } void setb(Bf* x) { bufs = x; } static void MvC(Mp* m, Bf* t) { m->bufs = t->next; } void dea() { while (bufs) { Bf* t = *(Bf* volatile*)&bufs; setb(t->next); Free(t->g()); Free(t); } }
    ~Mp() { if (hd) { FUN_005d6a78(this, begin(), end()); put(hd); dea(); } } };
struct W {
    H a, b;
    HV c;
    H d;
    H e, f, g, h, i;
    Mp m;
    H j, k;
    H8 l;
    H n, o, p, q;
};
struct E18 {
    char p[0x18];
};
struct O {
    char p0[0x14];
    u32 n;
    E18* e;
    void* x1c[(0x1d4 - 0x1c) / 4];
    W* w;
    E18* E(u32 i) {
        return e + i;
    }
};

// --- 0x53570C: destroys the loader work object (0x1d4: 16 owned blocks, a vector and an rb-tree) and frees the per-slot entries
extern "C" void FUN_0053570c(O* o) {
    delete o->w;
    for (u32 i = 0; i < o->n; i++) { FUN_0013a0b4(&o->e[i]); void* x = o->e; Free(x); Free(o->x1c[i]); o->e = 0; }
    o->n = 0;
}
