// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct S4412 {
    char p[0x6c];
    int m6c;
};
struct O4412 {
    char p[0x40];
    S4412* m40;
};
struct Lk {
    char p[0x100];
};
struct Rx {
    char p[0x287c];
    Lk k;
    Lk* K() {
        return &k;
    }
};
extern void* DAT_006fcea0;
extern "C" Rx* FUN_0041a3c0(void*, int);
extern "C" void FUN_00421f0c(Lk*, int);
static inline Lk* F(Lk* k, int i) {
    FUN_00421f0c(k, i);
    return k;
}
static inline void Tw(Lk* k) {
    FUN_00421f0c(F(k, 0x29), 0x28);
}
static inline void Up(Rx* r) {
    if (!r) return;
    Tw(r->K());
}

// --- 0x4412BC: with the action manager in mode 2, sends 0x29 then 0x28 to the key object of the current entry
extern "C" void FUN_004412bc(O4412* o) {
    if (o->m40->m6c == 2 && DAT_006fcea0) Up(FUN_0041a3c0(DAT_006fcea0, -1));
}
