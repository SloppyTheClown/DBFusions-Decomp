// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct U {
    char p[0x3b51];
    u8 x3b51;
};
struct Row {
    int id;
    int b;
};
struct O {
    char p[0x28];
    int x28;
    U* l[10];
    int n;
};
extern "C" Row* FUN_004ac9d8(int*);
extern "C" U* FUN_0011eb10(int);
extern "C" s8 FUN_00475ee0(U*);
extern "C" bool FUN_00489998(void*, U*);
extern "C" float FUN_00488f44(void*, U*);
extern "C" void FUN_004acbe0(U*, int);
extern "C" float FUN_004c9738(U*);
extern "C" void FUN_004af7b8(U*, u8, float);
extern "C" void FUN_004af89c(U*);
extern "C" void FUN_003b20f0(void*);
extern "C" void FUN_003deac4(void*);
extern "C" float Nop_Call(U*, float);
extern void* DAT_006fbeec;
extern char* DAT_006fdc24;
static inline void Op() {
    FUN_003b20f0(DAT_006fdc24 + 0x8850);
    char* w = DAT_006fdc24;
    AT(int, w, 0x8958) = 0x1e;
    FUN_003deac4(w + 0x8924);
}

// --- 0x4D2254: battle state task: collects the units that must move, starts their run animation, picks state 8 or 6 and opens the message window
extern "C" void FUN_004d2254(O* o) {
    int n = 0;
    Row* r = FUN_004ac9d8(&n);
    for (int i = 0; i < n; i++) {
        U* u = FUN_0011eb10(r[i].id);
        if (!u) continue;
        if (!u->x3b51) continue;
        if (FUN_00475ee0(u)) continue;
        if (FUN_00489998(DAT_006fbeec, u)) {
            float d = FUN_00488f44(DAT_006fbeec, u);
            if (d == 0.0f) {
                FUN_004acbe0(u, 1);
                FUN_004af7b8(u, 1, FUN_004c9738(u));
                __nop();
                __nop();
            }
            else {
                FUN_004af7b8(u, 1, Nop_Call(u, d));
                __nop();
                __nop();
            }
        }
        else FUN_004af89c(u);
        o->l[o->n] = u;
        o->n++;
    }
    if (!o->n) {
        o->x28 = 8;
    }
    else {
        o->x28 = 6;
        Op();
    }
}
