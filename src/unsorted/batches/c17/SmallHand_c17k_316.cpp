// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void FUN_00538718(void*);
struct En {
    int a;
    u8 k;
    char p[3];
};
struct Hd {
    int a, b;
    u32 n;
};
struct P2 {
    const Hd* h;
    const En* e;
};
struct Pi {
    int a, b;
    void S(int x, int y) {
        a = x;
        b = y;
    }
};
struct O {
    char p0[0x188];
    u8 b188;
    char p[3];
    int x18c[14];
    u8 x1c4[16];
    int x1d4[14];
    int x20c;
    P2 x210;
    int x218, x21c, x220;
    int x224[13];
    int x258, x25c, x260;
    u8 x264;
    char q[3];
    int x268;
    u32 x26c;
    u8 x270;
    u8 B() const {
        return b188;
    }
    void I(const Hd* h, const En* e, int v) {
        x26c = 0;
        x218 = v;
        x268 = -1;
        x210.h = h;
        x210.e = e;
    }
    void I2(int v, const Hd* h, const En* e) {
        x210.h = h;
        x210.e = e;
        x218 = v;
        x268 = -1;
        x26c = 0;
    }
    void On(const bool& b) {
        x270 = b;
    }
    void R(int a, int b) {
        x258 = a;
        x25c = b;
    }
    void Q(int v) {
        if (v != -1) x218 = v;
        x270 = 1;
    }
    Pi& P() {
        return *(Pi*)&x258;
    }
};
static inline void Pr(int* p, int a, int b) {
    p[0] = a;
    p[1] = b;
}
extern "C" __attribute__((noinline)) void FUN_005386a0(O* o, int v);

// --- 0x5386A0: sets the slot count when given, resets the draw state of a style block and clears its 13 counters unless its flag 0x188 is set
extern "C" __attribute__((noinline)) void FUN_005386a0(O* o, int v) {
    if (v != -1) o->x218 = v;
    const int& m = -1;
    o->x270 = 1;
    o->x21c = 0;
    Pr(&o->x258, 0, m);
    o->x220 = 0;
    if (!o->b188) {
        for (int i = 0; i < 13; i++) o->x224[i] = 0;
    }
    o->x260 = 0;
    o->x264 = 0xff;
    FUN_00538718(o);
}
