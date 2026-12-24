// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
typedef void (*V0)(void*);
#define VCALL(T, p, off) (*(T*)(*(char**)(p) + (off)))
struct S {
    char p[0x144];
    u16 h;
    char q[0x287c - 0x146];
    char x[4];
    bool Off() const {
        return h == 0;
    }
};
struct O {
    char p[0x36];
    u8 x36;
    char q[0x15];
    u32 n;
    char r[0x1b8];
    S* s[5];
    u8 on[4];
};
extern "C" void FUN_00422140(void*);
extern "C" void FUN_00500b64(S*, int);
extern "C" void FUN_004f2748(S*);
extern void* DAT_006fd728;

// --- 0x41A48C
extern "C" void FUN_0041a48c(O* o, int f) { if (AT(u8, o, 0x410)) return; int one = 1;
    AT(u8, o, 0x410) = one;
    o->x36 = one;
    __memory_changed();
    __memory_changed(); for (u32 i = 0; i < o->n; i++) { o->on[i] = (IdR(0)); if (o->s[i]) { if (i == 0) o->on[0] = one; else if (!f) o->on[i] = o->s[i]->Off(); __schedule_barrier(); __schedule_barrier(); if (o->on[i]) FUN_00422140(o->s[i]->x); FUN_00500b64(o->s[i], 0xc);
            FUN_004f2748(o->s[i]); } } if (DAT_006fd728) VCALL(V0, DAT_006fd728, 8)(DAT_006fd728); }
