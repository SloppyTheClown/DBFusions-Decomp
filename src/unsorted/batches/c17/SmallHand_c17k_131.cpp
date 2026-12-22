// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct P3 {
    int v;
    float a, b;
};
struct Sb {
    char p[0xc];
    int v;
    char q[0xc];
    float a;
    char r[0xc];
    float b;
    void Set(int x, float y, float z) {
        v = x;
        a = y;
        b = z;
    }
};
struct O {
    char p[0x2598];
    Sb s;
    char q[0x25dc - 0x2598 - 0x30];
    u8 f;
};

// --- 0x43E998: switch the effect block at +0x2598 on or off and, when on, take its id and two float values
extern "C" void FUN_0043e998(O* o, int on, const P3* t) {
    o->f = on;
    if (on) o->s.Set(t->v, t->a, t->b);
}
