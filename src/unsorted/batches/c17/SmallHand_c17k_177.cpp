// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct K8 {
    unsigned long long v;
    K8() {
    }
    K8(u32 a) : v(a) {
    }
};
extern "C" void StoreDword_18(void*, K8);
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct S {
    char p[0x18];
    unsigned long long x18;
    void Set(unsigned long long v) {
        x18 = v;
    }
};
struct O {
    char p[0x337a8];
    S s;
};
extern "C" int FUN_00422ef0();
extern "C" int FUN_00591540(int);
extern "C" u32 FUN_0058f264(int, int);
extern "C" int FUN_00451ab4(void*, u32);
extern "C" void FUN_0036b6b8(S*, int);
extern "C" void FUN_0036b834(S*, int, float);
extern void* DAT_006fd720;

// --- 0x3A40CC: stores a 64-bit value built from a u32 on a sub-object (folded call StoreDword_18), then carries on with the setup
extern "C" void FUN_003a40cc(O* o, u32 a, int, int b, float f) { if (a == 0) return; int h = FUN_00422ef0();
    int k = FUN_00591540(h); for (u32 i = 0; i < FUN_0058f264(h, k); i++) FUN_0036b6b8(IdR(&o->s), FUN_00451ab4(DAT_006fd720, i)); S* s = &o->s; StoreDword_18(s, K8(a)); if (f > 0.0f) FUN_0036b834(IdR(&o->s), b, f); }
