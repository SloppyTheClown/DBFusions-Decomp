// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned u32;
struct Rs {
    int w[8];
    int z[3];
};
struct T {
    char p[0x24];
    float f;
};
struct O {
    int a, b;
    T* t;
};
struct Child {
    char p[0x256c];
    int k;
};
extern "C" Rs FUN_005930b4(int, int, Child*, int);
extern "C" int FUN_00594780(Rs*);
static inline int Key(Child* c) {
    u32 at = 0x256c;
    return *(int*)(at + (u32)c);
}

// --- 0x47B804: key lookup compare; literal index via 'u32 at = 0x256c; *(int*)(at + (u32)c)', parameters copied to locals first, both compare operands in locals
extern "C" float FUN_0047b804(O* o, int kind, Child* who, int d) {
    Child* c = who;
    int k = kind;
    Rs m;
    m = FUN_005930b4(k, d, c, 0);
    int n = FUN_00594780(&m);
    int key = Key(c);
    if (n < key) return 0.0f;
    return o->t->f;
}
