// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct E {
    char p[0xa];
    u16 ord;
    u8 f;
    char q[3];
};
struct O {
    E* e;
    int Cnt() {
        int c = 0;
        for (int j = 0; j < 0x440; j++) if (e[j].ord != 0xffff) c++;
        return c;
    }
};
extern "C" void* FUN_00422ef0();
extern "C" bool FUN_0058fff4(void*, int);
inline int Ix(int k) {
    return FUN_0058fff4(Id(FUN_00422ef0()), k);
}

// --- 0x42D678
extern "C" void FUN_0042d678(O* o_, int k_) {
    O* o = o_;
    int k = k_;
    u32 i = Ix(k); if (i == -1 || i >= 0x440) return; __schedule_barrier();
    __schedule_barrier();
    __schedule_barrier(); if (o->e[i].ord == 0xffff) o->e[i].ord = o->Cnt(); o->e[i].f |= 1; }
