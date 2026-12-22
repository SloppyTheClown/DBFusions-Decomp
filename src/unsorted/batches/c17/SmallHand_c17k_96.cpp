// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned char u8;
struct O {
    char p[0x24];
    int x24;
    char q[0x60];
    u8 x88;
};
struct Mv {
    int (*f)();
    int g;
    u8 k;
    int x, y;
    int z;
};
extern "C" Mv* FUN_00389ff0(O*, int);
extern Mv DAT_00762910;
extern "C" void FUN_003f2fc4(O*);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
extern "C" void FUN_003f3494(O*);
inline Mv* Ge(O* o) {
    return o->x24 ? FUN_00389ff0(o, o->x24) : &DAT_00762910;
}
inline void Run(O* o, Mv* m, int n) {
    switch (m->k) {
    case 0: FUN_003f2fc4(o);
        break;
    case 1: FUN_003f2948(o, m->z, 1);
        break;
    case 2: FUN_003f2b68(o, m->y, n, m->x);
        break;
    }
}

// --- 0x38A00C: runs the pending menu move (send event, open or call) once its condition says yes
extern "C" void FUN_0038a00c(O* o) {
    if (o->x88 == 1) {
        Mv* m = Ge(o);
        if (m->f == 0 || m->f()) {
            Run(o, m, 2);
            o->x88 = 0;
        }
    }
    FUN_003f3494(o);
}
