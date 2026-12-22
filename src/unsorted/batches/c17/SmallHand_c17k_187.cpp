// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct G {
    char p[0x1a4];
    struct {
        u8 b, x[3];
    }
    c[4][8];
};
struct X {
    char p[0xc];
    int row;
};
struct O {
    char p[0x64];
    struct {
        int col, a, b;
    }
    e[4];
};
extern G* DAT_006fbd64;
extern "C" X* FUN_004913b8(G*, int);
static inline int At(G* g, const long& r, int k) {
    int rv = g->c[r][k].b;
    return rv;
}
static inline int Cl(O* o, int i) {
    return o->e[i].col;
}
static inline int Rw(X* x) {
    return x->row;
}

// --- 0x4EA3A0: looks up one byte of a [row][8] table by the row of entry i and the column kept in the object
extern "C" u8 FUN_004ea3a0(O* o, int i) {
    X* x = FUN_004913b8(DAT_006fbd64, i);
    if (!x) return 0;
    return At(DAT_006fbd64, Rw(x), Cl(o, i));
}
