// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct St_ {
    u8 p[0x170];
    u8 f;
};
struct Tg_ {
    int z[2];
    St_* s;
};
extern "C" int FUN_0035ef9c(Tg_*);
struct Bn {
    Tg_* t;
    bool Us() const {
        if (FUN_0035ef9c(t)) return true;
        if (t->s->f & 1) return false;
        return true;
    }
};
extern "C" int FUN_00158e28(int, u32);
extern "C" void FUN_003f2fc4(void*);
extern "C" void FUN_003f3494(void*);
extern "C" void FUN_003f2b68(void*, u32, int, int);
extern u8 DAT_006fdd74;
struct O {
    char p[0x18];
    int f18;
    char q[0x70];
    Bn f8c;
    u8 st;
    u32 t;
};

// --- 0x3C2054: state switch; 'usable' test as a member function of a binding struct so the target is re-read; if (flag == 0) branch first in source gives the out-of-line order
extern "C" void FUN_003c2054(O* o) {
    switch (o->st) {
    case 0: o->st = 1;
        o->t = 0;
        break;
    case 1: if (!o->f8c.Us()) break;
        if (++o->t < 0x5a) break;
        if (DAT_006fdd74 == 0) {
            FUN_003f2b68(o, 0x4c8bf713, 1, 0);
        }
        else {
            AT(u8, FUN_00158e28(o->f18, 0x6a658e6c), 0x4911) = 5;
            FUN_003f2fc4(o);
        }
        o->st = 2;
        break;
    }
    FUN_003f3494(o);
}
