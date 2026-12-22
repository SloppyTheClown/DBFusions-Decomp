// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef signed char s8;
struct T {
    u8 b;
    int i;
    float a, c, d, e, f, g;
    void R() {
        b = 0;
        i = 0;
        d = 0.0f;
        c = 0.0f;
        a = 0.0f;
        g = 0.0f;
        f = 0.0f;
        e = 0.0f;
    }
};
struct A {
    char p[0x138];
    T t;
};
struct B {
    char p[0x1e0];
    T t;
};
struct O {
    char p[0x913];
    u8 b913;
    void S(u8 v) {
        b913 = v;
    }
};
struct Child {
    char p[0x7c];
    u8 b7c;
    void S(u8 v) {
        b7c = v;
    }
};
struct D {
    char p[0x1110];
    u8 b1110;
    void S(u8 v) {
        b1110 = v;
    }
};
struct E {
    char p[0x36];
    u8 b36;
    void S(u8 v) {
        b36 = v;
    }
};
extern A* DAT_006fdcac;
extern B* DAT_006fde94;
extern Child* DAT_006fc138;
extern D* DAT_006fced8;
extern E* DAT_006fcea0;
extern void* DAT_006fceb0;
extern void* DAT_006fcb78;
extern void* DAT_006fe138;
extern "C" s8 FUN_0043aad4();
extern "C" void FUN_0037e274(A*, int);
extern "C" void FUN_0038fea0(B*, int);
extern "C" void FUN_0041d580(E*);
extern "C" void FUN_00443c64(void*);
extern "C" void FUN_0043d400(void*, int, float);
extern "C" void FUN_003b751c(void*, int);
static inline void Ra() {
    FUN_0037e274(DAT_006fdcac, 1);
    DAT_006fdcac->t.R();
    if (DAT_006fc138) DAT_006fc138->S(1);
}
static inline void Rb() {
    FUN_0038fea0(DAT_006fde94, 1);
    DAT_006fde94->t.R();
}

// --- 0x470648: picks one of two follow-up states by the player-side test and sets the change flags
extern "C" bool FUN_00470648(O* o) {
    if (o->b913) return 0;
    o->S(1);
    if (!FUN_0043aad4()) Rb();
    else Ra();
    if (DAT_006fced8) DAT_006fced8->S(1);
    if (DAT_006fcea0) {
        FUN_0041d580(DAT_006fcea0);
        DAT_006fcea0->b36 = 1;
    }
    if (DAT_006fceb0) FUN_00443c64(DAT_006fceb0);
    if (DAT_006fcb78) FUN_0043d400(DAT_006fcb78, 500, 0.71f);
    if (DAT_006fe138) FUN_003b751c(DAT_006fe138, 1);
    return 1;
}
