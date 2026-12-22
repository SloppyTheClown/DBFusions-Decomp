// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct O {
    char p[0x3bd4];
    void* s;
    char q[0x30];
    float f;
};
extern "C" u32 FUN_0058a1f0(void*);
extern "C" u32 FUN_0058a100(void*, int);
extern "C" float FUN_00588d1c(void*, float, float, float);
static inline float R(O* a, u32 x, O* b) {
    float n = FUN_0058a1f0(b->s);
    float m = FUN_0058a100(b->s, 0);
    return FUN_00588d1c(a->s, x, m, n);
}

// --- 0x477434: true when the computed value for a level, from two counts of the other object, exceeds this object's limit
extern "C" bool FUN_00477434(O* a, u32 x, O* b) {
    return R(a, x, b) > a->f;
}
