// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct O {
    char p[0x24];
    char* x24;
    char q[0x1c8];
    u32 n;
    int id[0x100];
};
static inline u32 Co(O* o, char* h, int* t, int k) { u32 c = IdR(0); for (u32 i = 0; i < o->n; i++) {
        if (AT(s8, h + o->id[i] * 0x58, 0x58) == k) t[c++] = o->id[i]; }  return c; }

// --- 0x3E0624
extern "C" void FUN_003e0624(O* o, int k_) {
    int k = k_; int t[0x100];
    o->n = Co(o, o->x24, t, k); for (u32 i = 0; i < o->n; i++) o->id[i] = t[i]; }
