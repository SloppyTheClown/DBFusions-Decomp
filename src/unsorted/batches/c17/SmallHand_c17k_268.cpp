// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned char u8;
struct B53C120 {
    B53C120(const B53C120&);
    virtual ~B53C120();
    int w[0x1a4/4];
};
struct F8 {
    float f[8];
};
struct V4 {
    float x, y, z, w;
    V4(const V4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {
    }
};
struct Sl {
    void* o;
    int a, b;
    Sl(void* p, const Sl& s) : o(p), a(s.a), b(s.b) {
    }
};
class Sub545BF4 : public B53C120 {
public: Sub545BF4(const Sub545BF4& o);
    virtual ~Sub545BF4();
    u8 x1a8, x1a9, x1aa;
    int x1ac;
    F8 f;
    int x1d0;
    Sl s;
    V4 c;
    int d0, d1;
    int x1f8, x1fc, x200, x204, x208, x20c, x210, x214;
};
Sub545BF4::Sub545BF4(const Sub545BF4& o) : B53C120(o), x1a8(0), x1a9(0), x1aa(0), x1ac(0), x1d0(o.x1d0), s(this, o.s), c(o.c), d0(o.d0), d1(o.d1), x208(o.x208), x20c(o.x20c), x210(o.x210), x214(o.x214) {
    f = o.f;
    x1f8 = o.x1f8;
    x1fc = o.x1fc;
    x200 = o.x200;
    x204 = o.x204;
}
