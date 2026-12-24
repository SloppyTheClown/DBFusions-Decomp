// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
extern "C" void* FUN_003033b8(void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void FUN_003006c8(void*);
extern void* DAT_006fef00;
struct D1 {
    char c[0x14c];
    ~D1() {
        FUN_003033b8(this);
    }
};
struct L4 {
    D1** a;
    void** b;
    D1** c;
    D1** d;
    u32 n, cap;
};
struct L2 {
    D1** a;
    void** b;
    u32 n, cap;
};
struct O {
    int f0;
    void* tex[27];
    char p70[0x2fc - 0x70];
    void *f2fc, *f300, *f304;
    L2 l[3];
    L4 m;
    char p350[0xc2c - 0x350];
    void *fc2c, *fc30, *fc34;
};
static inline void Fa(void* p) {
    FUN_003006c8(p);
}
#define DEL(p) if (p) operator delete(FUN_003033b8(p))

// --- 0x42A5E4: destructor of the draw context: frees the layer lists, three helper objects and 27 textures
extern "C" O* FUN_0042a5e4(O* o) {
    if (o->m.a) {
        for (u32 i = 0; i < o->m.n; i++) { DEL(o->m.a[i]); operator delete(o->m.b[i]); DEL(o->m.c[i]); DEL(o->m.d[i]); }
        FUN_003006c8(o->m.a); Fa(o->m.b); Fa(o->m.c); Fa(o->m.d);
        o->m.a = 0; o->m.b = 0; o->m.c = 0; o->m.d = 0; o->m.cap = 0; o->m.n = 0;
    }
    #define L(k) if (o->l[k].a) { for (u32 i = 0; i < o->l[k].n; i++) { DEL(o->l[k].a[i]); operator delete(o->l[k].b[i]); } FUN_003006c8(o->l[k].a); Fa(o->l[k].b); o->l[k].a = 0; o->l[k].b = 0; o->l[k].cap = 0; o->l[k].n = 0; }
    L(0) L(1) L(2)
        if (o->fc30) { DEL(o->fc30); o->fc30 = 0; }
    if (o->fc2c) { DEL(o->fc2c); o->fc2c = 0; }
    if (o->fc34) { DEL(o->fc34); o->fc34 = 0; }
    if (o->f2fc) { operator delete(o->f2fc); o->f2fc = 0; }
    if (o->f300) { operator delete(o->f300); o->f300 = 0; }
    if (o->f304) { operator delete(o->f304); o->f304 = 0; }
    for (u32 i = 0; i < 27; i++) if (o->tex[i]) { FUN_0010cb48(DAT_006fef00, o->tex[i]); o->tex[i] = 0; }
    return o;
}
