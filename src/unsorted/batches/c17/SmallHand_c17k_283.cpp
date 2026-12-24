// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct Obj4C405C {
    int w[12];
    Obj4C405C();
    ~Obj4C405C();
};
struct S;
extern "C" void FUN_004c3d94(Obj4C405C*, S*);
inline void Ad(Obj4C405C* e, int i, S* s) {
    FUN_004c3d94(&e[i], s);
}
struct U;
struct O {
    int x[2];
    U* u;
};
struct B;
struct S;
extern B* DAT_006fbeec;
extern void* DAT_006fbf00;
extern char* DAT_006fdc24;
extern "C" void FUN_00484f1c(B*);
extern "C" S** FUN_001535e8(B*, int, int*);
extern "C" bool FUN_00141a48(S*);
extern "C" void FUN_004c3d94(Obj4C405C*, S*);
extern "C" void FUN_004a44b8(void*, U*, int, S**, int);
extern "C" void FUN_003b227c(void*, int, int);
inline bool Id(bool x) {
    return x;
}
inline bool Sk(S* s) {
    return FUN_00141a48(s);
}

// --- 0x4A6E08: gathers the members of both teams that are not out (max 10), builds two 0x30 lists and passes them on, then resets the two team panels
extern "C" void FUN_004a6e08(O* o, int a) {
    FUN_00484f1c(DAT_006fbeec);
    Obj4C405C e[2];
    S* l[10];
    Obj4C405C x, y;
    int n = 0;
    for (int i = 0; i < 2; i++) {
        int c = 0;
        S** p = FUN_001535e8(DAT_006fbeec, i, &c);
        for (int j = 0; j < c; j++) if (Id(Sk(p[j])) == 0) {
            Ad(e, i, p[j]);
            l[n++] = p[j];
        }
    }
    FUN_004a44b8(DAT_006fbf00, o->u, a, l, n);
    for (int k = 0; k < 2; k++) FUN_003b227c(DAT_006fdc24 + 0x75bc, k, 1);
}
