// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Ci {
    int a;
    void* w;
};
struct Gm {
    u8 p[0x4460];
    int team;
    u8 x;
    int mem[5];
    int Get(u32 i) const {
        return mem[i];
    }
    u8 X() const {
        return x;
    }
};
struct O {
    u8 p1[0x20];
    int x20;
    u8 p2[0x64];
    void* x88;
    u8 p3[0xe34 - 0x8c];
    Ci ci;
    u8 p6[0x13a4 - 0xe3c];
    int cost[5];
    int cap;
    int Cost(u32 i) const {
        return cost[i];
    }
};
struct Rs {
    void* p;
    int b, c;
};
struct Gp {
    int a;
    Gm* g;
};
extern Gp DAT_006fe0e8;
extern "C" void FUN_003a236c(Ci*, int, int, u8, int, int);
extern "C" void* FUN_0058fe18(void*, int);
extern "C" void FUN_003a0bdc(Rs*, void*, int);
extern "C" int FUN_00587fe0(void*);
extern "C" void FUN_003a0c70(Rs*);
extern "C" void FUN_003d1ab4(Ci*, int, bool);
template <class T> static inline T Ng(T x) {
    __nop();
    return x;
}
static inline Gm* G() {
    return DAT_006fe0e8.g;
}
static inline int Mem(int i) {
    Gm* const& g = DAT_006fe0e8.g;
    return g->Get(i);
}
static inline u32 Tot(O* o) {
    u32 sum = 0;
    for (u32 j = 0; j < 5; j++) {
        int k = Mem(j);
        if (k != -1) {
            Rs e;
            FUN_003a0bdc(&e, FUN_0058fe18(o->x88, k), o->x20);
            sum += o->Cost(FUN_00587fe0(Ng(e.p)));
            FUN_003a0c70(&e);
        }
    }
    return sum;
}

// --- 0x3950BC: updates the five team slots of the capsule window and, when a capsule is active, sums the costs of the chosen members and shows whether the total is over the limit (old miss 34.5)
extern "C" void FUN_003950bc(O* o) {
    for (u32 i = 0; i < 5; i++) { Gm* g = G(); int k = g->Get(i); int f = o->cap ? 8 : 0; FUN_003a236c((&o->ci), i, k, g->x, 0, f); }
    if (o->cap) { u32 sum = Tot(o); FUN_003d1ab4((&o->ci), sum, (u32)o->cap < sum); }
}
