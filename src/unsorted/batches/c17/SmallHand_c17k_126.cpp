// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void FUN_003f3494(void*);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" int FUN_0011ed10(u32, int, int, int, int, int, int);
struct O {
    char p[0x24];
    void* x24;
    char q[0x14];
    void** x3c;
    char r[0x48];
    u8 k;
    u32 t;
};
extern char DAT_00755ba8[];
extern int DAT_006fed9c;
extern "C" void FUN_001257f4(void*, int, int);
static inline void* Ge(O* o) {
    return o->x24 ? o->x24 : DAT_00755ba8;
}

// --- 0x3A25E8: counts a menu wait timer down and starts the fade, then the command, when it runs out
extern "C" void FUN_003a25e8(O* o) {
    if (Ge(o)) {
        if (o->k) {
            if (!o->t) o->k = 3;
            switch (o->k) {
            case 1: FUN_001257f4(o->x3c[2], 10, 0);
                FUN_0011ed10(0x58436084, 0, 0, 0, 0, 0, -1);
                o->k = 2;
                break;
            case 3: FUN_003f2948(o, -1, 1);
                o->k = 0;
                break;
            }
        }
        FUN_003f3494(o);
        u32 d = 60 / DAT_006fed9c;
        if (o->t >= d) o->t -= d;
    }
}
