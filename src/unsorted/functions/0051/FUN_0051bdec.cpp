typedef unsigned char u8;

struct Obj51BDEC {
    int a[16];
    float b[16];
    int c[16];
    int d[16];
    int e[16];
    int f[16];
    int g, h;
    u8 i;
    Obj51BDEC();
};
// noinline: the constructors of the owners below only get retail's frame with this callee visible in the same file.
__attribute__((noinline)) Obj51BDEC::Obj51BDEC() {
    for (int i = 0; i < 16; i++) {
        a[i] = 0;
        b[i] = 0.0f;
        c[i] = 0;
        d[i] = 0;
        e[i] = 0;
        f[i] = 0;
    }
    g = 0;
    h = 0;
    i = 0;
}
struct Q {
    int v;
    Q() : v(0) {
    }
};
struct M {
    Obj51BDEC s;
    Q x, y;
};
struct Obj539448 {
    int a, b;
    M m;
    Obj539448();
};

// --- 0x539448: constructor of an object with the 0x51bdec block at +8: runs its constructor, then clears the two words behind it
Obj539448::Obj539448() {
}

// Constructors of two owners that hold only the block, at +8 and at +4.
struct Obj5398C0 {
    int a, b;
    Obj51BDEC s;
    Obj5398C0();
};
Obj5398C0::Obj5398C0() {
}
struct Obj5398D4 {
    int a;
    Obj51BDEC s;
    Obj5398D4();
};
Obj5398D4::Obj5398D4() {
}
