// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct M;
struct E;
extern "C" M* FUN_00422ef0();
extern "C" E* FUN_00423a44(M*, int, int, void*, int, int);
extern "C" void FUN_00424038(M*, E*);
extern "C" int FUN_005890bc(E*);
extern "C" E* FUN_0058ecb8(M*, int, u32);
extern "C" E* FUN_00590a70(M*, int, u32);
static inline int Rk(E* e) {
    int r = FUN_005890bc(e);
    return r;
}
static inline void Fr(M* m, E* e) {
    FUN_00424038(m, e);
}
struct O {
    void* p;
};

// --- 0x506E04: rank of the character with the given id, making a temporary copy when it is not in the list; 0xff on failure
extern "C" int FUN_00506e04(O* o, int id) {
    if (id == -1) return 0xff;
    bool mk = 0;
    E* e = FUN_00590a70(FUN_00422ef0(), id, 0xf0ffffff);
    if (!e) {
        if (!(id & 0xf0000000)) e = FUN_0058ecb8(FUN_00422ef0(), id, 0xf0ffffff);
        if (!e) {
            e = FUN_00423a44(FUN_00422ef0(), 0, id, o->p, 0, 0);
            mk = 1;
            if (!e) return 0xff;
        }
    }
    int r = Rk(e);
    if (mk) Fr(FUN_00422ef0(), e);
    return r;
}
