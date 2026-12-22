// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
struct Q {
    int w;
};
struct Big {
    char p[0xf54];
    Q q;
    Q* Gq() {
        return &q;
    }
};
extern "C" int FUN_0013680c(Q*, const char*, int, int);
struct Ctx {
    Big* o;
    int h;
    Big* O() {
        return o;
    }
    int H() {
        return h;
    }
};
inline int Go(Q* q, const char* s, int h) {
    int r = FUN_0013680c(q, s, h, 0);
    return r;
}
struct O {
    int a;
    Ctx* c;
    char pp[1068];
    int t[6];
};
extern "C" void FUN_003bd160(O*);
extern "C" const char FUN_003bd3bc[];
extern "C" const char FUN_003bd3dc[];
extern "C" const char FUN_003bd3f8[];
extern "C" const char FUN_003bd41c[];
extern "C" const char FUN_003bd440[];
extern "C" const char FUN_003bd464[];

// --- 0x3BF6C8: builds the arena menu part and loads its textures
extern "C" void FUN_003bf6c8(O* o, Ctx* c0, int b) {
    o->c = c0;
    *(int*)((char*)o + 8) = b;
    FUN_003bd160(o);
    Ctx* c = o->c;
    Q* q = c->O()->Gq();
    int h = c->H();
    o->t[0] = Go(q, FUN_003bd3bc, h);
    o->t[1] = Go(q, FUN_003bd3dc, h);
    o->t[2] = Go(q, FUN_003bd3f8, h);
    o->t[3] = Go(q, FUN_003bd41c, h);
    o->t[4] = Go(q, FUN_003bd440, h);
    o->t[5] = Go(q, FUN_003bd464, h);
}
