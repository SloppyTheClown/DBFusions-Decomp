// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned char u8;
typedef unsigned char u8;
struct Z {
    int v;
    Z() : v(0) {
    }
};
struct F {
    Z a, b;
};
struct D {
    int d;
    F e, f;
    D() : d(0x20) {
    }
};
struct Elem577DAC {
    Elem577DAC();
    int w[18];
};
struct Sub574284 {
    virtual ~Sub574284();
    u8 a, b, c, d;
    Elem577DAC e[2];
    int f;
    D s;
    Sub574284();
};
Sub574284::Sub574284() : a(0), b(0) {
    c = 0;
    d = 0;
}
