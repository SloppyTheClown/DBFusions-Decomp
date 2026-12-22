// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct O {
    u8 p0[0xd];
    u8 st;
    u8 pe[6];
    int f14, f18, f1c, f20, f24, f28, f2c;
};
struct Pl;
struct Q {
    u8 p[0x25e4];
    u8 b;
};
extern "C" void* DAT_006fe13c;
extern "C" void* DAT_006fbeec;
extern "C" int FUN_00479ba4(O*, int);
extern "C" void FUN_003b4094(void*, int);
extern "C" Pl* FUN_0049b3cc(void*, int);
extern "C" int FUN_00170488(Pl*);
extern "C" void FUN_004b1efc(Pl*, u32);
static inline void Heal(u32 v, bool a, bool b) {
    for (int i = 0; i < 10; i++) {
        Pl* p = FUN_0049b3cc(DAT_006fbeec, i);
        if (p) {
            if (a && !FUN_00170488(p)) FUN_004b1efc(p, v);
            if (b && FUN_00170488(p) == 1) FUN_004b1efc(p, v);
        }
    }
}
static inline void Fin(O* o) {
    o->st = 2;
    FUN_003b4094(&DAT_006fe13c, 0);
}

// --- 0x47A15C: tutorial step check: sets the step result per key, then heals the ten players (inlined helper with two flags)
extern "C" void FUN_0047a15c(O* o, Q* q) { if (q->b) {
        if (FUN_00479ba4(o, 1)) { if (o->f14 == 1) o->st = 1; else if (o->f14 == 6) Fin(o); }
        else if (FUN_00479ba4(o, 2)) { if (o->f18 == 1) o->st = 1; else if (o->f18 == 3) { o->st = 3; FUN_003b4094(&DAT_006fe13c, 1); } }
        else if (FUN_00479ba4(o, 4)) { if (o->f20 == 0) { o->st = 5; FUN_003b4094(&DAT_006fe13c, 4); Heal(500, true, true); } }
        else if (FUN_00479ba4(o, 5)) { if (o->f24 == 0) { o->st = 6; FUN_003b4094(&DAT_006fe13c, 5); Heal(500, true, false); } }
        else if (FUN_00479ba4(o, 7)) { if (o->f2c == 0) { o->st = 5; Heal(500, true, false); } }
        else if (FUN_00479ba4(o, 6)) { if (o->f28 == 0) FUN_003b4094(&DAT_006fe13c, 3); }
    } else if (FUN_00479ba4(o, 3)) { if (o->f1c == 1 || o->f1c == 2) Fin(o); } }
