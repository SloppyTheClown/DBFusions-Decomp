// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void FUN_003f4580(void*);
extern "C" int FUN_0050295c(int);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" void FUN_003f2b68(void*, u32, int, int);
extern int DAT_006fd7e8;
extern u32 DAT_005e39f0[];
struct Obj373194 {
    int k[0x10c];
    u32 id;
    char q[0x44e4-0x4b8-4];
    void Reset();
    void Id(u32 v) {
        id = v;
    }
};
struct O {
    char p[0x88];
    Obj373194 e;
    u8 st;
    char r[0x4860-0x44e5];
    int ix;
    void St(u8 v) {
        st = v;
    }
};
static inline int Is() {
    return FUN_0050295c(DAT_006fd7e8);
}
static inline void Snd(O* o, u32 h, Obj373194* e) {
    FUN_003f2a54(o, h, e, 1);
}

// --- 0x3CA480: state step: when the network/shop service is ready asks the confirm question, else shows the error line
extern "C" void FUN_003ca480(O* o) {
    FUN_003f4580(o);
    int st = o->st;
    if (st == 1) {
        if (Is()) {
            u32 h = 0x6628c4da; o->e.Reset(); FUN_003730f8(&o->e, 5, h);
            o->e.Id(0x29febdc1); o->St(2); Snd(o, 0x3ff5896c, &o->e);
        } else FUN_003f2b68(o, DAT_005e39f0[o->ix], 1, 0);
    } else if (st == 3) FUN_003f2b68(o, 0xe0b19d16, 2, 0);
}
