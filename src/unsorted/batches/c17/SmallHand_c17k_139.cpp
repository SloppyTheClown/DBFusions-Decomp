// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Ty {
    u8 p[5];
    u8 b5;
    u8 b6;
};
struct O {
    u8 p[8];
    Ty* f8;
};
struct M {
    u8 p0[4];
    float a, b, c, d;
};
extern "C" int FUN_00422ef0(O*);
extern "C" M* FUN_0058ff94(int h, int k);
extern "C" M* FUN_00590538(int h, int k);
static inline float Ap(float s, M* m, int k) {
    if (k == 0) return m->a * s;
    if (k == 1) return m->b * s;
    if (k == 2) return m->c * s;
    if (k == 3) return m->d * s;
    return s;
}

// --- 0x5879D0: multiplies the two type factors (chosen by index 0..3) of an object
extern "C" float FUN_005879d0(O* o, int k) { int h = FUN_00422ef0(o); float s = 1.0f;
    if (o->f8->b6 != 6 && o->f8->b6 != 7) { M* m = FUN_00590538(h, o->f8->b6); if (m) s = Ap(s, m, k); }
    if (o->f8->b5 != 6 && o->f8->b5 != 7) { M* m = FUN_0058ff94(h, o->f8->b5); if (m) s = Ap(s, m, k); } return s; }
