// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned short u16;
extern "C" const u16* FUN_00373368(int);
extern "C" void FUN_001005c0(u16*, const u16*, int);
extern "C" void FUN_001005b8(u16*, const u16*, int);
extern "C" void FUN_00176ad8(u16*, int, const u16*, void*);
extern u16 DAT_007413e4[];
extern u16 DAT_008ad13c[];
inline void Cp(u16* d, const u16* s, int n) {
    if (d) {
        if (s) FUN_001005c0(d, s, n);
        else FUN_001005c0(d, DAT_007413e4, n);
    }
}
inline void Cat(u16* d, const u16* s, int n) {
    if (d) FUN_001005b8(d, s, n);
}
inline const u16* Fm(const u16* f, void* ap) {
    FUN_00176ad8(DAT_008ad13c, 0x200, f, ap);
    return DAT_008ad13c;
}
struct T {
    u16 t[0x200];
};
struct O {
    char p[0x41c];
    T a, x, b;
};

// --- 0x3CE4B4: fills the title and appends a formatted text to the body
extern "C" void FUN_003ce4b4(O* o, int k, int f, ...) {
    Cp(o->a.t, FUN_00373368(k), 0x200);
    va_list ap;
    va_start(ap, f);
    Cat(o->b.t, Fm(FUN_00373368(f), *(void**)&ap), 0x200);
}
