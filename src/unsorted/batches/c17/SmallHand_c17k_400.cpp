// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
struct Nd {
    char p[0x64];
    int g;
    char q[0x214 - 0x68];
    u8 on : 1;
    u8 r : 7;
};
struct Ch {
    int x[2];
    Nd* n;
};
struct O {
    char p[0x88];
    int a;
    char q[0x5cc - 0x8c];
    int l;
    char r[0xd78 - 0x5d0];
    int g;
    u8 st;
};
extern "C" Ch* FUN_003f2f10(O*, u32);
extern "C" void FUN_003b3398(void*, Ch*);
extern "C" void FUN_003bf6c8(void*, Ch*, O*);
extern "C" void FUN_003bef84(void*, bool);
extern "C" void FUN_003be338(void*, O*, int);
extern "C" void FUN_00376780(O*, int);
extern const char FUN_005e3250[];
extern "C" void FUN_003ea800(Ch*, const void*, int, int);
extern "C" void FUN_003bc7ac(O*, int);
extern "C" void FUN_003be468(void*);
extern "C" void FUN_003beff4(void*, int);
extern "C" void FUN_003be6c4(void*, int);
extern "C" Nd* FUN_0013cc5c(Nd*, u32, int);
inline void Off(Nd* n, u8 v) {
    n->on = v;
}
static inline void Part0_3bcec4(O* const& o) {
    __memory_changed();
    FUN_00376780(o, o->g);
    FUN_003ea800(FUN_003f2f10(o, 0xb98e76af), FUN_005e3250, 4, 0);
}
static inline bool Part1_3bcec4(Nd* n, O* const& o) {
    n = FUN_003f2f10(o, 0x2dd73911)->n;
    n = FUN_0013cc5c(n, 0x60079437, n->g);
    n = FUN_0013cc5c(n, 0x16dd9ce5, n->g);
    Off(n, 0);
    o->st = 1; return 1;
}
static inline bool Part2_3bcec4(O* o, Nd* n) {
    FUN_003be6c4(&o->l, 0);
    return Part1_3bcec4(n, o);
}

// --- 0x3BCEC4
extern "C" bool FUN_003bcec4(O* o) {
    Nd* n; FUN_003b3398(IdR(&o->a), FUN_003f2f10(o, 0xb98e76af));
    FUN_003bf6c8(&o->l, FUN_003f2f10(o, 0x2dd73911), o);
    FUN_003bef84(&o->l, true);
    FUN_003be338(&o->l, o, o->g); Part0_3bcec4(o);
    FUN_003bc7ac(o, 0);
    FUN_003be468(&o->l);
    FUN_003beff4(&o->l, 0);
    return Part2_3bcec4(o, n); }
