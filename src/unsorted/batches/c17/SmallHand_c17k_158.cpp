// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Id {
    int v;
    bool operator==(const Id& o) const {
        return v == o.v;
    }
    bool Is(Id o) const {
        return v == o.v;
    }
};
struct P2 {
    int a, b;
};
struct E {
    int x0, x4;
    int x8, xc, x10;
    Id x14;
    int (*fn)(int);
    int arg;
    int x20;
    int x24;
    int x28, x2c;
};
struct T {
    char p[0x28];
    P2 v;
};
struct O {
    char p[0x55c];
    int t55c;
    char q[0x5ec - 0x560];
    E e[4];
    u32 on : 1;
    u32 z : 10;
    u32 m1 : 4;
    u32 m2 : 4;
};
struct G {
    char p[0x448];
    char* x448;
};
struct R {
    int x0, x4;
    P2 v;
};
extern "C" R* FUN_0012abf0(int, u32, int);
extern "C" void FUN_0013d808(int, int);
extern G* DAT_006fd868;
extern u8 DAT_006fc1b4;
static inline int Gt(E* e) {
    return FUN_0012abf0(e->x8, 0x33953e5e, 0)->v.a;
}
static inline int Gt(int e) {
    return FUN_0012abf0(e, 0x33953e5e, 0)->v.a;
}
static inline const Id& Gr(E* e) {
    return *(Id*)&FUN_0012abf0(e->x8, 0x33953e5e, 0)->v;
}

// --- 0x501C44: checks four entries against their saved ids, updates two bit masks, saves the result
extern "C" void FUN_00501c44(O* o) { if (o->on) return; for (u32 i = 0; i < 4; i++) { E& r = o->e[i]; E* e = &r; u32 v = Gt(e); FUN_0013d808(e->x8, e->x24); if (Gr(e) == e->x14) o->m1 &= ~(1 << i); else { o->m1 |= 1 << i; if (e->fn && e->fn(e->arg)) o->m2 |= 1 << i; } if (i == 2 && v >= 10004) DAT_006fc1b4 = 1; }
    T* t = (T*)(DAT_006fd868->x448 + 0x2c0); t->v = FUN_0012abf0((int)&o->t55c, 0x72ec1764, 0)->v; o->on = 1;  }
