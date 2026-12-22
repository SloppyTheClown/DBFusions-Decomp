// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct O {
    char p[0x1a4];
    u8 f;
    char q[0x93];
    int k;
    int z;
    int x240;
    u8* t[8];
};
extern "C" int FUN_00539b90(O*);
extern "C" int FUN_00141b4c(void*, int, int, int);
static inline int Ck(O* o, int r, int a, int b) {
    int k = o->k;
    if (k == -1) return r;
    if (a && k == 1) return r;
    u8* e = o->t[k];
    if (!e) return r;
    if (!o->x240 && (*e & 4)) return r;
    if (b && (*e & 1)) return r;
    if (!(o->f & 1)) {
        if (!FUN_00141b4c(e, 1, 0, 0)) return r;
    }
    return 0;
}

// --- 0x541F90: checks whether the selected slot of an object may be used, given two filter flags
extern "C" int FUN_00541f90(O* o, int a, int b) {
    if (!FUN_00539b90(o)) return 0;
    int r = Ck(o, 1, a, b);
    return r;
}
