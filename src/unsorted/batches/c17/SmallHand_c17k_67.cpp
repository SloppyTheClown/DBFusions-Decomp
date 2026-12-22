// Game functions matched by hand (batch c17s, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct K {
    char p[0x40];
    int x40;
};
struct S1 {
    char p[0x148];
    int x148;
};
struct Un {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    char p[0x1a4];
    S1* x1a8;
    char p1[0x2d];
    u8 x1d9;
};
struct It {
    char p[0x14];
    K* x14;
    char p1[0x38];
    Un* x50;
    char p2[0x22];
    u8 x76;
};
struct O {
    char p[0xd80];
    It* a[0xc0];
    u32 n;
};
extern void *DAT_006fcf14, *DAT_006fd724;
extern char* DAT_006fde94;
extern "C" void FUN_004f2748(Un*);
extern "C" void FUN_0044e604(void*, Un*, int);
extern "C" void FUN_00461818(void*, Un*, int, int);
extern "C" void FUN_00357c10(int, int, int, int);

// --- 0x460324: marks matching map objects as handled and refreshes the map display
extern "C" void FUN_00460324(O* o_, int f_) {
    int f = f_; O* o = o_; It* t; Un* u;
    for (u32 i = 0; i < o->n; i++) {
        t = o->a[i];
        if (t && t->x14 && (!f || t->x14->x40 == 0x344b56a7 || t->x14->x40 == 0x63a99430 || t->x14->x40 == 0x4ab1ab2b)) {
            u = t->x50;
            if (u && u->x1a8->x148 == 0xbee37dae) {
                FUN_004f2748(u);
                u->x1d9 = 1;
                FUN_0044e604(DAT_006fcf14, u, 0);
                FUN_00461818(DAT_006fd724, u, 1, 0);
                u->v3(); if (o->a[i]) o->a[i]->x76 = 1;
            }
        }
    }
    if (DAT_006fde94) FUN_00357c10(AT(int, DAT_006fde94, 0x33fcc), 1, -1, 0);
}
