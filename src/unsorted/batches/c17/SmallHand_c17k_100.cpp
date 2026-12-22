// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned short u16;
extern "C" void FUN_003b5d9c(void*, int);
struct Q {
    u16 a[5];
    u16 k;
};
struct O {
    char p[0x28];
    int x28, x2c;
};
struct Bt {
    char p[0x2d60];
    Q s;
};
struct Gx {
    char p[0x7ea8];
    char s[4];
    void* S() {
        return s;
    }
    void On(int k) {
        FUN_003b5d9c(s, k);
    }
};
extern int DAT_006fed9c;
extern Bt* DAT_006fbeec;
extern Gx* DAT_006fdc24;
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" int FUN_00593e30(Bt*, int);
extern "C" void FUN_00482044(Bt*, int, int);
static inline void Go(const Q* q) {
    void* t;
    if (q->k == 2) {
        t = DAT_006fdc24->s;
        FUN_003b5d9c(t, 2);
    }
    else {
        t = DAT_006fdc24->s;
        FUN_003b5d9c(t, 1);
    }
}

// --- 0x4D57B4: counts frames up; at 0x28 switches a display on with a mode that depends on the battle type, at the end sends an event, tells the battle and goes to the next step
extern "C" int FUN_004d57b4(O* o) {
    o->x2c += 0x3c / DAT_006fed9c;
    if (o->x2c == 0x28) {
        Go(&DAT_006fbeec->s);
    }
    if (o->x2c >= 0x3c) {
        FUN_0011ed10(0xbf67b339, 0, 0, 0, 0, 0, -1);
        FUN_00482044(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 8));
        o->x2c = 0;
        o->x28++;
    }
    return 0;
}
