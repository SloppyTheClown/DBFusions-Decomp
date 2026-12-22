// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
typedef unsigned short u16;
struct P50c {
    int k, a;
    u16 t;
    int b;
};
struct O50c {
    char p[0xc];
    int a;
    char q[8];
    int b;
    int r;
    float t;
};

// --- 0x50CF3C: load a two-value key and return the one for the current time
extern "C" void FUN_0050cf3c(O50c* o, P50c* p, int* out, float t) {
    o->a = p->a;
    o->b = p->b;
    o->t = p->t;
    *out = t < o->t ? o->a : o->b;
}
struct S20 {
    int a, b, c, d, e;
};
extern "C" void FUN_0055602c(int a, int b, int c, int d, S20 s);

// --- 0x5553E0: forward all arguments to 0x55602C
extern "C" void FUN_005553e0(int a, int b, int c, int d, S20 s) {
    FUN_0055602c(a, b, c, d, s);
}
struct S16 {
    int a, b, c, d;
};
extern "C" void FUN_00557490(int a, int b, int c, int d, S16 s);

// --- 0x555504: forward all arguments to 0x557490
extern "C" void FUN_00555504(int a, int b, int c, int d, S16 s) {
    FUN_00557490(a, b, c, d, s);
}
struct Pair {
    int lo;
    int hi;
};
extern "C" void FUN_00576a4c(Pair* out);
extern "C" void FUN_0057ab70(int a, int b, int c, int d, Pair* out);

// --- 0x57AB24: 0x57AB70 with the pair from 0x576A4C
extern "C" void FUN_0057ab24(int a, int b, int c, int d) {
    Pair buf;
    Pair tmp;
    FUN_00576a4c(&tmp);
    buf = tmp;
    FUN_0057ab70(a, b, c, d, &buf);
}
