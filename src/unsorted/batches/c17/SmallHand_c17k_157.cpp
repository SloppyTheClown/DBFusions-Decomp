// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
struct O {
    s8 n[4];
    int x4, x8;
    int xc, x10;
    int x14, x18;
    int x1c[3];
    union {
        u32 fl;
        struct {
            u32 on : 1;
        }
        ;
    }
    ;
};
extern "C" int FUN_0057c800(void*, int);
extern "C" int FUN_0057cbf8(void*, int);
extern "C" int FUN_005987f0(void*);
static inline bool Al(int c) {
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}
static inline int Nm(const s8* s) {
    for (int i = 0; i < 4; i++, s++) {
        int c = *s;
        if (!c) break;
        if (!Al(c) && c != '_') return 0;
    }
    return 1;
}
static inline bool Z(int r) {
    return r == 0;
}
static inline int S2(O* o) {
    if (FUN_005987f0(&o->x14) != 0) return 0;
    return FUN_005987f0(&o->x1c) == 0;
}
static inline bool Hx(const O* o) {
    return o->fl & 1;
}
static inline int S1(O* o) {
    if (Hx(o)) {
        if (!Nm(o->n)) return 0;
        int r = FUN_0057c800(&o->x4, 0);
        if (!r) return r;
        r = FUN_0057cbf8(&o->xc, 0);
        if (!r) return r;
    }
    return 1;
}

// --- 0x59936C: checks that a record is valid (name characters, two dates, two ids); flag word read again through volatile
extern "C" int FUN_0059936c(O* o) {
    int r = S1(o);
    if (!r) return r;
    if (*(volatile u32*)&o->fl & 1) return S2(o);
    return 1;
}
