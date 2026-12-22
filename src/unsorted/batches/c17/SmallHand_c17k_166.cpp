// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct E {
    char p[0x10];
    int x10;
};
struct O {
    char p[0x44];
    E* e[1];
};
struct G;
extern G* DAT_006fcdf4;
extern "C" int FUN_0046e4bc(G*, int);
extern "C" int FUN_00442fb8(O*, int);
extern "C" int FUN_0046e4cc(G*, int);
extern "C" int FUN_0046d8b8(G*, int);
extern "C" u16 FUN_0046d748(G*, int);
extern "C" u16 FUN_0046f8b4(G*, int);
extern "C" int FUN_00443834(O*, int, int, int, int);
extern "C" int FUN_0046d8a8(G*, int);
extern "C" void FUN_004456ec(O*, int, int, int);
static inline bool Nz(int r) {
    bool z = r != 0;
    return z;
}
static inline void Vb(O* o, int k, u8 f) {
    if (o->e[k]->x10 == 0) FUN_004456ec(o, k, 1, f);
}

// --- 0x443DB0: starts every flagged entry of 256 that is not running yet
extern "C" void FUN_00443db0(O* o) {
    for (u32 i = 0; i < 0x100; i++) {
        if (Nz(FUN_0046e4bc(DAT_006fcdf4, i)) && Nz(FUN_00442fb8(o, i)) && !Nz(FUN_0046e4cc(DAT_006fcdf4, i)) && !Nz(FUN_0046d8b8(DAT_006fcdf4, i))) {
            int a = FUN_0046d748(DAT_006fcdf4, i);
            int k = FUN_00443834(o, i, a, FUN_0046f8b4(DAT_006fcdf4, i), 0);
            if (k != -1 && Nz(FUN_0046d8a8(DAT_006fcdf4, i))) Vb(o, k, 0);
        }
    }
}
