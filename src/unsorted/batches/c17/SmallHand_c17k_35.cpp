// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned short u16;
struct E {
    int x0;
    u16 h[6];
    void S(u32 i, u16 v) {
        h[i] = v;
    }
};
struct O {
    E* e;
    E& G2(int r) {
        return e[r];
    }
    E* G(int r) {
        return &G2(r);
    }
};
extern "C" bool FUN_00422ef0();
extern "C" int FUN_0058fff4(int, int);
extern "C" u16* FUN_00590348(void*, int);

// --- 0x42D9A4: writes the text ids of a row into a table
extern "C" void FUN_0042d9a4(O* o, int id_, int* k, u32 n, void* t) {
    int id = id_; u16* p; int q = FUN_0058fff4(IdR(FUN_00422ef0()), id); if (q == -1) return; u32 r = q;
    u32 i; for (i = 0; i < n; ++i) { int c = k[i]; if (c == 0) o->e[r].h[i] = 0xffff; else { p = FUN_00590348(t, c); if (p) o->e[r].h[i] = *p; } } while (n < 3) { o->e[r].h[n] = 0xffff;
        n++; } }
