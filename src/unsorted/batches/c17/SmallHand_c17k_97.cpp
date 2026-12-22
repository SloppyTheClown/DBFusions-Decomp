// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
struct E {
    int h[2];
    u8 a, b, c, d, x4, f;
    u32 k;
    int x14;
    int x18;
    int x1c, x20, x24, x28, x2c;
    int q[4];
    float v[7];
};
struct Ex {
    char p[0x54];
};
struct L {
    u32 n;
};
struct Rw {
    u32 k;
    int b, c, d, e;
};
struct O {
    char p[0xa8];
    L l;
};
inline u32 Key(u32 k, u32 m) {
    if (k == 0 && m == 0) return 0x300000;
    if (k == 1 && m == 0) return 0x300001;
    return k;
}

// --- 0x46E4F4: fills the five entries of one team in the list with their keys and default scales
extern "C" void FUN_0046e4f4(O* o, int t, const Rw* r, u32 m) {
    L* l = &o->l;
    u32 j = t * 5;
    for (u32 i = 0; i < 5; i++) {
        bool a = t == 1;
        E* e = (E*)((Ex*)l + j);
        e->a = a;
        e->b = i == 0;
        e->c = 0xff;
        e->d = 0;
        e->f = 0;
        e->k = Key(r[i].k, m);
        e->x14 = r[i].b;
        e->x18 = -1;
        e->x1c = 0;
        e->x20 = 0;
        e->x24 = r[i].c;
        e->x28 = r[i].d;
        e->x2c = r[i].e;
        for (int h = 0; h < 7; h++) e->v[h] = 1.0f;
        j++;
    }
    if (l->n > j) j = l->n;
    l->n = j;
}
