// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct B {
    char p[0x2514];
    struct {
        s8 a, b, c, d;
    }
    e[7];
    static s8 G(const B* b, const u32& at) {
        return *(s8*)((char*)b + at);
    }
    static u8 H(const B* b, const u32& at) {
        return *(u8*)((char*)b + at);
    }
    s8 A(int i) const {
        return G(this, 0x2514 + i * 4);
    }
    s8 Bb(int i) const {
        return G(this, 0x2515 + i * 4);
    }
    u8 C(int i) const {
        return H(this, 0x2516 + i * 4);
    }
};
struct O {
    char p[0x4988];
    B* b;
};

// --- 0x46D758: tests whether slot i (or, for -1, any of the 7 slots) holds the pair x,y with its flag clear
extern "C" bool FUN_0046d758(O* o, int i, int x, int y) {
    B* b = o->b;
    if (i != -1) {
        if (b->A(i) == x && b->Bb(i) == y && b->C(i) == 0) return true;
    }
    else {
        for (int k = 0; k < 7; k++) if (b->e[k].a == x && b->e[k].b == y && b->e[k].c == 0) return true;
    }
    return false;
}
