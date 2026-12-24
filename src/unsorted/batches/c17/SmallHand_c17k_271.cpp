// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
extern "C" char* FUN_003033b8(char*);
struct W6 {
    int w[6];
    W6() {
        char* q = (char*)this;
        q = FUN_003033b8(q);
        q += 4;
        q = FUN_003033b8(q);
        q += 4;
        q = FUN_003033b8(q);
        q += 4;
        q = FUN_003033b8(q);
        q += 4;
        q = FUN_003033b8(q);
        q += 4;
        q = FUN_003033b8(q);
    }
};
struct Entry {
    int key;
    W6 w;
    int rest[30];
};
struct N;
struct Vt {
    void* p[14];
    void (*f38)(N*, int);
};
struct N {
    Vt* vt;
};
struct Child {
    int z[2];
    N* n;
};
struct G {
    char p[0x27c0];
    s8 x27c0;
};
struct Ref {
    int z;
    Child* c;
    void Set(Child* k) {
        c = k;
    }
};
struct O {
    char p[0x4504];
    Ref a, b;
    char ev[4];
};
extern G* DAT_006fd7e8;
extern char DAT_005e39b8[];
extern "C" Child* FUN_003f2f10(O*, u32);
extern "C" void FUN_005032ac(G*, int, Entry*);
extern "C" void FUN_0037420c(void*, Child*, int);
extern "C" void FUN_00373cc8(void*, int, void*, int);
extern "C" void FUN_003e2c2c(Ref*, const void*, int, int);
extern "C" void FUN_003cee44(Ref*, int);
extern "C" void FUN_003cee80(Ref*, int, u32);
extern "C" void FUN_003cf390(Ref*, int);

// --- 0x3D88B8: two hash lookups chosen by a signed-char flag, name entry with six handle slots whose constructor calls a tiny inlined callee
extern "C" void FUN_003d88b8(O* o) { G* g = DAT_006fd7e8; bool first = g->x27c0 == 0; Child* c = FUN_003f2f10(o, first ? 0x3ed53c7c : 0x1375ef6f); Entry en; FUN_005032ac(g, g->x27c0 != 0, &en); FUN_0037420c(o->ev, c, !first); FUN_00373cc8(o->ev, 0, &en.w, first); N* n = FUN_003f2f10(o, first ? 0x1375ef6f : 0x3ed53c7c)->n; n->vt->f38(n, 0);
    o->a.Set(FUN_003f2f10(o, 0x9c923779)); o->b.Set(FUN_003f2f10(o, 0x895f72a4)); FUN_003e2c2c(&o->a, DAT_005e39b8, 4, 0); FUN_003cee44(&o->b, 2); FUN_003cee80(&o->b, 0, 0x27d798fc); FUN_003cee80(&o->b, 1, 0x381697ac); FUN_003cf390(&o->b, 0); }
