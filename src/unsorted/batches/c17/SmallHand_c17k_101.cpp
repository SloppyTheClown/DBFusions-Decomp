// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef signed char s8;
struct E {
    int h;
    s8 f;
};
struct O {
    char p[0x2d78];
    E e[32];
    int n;
};
extern "C" int FUN_0011eb10(int);
extern "C" void FUN_0048f2d4(int, int);
extern "C" void FUN_004f28cc(int);

// --- 0x484F1C: for every slot in use: starts the slot's object when its flag is set, then releases it; clears the slot table and its count
extern "C" void FUN_00484f1c(O* o) {
    for (int i = 0; i < o->n; i++) {
        int x = FUN_0011eb10(o->e[i].h);
        if (x) {
            if (o->e[i].f) FUN_0048f2d4(x, 1);
        }
        FUN_004f28cc(o->e[i].h);
    }
    memset(o->e, 0, sizeof(o->e));
    o->n = 0;
}
