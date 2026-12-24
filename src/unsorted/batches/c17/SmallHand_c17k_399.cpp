// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef short s16;
struct P {
    u8 z : 2;
    u8 b : 1;
    char w[3];
    int B() const {
        return b;
    }
    float C() const {
        float c = e0 + 1.0f;
        return c - 1.0f;
    }
    char p[0xdc];
    float e0, e4;
};
struct X {
    char p[0x24];
    P* p24;
};
struct U {
    char p[0x13c];
    X* x;
    char q[0x3bc0 - 0x140];
    u8 on;
};
struct W {
    char p[0x50c];
    U* u;
};
struct O {
    char p[0x18];
    W* w;
    int x1c;
    s16 h;
    u8 k22;
    u8 k23;
    char q[0x14];
    float f;
};
extern "C" float FUN_004b0ac8(O*);
static inline float Min(float a, float b) {
    return a < b ? a : b;
}

// --- 0x4BDBDC
extern "C" int FUN_004bdbdc(O* o) { U* u = o->w->u;
    float m = u->x->p24->e4;
    float t = FUN_004b0ac8(o); if (u->on && o->h > 10) { t += o->h - 10;
        t = Min(t, u->x->p24->C()); } do { if (o->f != 0.0f || o->k23) { if (0.0f <= t) { if (m >= t) return 1; } else if (u->x->p24->B()) return 1; } else if (u->x->p24->B()) return 1; } while (0); return 0; }
