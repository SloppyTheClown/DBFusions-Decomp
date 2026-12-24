// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned char u8;
struct Rs {
    char p[0x48];
    int a;
    float ar;
    int b;
    float br;
};
struct O {
    char p[8];
    Rs* r;
    char q[0x24 - 0xc];
    void* rn;
    char s[0x158 - 0x28];
    u8 b158, b159, b15a, b15b, b15c;
    char t[7];
    int x164, x168, x16c, x170;
    char u[0x194 - 0x174];
    int x194, x198, x19c;
    float x1a0;
    int x1a4, x1a8;
    char v[0x1bc - 0x1ac];
    int x1bc;
    char w[0x1db - 0x1c0];
    u8 b1db, b1dc, b1dd;
};
extern "C" void FUN_0056840c(O*);
extern "C" float FUN_0013e85c(void*);
extern "C" void FUN_00565c74(O*, int, int);

// --- 0x567C7C
extern "C" void FUN_00567c7c(O* o) { if (!o->r) return; const int& one = 1;
    const int& zero = 0; if (o->b158 || o->x198 || o->x1bc) FUN_0056840c(o); o->x164 = -o->r->a; if (o->r->ar > 0.0f) o->x164 += (int)(FUN_0013e85c(o->rn) * (float)o->r->a * o->r->ar); o->x164 *= 100; if (o->r->b <= 0) o->x168 = zero; else { o->x168 = o->r->b; if (o->r->br > 0.0f) o->x168 -= (int)(FUN_0013e85c(o->rn) * (float)o->r->b * o->r->br); if (1 > o->x168) o->x168 = 1; o->x168 *= 100; } o->x16c = zero;
    o->x1a0 = 0.0f;
    o->x170 = zero;
    o->x198 = zero;
    o->x1a4 = zero;
    o->x1a8 = zero;
    o->x19c = o->x194 - IdR(1);
    FUN_00565c74(o, 1, 0);
    o->b159 = zero;
    o->b15a = zero;
    o->b1dd = zero;
    o->b158 = one;
    o->b15b = one;
    __memory_changed();
    o->b15c = one;
    o->b1db = one; }
