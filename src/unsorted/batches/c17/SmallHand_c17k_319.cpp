// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int FUN_00511778(int);
extern "C" void __aeabi_memcpy4(void*, const void*, u32);
struct Src {
    int a0[16];
    int a40[16];
    struct {
        u8 b;
        char p[3];
    }
    a80[16];
    char pc0[0x40];
    int a100[32];
    int v180;
    char q[8];
    u8 b188;
};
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
    Pi& P() {
        return *(Pi*)&x258;
    }
};
extern "C" void FUN_005386a0(O* o, int v);

// --- 0x5385D0: copies a 0x189-byte style block, stores the attribute table and builds the slot mask, then resets the draw state (file also holds 5386a0, size 0xd0 + 0x78, see there)
extern "C" void FUN_005385d0(O* o, const Src* s, const Hd* h, const En* e, int v) {
    __aeabi_memcpy4(o, s, 0x189); o->x210.h = h; o->x210.e = e; o->x218 = v; o->x26c = 0; o->x268 = -1;
    for (u32 i = 0; i < h->n; i++) {  int j = FUN_00511778(e[i].k); o->x26c |= 1 << j; o->x1d4[j] = s->a100[e[i].k]; o->x1c4[j] = s->a80[e[i].k].b; o->x18c[j] = s->a40[e[i].k]; }
    o->x20c = s->v180; FUN_005386a0(o, -1); }
