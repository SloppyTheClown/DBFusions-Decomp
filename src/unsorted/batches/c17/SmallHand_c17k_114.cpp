// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef signed char s8;
struct S {
    int a, b, c;
};
struct P {
    char p[0x25f4];
    S s;
    char q[0x3bc0 - 0x2600];
    s8 alt;
};
struct Q {
    char p[0x50c];
    P* p50c;
};
struct O {
    char p[0x18];
    Q* volatile q;
};
extern "C" void FUN_0051beac(int, int);

// --- 0x4B4EDC: passes one of two ids (chosen by a flag) of the object's current unit to 51beac with value 0, returns 0
extern "C" int FUN_004b4edc(O* o) {
    s8 f = o->q->p50c->alt;
    S* s = &o->q->p50c->s;
    FUN_0051beac(f ? s->c : s->b, 0);
    return 0;
}
