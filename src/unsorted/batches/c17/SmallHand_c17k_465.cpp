// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct O {
    char p[0x521];
    u8 on;
    int v[13];
};
static inline void Cl(O* o) {
    for (int i = 0; i < 13; i++) if (o->v[i]) o->v[i] = 0;
    o->on = 0;
}

// --- 0x40C370: clears the thirteen handles of an object that are set, switches its flag off and returns the object
extern "C" O* FUN_0040c370(O* o) {
    Cl(o);
    return o;
}
