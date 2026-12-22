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
    int t[3];
};

// --- 0x38BDA8: loads the three move map area textures
extern "C" void FUN_0038bda8(O* o) {
    Ctx* c = o->c;
    Q* q = c->O()->Gq();
    int h = c->H();
    o->t[0] = Go(q, "ui/move/move_map_area02.jtex", h);
    o->t[1] = Go(q, "ui/move/move_map_area_now01.jtex", h);
    o->t[2] = Go(q, "ui/move/move_map_area_now02.jtex", h);
}
