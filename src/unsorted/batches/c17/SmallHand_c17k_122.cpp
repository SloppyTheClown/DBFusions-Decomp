// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct G {
    char p[0x10f8];
    int v;
    void Set(int x) {
        v = x;
    }
};
struct O {
    char p[0x50];
    int f50;
};
extern G* DAT_006fced8;
extern "C" void FUN_00431064(O*, int);
extern "C" bool FUN_00431420(O*, int);
extern "C" int Const0_Call();
static inline int Hx(O* o, int r) {
    int s = Const0_Call();
    G*& g = DAT_006fced8;
    if (s != 1 && Const0_Call() != 3) {
        if (!FUN_00431420(o, 0)) return r;
    }
    g->Set(o->f50);
    FUN_00431064(o, 1);
    return r;
}

// --- 0x434B5C: copies a value to a global when a constant-mode check or a predicate passes
extern "C" int FUN_00434b5c(O* o) {
    return Hx(o, 0);
}
