// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct V2 {
    float x, y;
    V2(float a, float b) { x = a; y = b; }
};
struct E {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void On(int);
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual void Set(const V2&);
    char p[0x84];
    float x88;
    void R(float f) {
        x88 = f;
    }
    void Z() {
        Set(V2(0, 0));
    }
    void S(const V2& v) {
        Set(v);
    }
    void XY(float a, float b) {
        V2 v(a, b);
        Set(v);
    }
};
struct Q {
    char p[0x64];
    int x64;
};
struct Ctx {
    int a, b;
    Q* x8;
};
struct O {
    int a;
    Ctx* c;
    int d, e;
    int x10;
};
extern "C" E* FUN_0013cc5c(void*, u32, int);
extern "C" void FUN_0013cd08(E*, int, int, int);

// --- 0x387ED4: sets the position of a pane to (0, 0)
extern "C" void FUN_00387ed4(O* o) {
    Q* q = o->c->x8;
    E* e = FUN_0013cc5c(q, 0x25d5a65f, q->x64);
    e->Z();
    e->x88 = 0;
    if (int k = o->x10) {
        FUN_0013cd08(e, k, 1, 1);
        e->On(1);
    }
    else {
        FUN_0013cd08(e, 0, 1, 1);
        e->On(0);
    }
}
