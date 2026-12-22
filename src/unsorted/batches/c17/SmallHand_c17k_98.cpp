// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct O {
    int a;
    u32 t;
    u8 done;
};
struct G {
    char p[0xc23c];
    u32 v[16];
    u32 Get(int i) const {
        return v[i];
    }
};
struct M {
    char p[0x33fcc];
    void* m;
};
extern M* DAT_006fde94;
extern G* DAT_006fcdf4;
extern int DAT_006fed9c;
extern "C" void FUN_00358bbc(void*, int);

// --- 0x464CC4: on the first run it starts a sound and stops if any of five counters is below its limit, then counts the wait time down
extern "C" void FUN_00464cc4(O* o) {
    if (!o->a) return;
    if (o->done) return;
    FUN_00358bbc(DAT_006fde94->m, 1);
    for (int i = 0; i < 5; i++) if (DAT_006fcdf4->Get(i + 2) < DAT_006fcdf4->Get(i + 7)) return;
    u32 t = o->t;
    if (t == 0) {
        o->done = 1;
        return;
    }
    {
        u32 d = 0x3c / DAT_006fed9c;
        o->t = t >= d ? t - d : 0;
    }
}
