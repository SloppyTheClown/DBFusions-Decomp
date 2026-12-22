// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct S {
    char z[8];
    int a4, a8, ac, b0;
    char q[0x1c];
    int d0;
    float d4, d8;
    int dc, e0, e4;
    char r[0x10];
    int f8;
    void St(float a, float b) {
        d4 = a;
        d8 = b;
    }
    void Clr() {
        a4 = 0;
        ac = 0;
        b0 = 0;
        a8 = 0;
        d0 = 0;
        St(0, 0);
        dc = 0;
        e0 = 0;
        e4 = 0;
    }
};
struct Pr {
    char p[0xac];
    float lo, rng;
};
struct U {
    char p[8];
    Pr* pr;
    char q[0xe9c - 0xc];
    S s;
};
struct O {
    char p[0x10];
    U* u[4];
};
extern int DAT_006fed9c;
extern char DAT_00771588[];
extern "C" float FUN_0013e85c(void*);
static inline float R1() {
    return FUN_0013e85c(DAT_00771588) * 2.0f - 1.0f;
}

// --- 0x492C14: tick a unit's action timer, reset its result block, pick a new random time
extern "C" void FUN_00492c14(O* o, int i) {
    U* u = o->u[i];
    u->s.f8 -= 60 / DAT_006fed9c;
    u->s.Clr();
    if (u->s.f8 <= 0) {
        u->s.f8 = (int)(u->pr->lo + R1() * u->pr->rng);
        u->s.dc |= 1;
    }
}
