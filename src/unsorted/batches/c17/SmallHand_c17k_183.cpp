// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned u32;
typedef unsigned char u8;
struct D {
    char p[0x2fcc];
    int a[64];
    char q[0x3ae8 - 0x30cc];
    u8 b[64];
};
struct O {
    char p[0x4988];
    D* d;
};

// --- 0x46C7EC: remove an id from the 64 entry list and close the gap
extern "C" void FUN_0046c7ec(O* o, int id) {
    for (u32 i = 0; i < 64; i++) {
        if (o->d->a[i] == id) {
            o->d->a[i] = 0;
            o->d->b[i] = 0;
            if (i == 63) return;
            for (u32 j = i; j < 63; j++) {
                o->d->a[j] = o->d->a[j + 1];
                o->d->b[j] = o->d->b[j + 1];
            }
            o->d->a[63] = 0;
            o->d->b[63] = 0;
            return;
        }
    }
}
