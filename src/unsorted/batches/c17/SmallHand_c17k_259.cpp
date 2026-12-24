// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct M {
    char p[0x2a];
    u8 on;
    char q[0x33fcc - 0x2b];
    void* m;
};
extern M* DAT_006fde94;
extern "C" void FUN_003548d4(void*, u32, int, int);
extern "C" void FUN_00354824(void*, int, int);
struct O {
    int k;
    int b, c;
    int t;
    u8 f10, f11, f12;
    int a;
    void Set(int k_, int b_, int c_) {
        k = k_;
        b = b_;
        c = c_;
    }
};
struct T3 {
    int a, b, c;
    T3(int x, int y, int z) : a(x), b(y), c(z) {
    }
};
static inline void Go(M* m, u32 h) {
    FUN_003548d4(*(void**)((char*)m + 0x33fcc), h, 0, 0);
}
#define CS case 1: Go(m, 0x2f0a0b8b); break; case 2: Go(m, 0xe49e85f3); break; case 3: Go(m, 0x63bc6e73); break; case 4: Go(m, 0x2d9fec4d); break;
static inline void Sw(const int& k, M* m) {
    switch (k) {
        CS
        }
}
static inline void In(O* o, int k, int a, int b, int c) {
    o->f12 = 0;
    o->a = a;
    *(T3*)o = T3(k, b, c);
    o->f11 = 0;
}

// --- 0x463890: starts a phase of the battle camera/menu sequence: stores its arguments, sends the message that belongs to the kind, then a 0x78-frame timer
extern "C" void FUN_00463890(O* o, int a, int b, int c, int k) {
    In(o, k, a, b, c);
    if (!DAT_006fde94 || !DAT_006fde94->on) {
        o->f10 = 1;
    }
    else {
        Sw(k, DAT_006fde94);
        FUN_00354824(DAT_006fde94->m, 1, 0);
    }
    o->t = 0x78;
}
