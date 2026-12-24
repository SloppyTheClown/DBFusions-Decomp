// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct O {
    char p[0x148];
    void* h;
    int x14c;
    char q[0x100];
    int x250;
    char r[0x300];
    u32 n;
    u8* k;
    void** e;
    void* x560;
    int x564;
    void* x568;
    void* E(u32 i) const {
        return e[i];
    }
    void SE(u32 i, void* v) {
        e[i] = v;
    }
    void SK(u32 i, int v) {
        k[i] = v;
    }
};
extern "C" void FUN_0056a008(O*);
extern "C" void FUN_0013a3e4(void*);
extern "C" void FUN_001570d0(void*, void*);
extern "C" void FUN_003006c8(void*);
static inline void Part0_569f58(u32 i, O* const& o) {
    if (o->k[i] == 1) { FUN_0013a3e4(o->E(i));
        FUN_001570d0(o->h, o->E(i)); }
}
static inline void Part1_569f58(O* const& o_) {
    O* o = o_;
    s8 z = Id(0); for (u32 i = 0; i < o->n; i++) { do { Part0_569f58(i, o); } while (0); o->SK(i, z);
        o->SE(i, (void*)z); } FUN_001570d0(o->h, o->k);
    FUN_001570d0(o->h, o->e);
    FUN_001570d0(o->h, o->x560); if (o->x568) FUN_003006c8(o->x568); o->n = z;
    o->x14c = z;
    o->x250 = z;
    FUN_0056a008(o);
}

// --- 0x569F58
extern "C" void FUN_00569f58(O* o_) {
    Part1_569f58(o_); }
