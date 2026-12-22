// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Rq {
    char y[8];
    u8 k;
    int a, b, c;
};
struct O;
extern "C" void FUN_003f2a54(O*, u32, void*, bool);
extern "C" void FUN_003f2fc4(O*, Rq*, int);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
static inline void Do(O* o, Rq* r, int f) {
    switch (r->k) {
    case 0: FUN_003f2fc4(o, r, f);
        break;
    case 1: FUN_003f2948(o, r->c, 1);
        break;
    case 2: FUN_003f2b68(o, r->b, f, r->a);
        break;
    }
}
struct Lk {
    void* vt;
    u8 act;
    int b, c, id;
    void Reset() {
        act = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
struct P {
    char p[0x30];
    Rq r;
};
struct O {
    char p[0x24];
    P* f24;
};
extern "C" void FUN_00380630(O*);
extern "C" void FUN_003df20c(O*);

// --- 0x3DF334: request dispatch on a big manager object
extern "C" void FUN_003df334(O* o__) {
    O* o_ = o__; O* o; Rq* r; int zero; P* p; u8* base; o = o_;
    FUN_00380630(o);
    base = (u8*)o + 0x5000;
    zero = 0; switch (base[0x290]) { case 1: if (((u8*)o)[0x5214] != IdR(0)) base[0x290] = zero; else FUN_003df20c(o); break; case 2: { Lk* l = (Lk*)((u8*)o + 0x5294);
            base[0x290] = 3;
            l->Reset();
            base[0x2a8] = 1;
            FUN_003f2a54(o, 0xb167ff2c, l, 1); break; } case 3: { p = o->f24;
            r = &p->r;
            Do(o, r, 1); }  break; } }
