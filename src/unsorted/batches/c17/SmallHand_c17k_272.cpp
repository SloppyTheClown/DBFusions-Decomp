// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct R {
    int x[5];
};
struct O {
    char p[0x2e90];
    int s0[2], s1[2];
    char p1[0x20];
    R a[2];
    R b[2];
};
#define E(t, k) (o->t[i].x[k] && o->t[i].x[k] == v)
static inline bool Ha(const O* o, int i, int& v) {
    return E(a, 0) || E(a, 1) || E(a, 2) || E(a, 3);
}
static inline bool Hb(const O* o, int i, int const& v) {
    return E(b, 0) || E(b, 1) || E(b, 2) || E(b, 3);
}

// --- 0x48AE08: checks whether a value is in one of the two four-entry lists whose slot type is 8
extern "C" int FUN_0048ae08(O* o, int f, int v) {
    for (int i = 0; i < 2; i++) {
        if (!f) { if (o->s0[i] == 8 && Ha(o, i, v)) return 1; } else { if (o->s1[i] == 8 && Hb(o, i, v)) return 1; }
    }
    return 0;
}
