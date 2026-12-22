// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
template <class T> static inline T Id(T x) {
    return x;
}
struct H {
    char p[0x44];
    int id;
};
struct O {
    char p[0x14];
    H* h;
    char q[0x40];
    char* f58;
};
struct A {
    char p[0x33f10];
    int x;
};
struct G {
    char p[0x72c];
    u8 on, b;
    int n;
    struct D {
        int d[173];
    }
    d;
    char q[0x9f4 - 0x9e8];
    O* o;
    char r[0xc];
    u8 a04;
    char s[0xb];
    u8 a10;
    char t[0x13];
    int id;
    char v[0xd30 - 0xa28];
    u8 busy;
    void Set(u32 k, O* ow) {
        on = 1;
        id = k;
        b = 0;
        o = ow;
        a04 = 0;
        a10 = 0;
    }
};
struct Z {
    char p[0x14];
    int* s;
};
extern G* DAT_006fced8;
extern A* DAT_006fdcac;
extern int DAT_006fde94;
extern "C" s8 FUN_0043aad4();
extern "C" int FUN_0036528c(int);
extern "C" bool FUN_003656d4(int);
extern "C" bool FUN_00363ffc(int, int);
extern "C" Z* FUN_0013b44c(int);
extern "C" void FUN_00431de4(O*);

// --- 0x430CEC: opens an entry: copies a 173-word block and fills the request fields
extern "C" void FUN_00430cec(O* o_) {
    G* g; u32 k; O* o = o_; int id; if (!FUN_0043aad4()) { if (!DAT_006fde94) return; } else { if (!DAT_006fdcac) return; if (o->f58 && DAT_006fdcac->x) { id = FUN_0036528c(DAT_006fdcac->x); if (id == -1) return; if (AT(u16, o->f58, 0x144)) return; if (Id(FUN_003656d4(DAT_006fdcac->x))) return; if (FUN_00363ffc(DAT_006fdcac->x, id)) return; if (DAT_006fced8->busy) return; } } g = DAT_006fced8; if (g->on) return; g->n = 0;
    Z* z = FUN_0013b44c(0); if (z->s) g->d = *(G::D*)z->s; k = 0x39fe69ed; if (o->h && o->h->id && o->h->id != -1) k = o->h->id; { G* q = DAT_006fced8;
        bool one = 1, zz = 0;
        q->on = one;
        q->id = k;
        q->b = zz;
        q->o = o;
        q->a04 = zz;
        q->a10 = zz; }  FUN_00431de4(o); }
