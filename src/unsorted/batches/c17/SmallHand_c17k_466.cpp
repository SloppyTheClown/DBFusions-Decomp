// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct O {
    u8 p0[0x248];
    int n;
    u8 p24c[0x318 - 0x24c];
    u32 a, b, c;
};
extern "C" u32 FUN_0056b2c0(void* r);
extern "C" char DAT_00771588[];
static inline u16 R16() {
    return FUN_0056b2c0(DAT_00771588);
}
static inline u32 Rn(u32 n) {
    return n ? R16() % (n + 1) : 0;
}
struct Hd {
    int v;
};
static inline void Sp(O* o, Hd h) {
    if (!h.v) return;
    u32 t = h.v;
    u32 r = Rn(t);
    t -= r;
    o->a = r;
    r = Rn(t);
    o->c = t - r;
    o->b = r;
}

// --- 0x445A1C: splits the object's point total at random into three parts and stores them, returns the parts through the pointers and whether there was anything to split
extern "C" int FUN_00445a1c(O* o, u32* a, u32* b, u32* c) {
    int arg = o->n; int res = 0; o->a = 0; o->b = 0; o->c = 0;
    Sp(o, *(Hd*)&arg);
    if (a) *a = o->c;
    if (b) *b = o->b;
    if (c) *c = o->a;
    if (arg) res = 1;
    return res;
}
