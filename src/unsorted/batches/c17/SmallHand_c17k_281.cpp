// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
template <class T> static inline T Id(T x) {
    return x;
}
struct Q {
    int a, k;
};
struct O {
    char p[8];
    char* tbl;
    int c;
    int k;
    char q[0x40 - 0x14];
    u8 b40;
    void S40(u8 v) {
        b40 = v;
    }
    char r[0x160 - 0x41];
    Q* q160[10];
    int K() const {
        return *(int*)&k;
    }
};
struct Sb {
    char p[0x30d0];
    u8 on;
    void S(u8 v) {
        on = v;
    }
    char q[3];
    int k;
};
struct Mg {
    char p[0x4988];
    Sb* b;
};
struct Fe {
    char p[0x33fcc];
    void* s;
};
struct Fd {
    char p[0x33f10];
    void* s;
};
extern Fe* DAT_006fde94;
extern Fd* DAT_006fdcac;
extern Mg* DAT_006fcdf4;
extern void* DAT_006fcf14;
extern "C" s8 FUN_0043aad4();
extern "C" void FUN_00365630(void*);
extern "C" void FUN_0035a33c(void*);
extern "C" bool FUN_0046acc0(O*);
extern "C" int FUN_00136c2c(Mg*, int, int);
extern "C" void FUN_00464df0(O*);
extern "C" void FUN_0046f830(Mg*, int);
extern "C" void FUN_0044cdec(void*, int);
extern "C" void FUN_00441c64(int);
extern "C" void FUN_0035bbe4(void*, int);
extern "C" void FUN_00366354(void*, int);
static inline void W1(void* s) {
    FUN_0035a33c(s);
}
static inline void W2(void* s) {
    FUN_0035bbe4(s, 1);
}
static inline int V(O* o, int k) {
    return *(int*)(4 + k * 0x20c + (u32)o->tbl) != 0;
}

// --- 0x46B640: switches the shown entry to an id for the length of a call: hides the current one, checks and refreshes the entry, notifies linked items, then restores the previous id
extern "C" void FUN_0046b640(O* o_, int id_) { float old; int id = id_; int k; O* o = o_; Mg* m; if (((u32)DAT_006fde94 | (u32)DAT_006fdcac) && id >= 0) { if (Id(FUN_0043aad4()) == 0) goto off; FUN_00365630(DAT_006fdcac->s); on: old = *(float*)&o->k; *(int*)&o->k = id;
        if (FUN_0046acc0(o) && !Id(FUN_00136c2c(DAT_006fcdf4, 0, id))) FUN_00464df0(o); m = DAT_006fcdf4;  *(float*)&m->b->k = *(float*)&o->k; m->b->S(1);
        if (o->K() >= 0 && !V(o, Id(o->K()))) FUN_0046f830(m, o->K()); if (DAT_006fcf14) FUN_0044cdec(DAT_006fcf14, 0); k = o->K(); for (u32 i = 0; i < 10; i++) { Q* const& q = o->q160[i]; if (!q) break; if (q->a && q->k == k) FUN_00441c64(q->a); }
        if (DAT_006fde94) { W2(DAT_006fde94->s); goto end; off: W1(DAT_006fde94->s); goto on; } if (DAT_006fdcac) FUN_00366354(DAT_006fdcac->s, 1); end: *(float*)&o->k = old; } o->S40(1); }
