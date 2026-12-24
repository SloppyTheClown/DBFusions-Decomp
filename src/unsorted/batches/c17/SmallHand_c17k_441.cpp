// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct O {
    char p[0xc];
    u32 fl;
    int (*dn)(O*);
    int (*up)(O*);
};
template <class T> static inline const T& Ref(const T& x) {
    return x;
}
#define MN(a, b) ((a) < (b) ? (a) : (b))
static inline void Back(int* p, u32* f, int old, u32 of) {
    *p = old;
    *f = of;
}
static inline void Mark(int* const& p, u32* f) {
    if (!(*(u8*)f & 1)) {
        *p = Ref(1);
        *f |= 1;
    }
}

// --- 0x56ABFC: moves a stored value toward a limit: marks the up/down flag, clamps to 0..limit, handles the reached-zero flag and calls the up/down callbacks, putting value and flags back when one of them refuses
extern "C" void FUN_0056abfc(O* o, int* p, int* st, u32* f, int cb, int mx, u32 m) {
    if (o->fl & 0x10) return;
    int old = *p; u32 of = *f; bool dn = false, up = false;
    if (old > mx) { if (o->fl & 0x20) return; *f = of | 2; up = true; }
    else if (old < mx) { *f = of | 4; dn = true; }
    u16 z = *p == 0;
    if (o->fl & 0x20000000) mx = MN(mx, *st);
    else if (MN(mx, *st) < 0) mx = 0;
    else if (mx < *st) {} else mx = *st;
    *p = mx;
    if (mx <= Ref(0) && z <= 0) { if (m & 2) *p = Ref(1); else if (m & 1) Mark(p, f); }
    if (cb) {
        if (dn && o->dn) { if (!o->dn(o)) { *p = old; *f = of; } }
        if (up && o->up) { if (!o->up(o)) Back(p, f, old, of); }
    }
}
