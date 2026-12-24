// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct Child {
    char p[0x32a4];
    int x32a4;
    Child* S(bool v) {
        int x = v;
        x32a4 = x;
        return this;
    }
    void Z() {
        S(false);
    }
    char q[0x3c30 - 0x32a8];
    int a;
    int g;
    int b;
};
struct Ls {
    int n;
};
struct O {
    int v;
    Ls l;
    char p[0x64 - 8];
    int st;
    char q[0xf0 - 0x68];
    Ls m;
};
extern "C" void FUN_004c3fa4(Ls*);
extern "C" Child* FUN_004c4040(Ls*, int);
extern "C" void FUN_004c3d8c(Ls*, Child*);
extern "C" void FUN_00538324(Ls*, int, int, int, int);

// --- 0x4ABAB4: clears the counters of the two entries of a list and restarts its state
extern "C" void FUN_004abab4(O* o) { FUN_004c3fa4(&o->m); FUN_004c3d8c(&o->m, FUN_004c4040(&o->l, 0)); FUN_004c3d8c(&o->m, FUN_004c4040(&o->l, 1)); FUN_004c4040(&o->l, 0)->Z(); FUN_004c4040(&o->l, 1)->Z();
    if (FUN_004c4040(&o->l, 0)->b > 0) FUN_004c4040(&o->l, 0)->b = 0; if (FUN_004c4040(&o->l, 1)->b > 0) FUN_004c4040(&o->l, 1)->b = 0; if (FUN_004c4040(&o->l, 0)->a > 0) FUN_004c4040(&o->l, 0)->a = 0; if (FUN_004c4040(&o->l, 1)->a > 0) FUN_004c4040(&o->l, 1)->a = 0; o->st = 1; FUN_00538324(&o->m, 5, -1, -1, -1); }
