// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned short u16;
struct T {
    char p[0xf20];
    int f;
};
struct R {
    u16 a, b, c, d, e;
};
struct O {
    char p[0xc2c];
    T* t;
    void* m;
};
extern "C" u32 FUN_005912d4(void*);
extern "C" R* FUN_00591628(void*, u32);
extern "C" void StoreWord_f20(T*, int);
extern "C" int FUN_0042cecc(T*, void**, int, O*, int);
static inline int C3(void** a) {
    int n = 0;
    if (a[0]) n++;
    if (a[1]) n++;
    if (a[2]) n++;
    return n;
}
static inline int Rn(O* o, u32 k) {
    u16* r = (u16*)FUN_00591628(o->m, k & 0xffffff);
    __schedule_barrier();
    int n = 0;
    if (r[2] != 0xffff) n++;
    if (r[3] != 0xffff) n++;
    if (r[4] != 0xffff) n++;
    return n;
}

// --- 0x5908F0: counts the filled fusion slots of one of two slot groups (or reads the count from a record), clearing the cursor word before and after
extern "C" int FUN_005908f0(O* o) { u32 k = FUN_005912d4(o->m);
    int n; switch (k) { case 0: { void* a[3];
            StoreWord_f20(o->t, 0);
            FUN_0042cecc(o->t, a, 3, o, -1);
            n = C3(a);
            StoreWord_f20(o->t, 0); return n; } case 1: { void* a[3];
            StoreWord_f20(o->t, 1);
            FUN_0042cecc(o->t, a, 3, o, -1);
            n = C3(a);
            StoreWord_f20(o->t, 0); return n; } default: return Rn(o, k); }  }
