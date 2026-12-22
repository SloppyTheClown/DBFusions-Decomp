// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
struct S {
    char p[8];
    int w, h;
    int W() const {
        return w;
    }
    int H() const {
        return h;
    }
};
struct G {
    char p[0x2c];
    int s;
};
struct Cc {
    char p[0x10];
    int a, b, c;
};
struct V4 {
    float x, y, z, w;
    V4() {
    }
    void Set(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {
    }
};
struct V2 {
    int x, y;
    V2() {
    }
    V2(int a, int b) : x(a), y(b) {
    }
};
extern "C" Cc* FUN_0016c440();
extern G* DAT_006fbeec;
extern "C" void FUN_00113e84(int);
extern "C" S* FUN_0013b44c(int);
extern "C" void FUN_00513e08(const V4&, const V4&);
extern "C" void Nop_Call(G*);

// --- 0x4FB2E4: two V4 locals
extern "C" void FUN_004fb2e4() {
    int s = FUN_0016c440()->c;
    if (DAT_006fbeec->s == s) {
        FUN_00113e84(FUN_0016c440()->b);
        FUN_00113e84(FUN_0016c440()->a);
        V2 n;
        n.x = FUN_0013b44c(DAT_006fbeec->s)->w;
        n.y = FUN_0013b44c(DAT_006fbeec->s)->h;
        V4 a, b(0, 0, 0, 1);
        a.Set(0, 0, n.x, n.y);
        FUN_00513e08(a, b);
        Nop_Call(DAT_006fbeec);
    }
}
