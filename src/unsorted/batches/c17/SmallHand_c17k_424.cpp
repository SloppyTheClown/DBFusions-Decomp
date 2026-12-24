// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct V3 {
    float x;
    int y;
    float z;
    V3(float a, int b, float c) : x(a), y(b), z(c) {
    }
};
struct M34 {
    float m[12];
};
struct U {
    char p[0x2c];
    int h;
    int q;
    M34 x34;
};
struct Mg;
extern Mg* DAT_006fbf7c;
extern "C" void FUN_004a929c(Mg*, void* a, const void* b, const V3& c, const M34* d, u8 e, int f, const void* g, const void* h, int i, int j, float k);
static inline const M34* const& Rf(const M34* const& m) {
    return m;
}
#define N "spc_at_0290.jarc"
#define GO(t, o, k, z, l) FUN_004a929c(DAT_006fbf7c, o, N, V3(0.0f, (t)->h, 0.0f), Rf(&(t)->x34), k, z, 0, l, -1, 0, 1.0f)
#define F(k) { U* w = o; GO(w, o, k, 0, b); } { U* w = o; GO(w, u, k, 1, c); }

// --- 0x4C713C: starts the effect "spc_at_0290.jarc" twice at the first unit: once for the unit itself, once for the second unit
extern "C" void FUN_004c713c(U* o, U* u, const void* b, const void* c, int on) {
    u8 k = on;
    F(k)
    }
