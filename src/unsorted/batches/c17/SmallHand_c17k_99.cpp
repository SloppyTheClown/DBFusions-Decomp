// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct V {
    int x, y, z;
};
struct U {
    char p[0x28];
    V pos;
};
struct O {
    char p[0x24];
    void* s;
};
extern "C" int FUN_00592e1c(U*, int);
extern "C" int FUN_004c3d58(U*);
extern "C" void FUN_004ebf48(void*, int, int, void*);
extern "C" void FUN_004ebed4(void*, V*, int, void*);
extern "C" void FUN_004ed980(void*, int);
extern "C" void FUN_004ecc2c(void*, int, U*);
extern "C" void FUN_0055a6a8();

// --- 0x4875D8: plays one of four animations on a model depending on two states of the character, then places the model at the character and links them
extern "C" void FUN_004875d8(O* o, U* u, int k) {
    if (FUN_00592e1c(u, 1)) {
        if (FUN_004c3d58(u)) FUN_004ebf48(o->s, 0x1d, k, (void*)FUN_0055a6a8);
        else FUN_004ebf48(o->s, 0x1f, k, (void*)FUN_0055a6a8);
    }
    else {
        if (FUN_004c3d58(u)) FUN_004ebf48(o->s, 0x1c, k, (void*)FUN_0055a6a8);
        else FUN_004ebf48(o->s, 0x1e, k, (void*)FUN_0055a6a8);
    }
    V v;
    const V& t = u->pos;
    v.x = t.x;
    v.y = t.y;
    v.z = t.z;
    char pad[4];
    FUN_004ebed4(o->s, &v, 0, (void*)FUN_0055a6a8);
    FUN_004ed980(o->s, 1);
    FUN_004ecc2c(o->s, 0, u);
}
