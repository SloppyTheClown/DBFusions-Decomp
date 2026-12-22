// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
struct P2 {
    float a, b;
};
struct O {
    char p[0x25cc];
    P2 e[8];
    float v0, d0;
    char q[0x262c - 0x2614];
    float v1, d1;
    char r[0x2684 - 0x2634];
    float t;
    char s[0x2690 - 0x2688];
    bool on;
    char u[0xf];
    int i;
};
static inline void S0(O* o) {
    if (o->v0 > 0.0f) {
        float x = o->v0 + o->d0;
        o->v0 = x;
        o->v0 = x > 0.0f ? x : 0.0f;
    }
    if (o->v0 < 0.0f) {
        float x = o->v0 + o->d0;
        o->v0 = x;
        o->v0 = x > 0.0f ? 0.0f : x;
    }
}
static inline void S1(O* o) {
    if (o->v1 > 0.0f) {
        float x = o->v1 + o->d1;
        o->v1 = x;
        o->v1 = x > 0.0f ? x : 0.0f;
    }
    if (o->v1 < 0.0f) {
        float x = o->v1 + o->d1;
        o->v1 = x;
        o->v1 = x > 0.0f ? 0.0f : x;
    }
}

// --- 0x41778C: clears one ring entry and moves the two eased values
extern "C" void FUN_0041778c(O* o) {
    o->e[o->i].a = 0.0f; o->e[o->i].b = 0.0f;
    if (++o->i >= 6) o->i = 0;
    if (o->on) { o->d0 = -o->v0 / o->t; o->d1 = -o->v1 / o->t; o->on = false; }
    S0(o); S1(o);
}
