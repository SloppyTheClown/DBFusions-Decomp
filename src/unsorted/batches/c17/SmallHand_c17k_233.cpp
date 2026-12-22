// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct R {
    int f0;
    char p[0x68];
    int f6c;
    char q[0x20c - 0x70];
};
struct O {
    char p[8];
    R* r;
    int c;
    int cur, f14;
    R& Cur() {
        return r[cur];
    }
    int Ty() const {
        return r[cur].f6c;
    }
};
extern void* DAT_006fcdf4;
extern "C" void FUN_0046d008(void*, int, int);
extern "C" void FUN_0046e1d4(void*, int, int);
extern "C" void FUN_0046f844(void*, int);
extern "C" void FUN_0046ae38(O*, int, int);
static inline bool A(int t) {
    return t == 0xc || t == 8 || t == 5;
}

// --- 0x46811C: refresh the views for the current entry and, for four entry types (0xc, 8, 5, 0), run the extra step; remember the entry as last shown (46f844 takes the entry index as second argument)
extern "C" void FUN_0046811c(O* o) {
    FUN_0046d008(DAT_006fcdf4, 1, o->cur);
    FUN_0046e1d4(DAT_006fcdf4, o->cur, o->r[o->cur].f0);
    int k = o->cur;
    if (A(o->r[k].f6c) || o->r[k].f6c == 0) {
        FUN_0046f844(DAT_006fcdf4, k);
        FUN_0046ae38(o, o->cur, 1);
    }
    o->f14 = o->cur;
}
