// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
inline void* operator new(size_t, void* p) throw() {
    return p;
}
template <class T> static inline T Id(T x) {
    return x;
}
struct Heap;
void* operator new(size_t, Heap*);
struct Rs {
    u8 done;
    int r;
};
struct Dm {
    virtual void v0();
    virtual void del();
    virtual void v2();
    char p[0x1000 - 4];
    Rs s;
};
struct Pd {
    char p[0x5c];
    int k;
};
struct O {
    char p[0x1e];
    u8 b1e;
    char q[0xec - 0x1f];
    Dm* d;
    int f0;
    int kind;
    int wait;
    u8 made, shown;
};
struct Gm {
    char p[0x6ac];
    u32 fl;
};
struct Ga {
    char p[0x4778];
    u8 b4778;
};
struct Gb {
    char p[0x4988];
    char* q;
};
extern Gm* DAT_006fd854;
extern Ga* DAT_006fd7e8;
extern Gb* DAT_006fcdf4;
extern "C" Pd* FUN_00501eac(O*);
extern "C" Heap* FUN_00501e54(O*);
extern "C" Dm* FUN_003711a0(void*, Heap*, u32, void*, int);
extern "C" void FUN_00501934(Gm*, int);
extern "C" int FUN_005552f0(Ga*);
extern "C" void FUN_004074f4();
extern "C" int FUN_00422ef0();
extern "C" bool FUN_00429598(int);
extern "C" int FUN_0041ece8(int);
extern "C" void FUN_00420bd0(int);
extern "C" void FUN_00501fec(O*);
extern "C" void FUN_00502130(O*, int, int, int);
static inline int G1() {
    return FUN_00422ef0();
}
static inline int G2() {
    return FUN_00429598(G1());
}
static inline int G3() {
    return FUN_0041ece8(G2());
}
static inline void G4() {
    FUN_00420bd0(G3());
}
static inline void Mk(O* o, const int& one) { u32 id = 0xcca336d1;
    Ga* g = DAT_006fd7e8; if (g) { if (FUN_005552f0(g) == 0) id = 0xe0b19d16; else if (g->b4778) id = 0x3cb6f538; else id = 0xc38a745d; } if (o->kind == 0x1c || o->kind == 0x1d) id = 0xb6f5052b; Heap* h = FUN_00501e54(o);
    void* p = operator new(0x2a18, h);
    o->d = FUN_003711a0(p, FUN_00501e54(o), id, 0, one);
    FUN_004074f4();
    o->made = one; }

// --- 0x4FD8B8: update step: waits, creates the dialog once, shows it, then acts on its result; annealer text, contains three `__memory_changed()` in a row and Id()/IdR() wrappers (worth a tidy-up try)
extern "C" void FUN_004fd8b8(O* o) { if (o->b1e) return; int k = FUN_00501eac(o)->k;
    const int& one = 1; __memory_changed(); __memory_changed(); __memory_changed(); if (!((k & 15) == 0 || (k & 15) == 9 || (k & 15) == 6)) return; if (DAT_006fd854->fl & 0x400) { DAT_006fd854->fl &= ~0x400;
        FUN_00501934(DAT_006fd854, 1);
        o->wait = 8; return; } if (o->wait > 0) { o->wait--; return; }
    do { if (!o->made) { Mk(Id(o), Id(one)); return; } } while (0); if (!o->shown) { G4();
        o->shown = one; return; } if (!o->d) return; o->d->v2();
    Rs* s = &o->d->s; if (!s->done) return; int r = s->r;
    if (r == -1) FUN_00501fec(o); else { if (r == 0x24 || r == 0x13) r = AT(bool, DAT_006fcdf4->q, 0x35e0) ? 0x13 : 0x24; FUN_00502130(o, r, 0, 1); } }
