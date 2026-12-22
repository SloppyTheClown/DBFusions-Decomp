// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct E {
    int a, b, x8, c;
    int q[15];
    int d;
    int r;
};
struct O {
    char p[0x7c];
    u32 n;
    E e[1];
    char q[0x4e7c - 0xd4];
    int k;
};
struct W {
    char p[0x80];
    int a, b, x8, c;
    int q[15];
    int d;
};
extern int DAT_006fef00;
extern "C" int FUN_001188b0(int, int);
inline bool Miss(int a) {
    if (a) {
        if (FUN_001188b0(DAT_006fef00, a) == 0) return true;
    }
    return false;
}

// --- 0x43D8C8: tells whether any of the owner's keys is missing
extern "C" int FUN_0043d8c8(O* o) {
    if (Miss(o->k)) return 1;
    for (u32 i = 0; i < o->n; i++) {
        W* e = (W*)((char*)o + i * 0x54);
        if (Miss(e->a)) return 1;
        if (Miss(e->b)) return 1;
        if (Miss(e->c)) return 1;
        if (Miss(e->d)) return 1;
    }
    return 0;
}
