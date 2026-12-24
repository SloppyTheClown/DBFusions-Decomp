// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned short u16;
struct O {
    int z[2];
    void* x8;
    void* xc;
    int y[3];
    u16 t[4][0x200];
};
extern "C" void FUN_001005b8(u16*, const u16*, int);
extern "C" const u16* FUN_00373368(const u16*);
extern "C" void FUN_00176ad8(u16*, int, const u16*, va_list);
extern "C" void FUN_0013cbe0(void*, const void*, int, int);
extern "C" void FUN_0054158c(void*, bool);
extern const u16 DAT_007413e4[];
extern u16 DAT_008ad13c[];
static inline void Ci(u16* d, const u16* s, const int& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Cp(u16* d, const u16* s, int n) {
    Ci(d, s, n);
}
static inline void Cn(u16* d, const int& n) {
    if (d) FUN_001005b8(d, DAT_007413e4, n);
}
static inline void Cl(u16* d, int n) {
    Cn(d, n);
}
static inline const u16* Fw(const u16* f, va_list a) {
    FUN_00176ad8(DAT_008ad13c, 0x200, f, a);
    return DAT_008ad13c;
}
static inline void Part0_3ce370(O* o, const u16* s, u16*& t) {
    t = o->t[2];
    Cp(t, s, 0x200);
    FUN_0013cbe0(o->x8, o->t[0], 1, 0);
}

// --- 0x3CE370
extern "C" void FUN_003ce370(O* o__, const u16* f, ...) {
    O* o_ = o__; O* o; u16* t;
    o = o_;
    Cl(o->t[1], 0x200);
    Cl(o->t[0], 0x200);
    va_list a;
    va_start(a, f);
    const u16* s = Fw(FUN_00373368(f), a);
    Cp(o->t[3], s, 0x200);
    Part0_3ce370(o, s, t);
    FUN_0054158c(o->xc, 1);
    FUN_0013cbe0(o->xc, o->t[2], 1, 0); __memory_changed(); __memory_changed(); }
