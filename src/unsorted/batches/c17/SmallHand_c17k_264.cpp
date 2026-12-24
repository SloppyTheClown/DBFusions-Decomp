// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct V4 {
    float x, y, z, w;
    void operator=(const V4& s) {
        float a = s.x, b = s.y, c = s.z, d = s.w;
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    char p[0x44];
    int m48;
    int m4c;
    u8 m50;
    u8 m51;
    char q[2];
    V4 cur, from, to;
    void Set(int a, u8 k) {
        m48 = a;
        m4c = 0;
        m51 = k;
        m50 = 0;
    }
    void Set2(int a, const int& z, const int& k) {
        m48 = a;
        m4c = z;
        m51 = k;
        m50 = z;
    }
    void Cp(const V4& v) {
        from = cur;
        to = v;
    }
};
static inline void In(O* o, int a, const V4& v, int k) {
    int z = 0;
    o->Cp(v);
    o->Set2(a, z, k);
}

// --- 0x559B88: starts a colour change: current colour becomes the start value, the argument the target; keeps the id, resets the timer, state 2, then calls the virtual step
extern "C" void FUN_00559b88(O* o, int a, const V4* v) {
    In(o, a, *v, 2);
    o->v4();
}
