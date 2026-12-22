// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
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
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void On(int);
};
struct I {
    E* e;
    u8 k;
    int c;
};
struct L {
    int a;
    u32 n;
    int b;
    I i[16];
    E* Find(int k, int n0) {
        int c = 0;
        for (u32 j = 0; j < n; j++) if (i[j].k == k && c++ == n0) return i[j].e;
        return 0;
    }
};
struct O {
    char p[0x20];
    L l;
};
extern "C" void FUN_00387bc4(O*, E*, float, float);

// --- 0x387DCC: shows the n-th entry of kind 8
extern "C" void FUN_00387dcc(O* o, int n, float x, float y) {
    E* e = o->l.Find(8, n);
    if (e) {
        e->On(1);
        FUN_00387bc4(o, e, x, y);
    }
}
