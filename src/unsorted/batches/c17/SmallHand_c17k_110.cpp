// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct T {
    float t;
    u8 on;
};
struct O {
    char p[0xc4];
    T t[8];
};
static inline bool Done(O* o, int i) {
    return o->t[i].on && o->t[i].t <= 0.0f;
}

// --- 0x4E91B0: true when the given effect timer (or any of the 8 when the index is negative) is on and has run out
extern "C" bool FUN_004e91b0(O* o, int i) {
    if (i >= 0) {
        if (Done(o, i)) return 1;
    }
    else {
        for (int k = 0; k < 8; k++) if (Done(o, k)) return 1;
    }
    return 0;
}
