// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct O;
extern "C" void FUN_003f2fc4(O*, void*, int);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
extern "C" void FUN_003f4580(O*);
extern "C" void FUN_003f2acc(O*);
extern "C" void FUN_003feb64(O*);
extern u8 DAT_006fdd24[];
extern void* DAT_006fcea0;
struct Rq {
    u8 k;
    int a, b, c;
};
struct Rs {
    int x, y;
    Rq r;
    int z;
    Rq s;
};
struct O {
    char p[0x24];
    Rs* f24;
    char q[0x6c];
    int f94;
};
static inline void Do(O* o, Rq* r, void* v, bool f) {
    switch (r->k) {
    case 0: FUN_003f2fc4(o, v, f);
        break;
    case 1: FUN_003f2948(o, r->c, 1);
        break;
    case 2: FUN_003f2b68(o, r->b, f, r->a);
        break;
    }
}
static inline void D1(O* o, int f) {
    Rs* p = o->f24;
    Do(o, &p->r, p, f);
}
static inline void D2(O* o, int f) {
    Rs* p = o->f24;
    Do(o, &p->s, p, f);
}

// --- 0x40165C: state start: clears the timer, dispatches request r or s of the binding, or starts the wait when a menu is up
extern "C" void FUN_0040165c(O* o) {
    o->f94 = 0;
    FUN_003f4580(o);
    int k = AT(u8, o, 0x38018);
    if (k == 0) D1(o, 1);
    else if (k == 1) {
        if (DAT_006fdd24[1] == 2) {
            if (DAT_006fcea0) {
                FUN_003f2acc(o);
                AT(u8, o, 0x38021) = 1;
            }
            else D2(o, 1);
        }
        else D2(o, 1);
    }
    else if (k == 2) FUN_003feb64(o);
    else FUN_003f2948(o, -1, 1);
}
struct X {
    char p[0x2c];
    int f2c;
    char q[0x10];
    int f40;
    char r[0xbc - 0x44];
    int fbc;
};
extern "C" int FUN_0045bebc(void*, X*, int, void*, u8*);
extern "C" int FUN_0045d260(void*, X*, int, int, int);
struct M;

// --- 0x459C5C: run the check for an item (only when asked) and then the action, returning -1 when nothing is set or the check failed
extern "C" int FUN_00459c5c(M* o, X* x_, int c, int d) {
    int r;
    X* x = x_;
    r = -1;
    if (!((x->f2c == 0 || x->f2c == -1) && x->f40 == -1)) {
        u8 busy = 0;
        int flag = 1;
        if (d && !FUN_0045bebc(o, x, x->f2c, &x->fbc, &busy)) {
            if (!busy) {
                int rv = r;
                return rv;
            }
            flag = 0;
        }
        r = FUN_0045d260(o, x, 0, c, flag);
    }
    int rv = r;
    return rv;
}
