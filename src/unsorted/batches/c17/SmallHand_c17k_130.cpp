// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Q {
    virtual void a();
    virtual void b();
    virtual void c();
    char p[0x1000 - 4];
    u8 b0, b1;
    int x4;
};
struct G {
    char p[0x10c4];
    char c[0x60];
    float f60;
    char q[0x7ef4 - 0x1128];
    u8 b;
    int c2;
};
struct D {
    char p[0x10];
    u8 b10;
};
struct O {
    int z[2];
    void* x8;
    char p[0x81 - 0xc];
    u8 b81;
    char q[0x4f8 - 0x82];
    Q* q4;
    char r[0x48dc - 0x4fc];
    u8 bdc;
};
extern G* DAT_006fbeec;
extern D* DAT_006fdc24;
extern "C" void* FUN_00370aa0(Q*);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" void FUN_004a7e74(O*, int);
extern "C" int FUN_004c3d58(void*);
extern "C" void FUN_0048f388(void*);
extern "C" void FUN_004c9210(void*, float);
extern "C" void FUN_004af7b8(void*, int);
struct Cf {
    char p[0x60];
    float f;
};
static inline u8 F1(G* g) {
    u32 at = 0x7ef4;
    return *(u8*)(at + (u32)g);
}
static inline u8 F3(O* g) {
    u32 at = 0x48dc;
    return *(u8*)(at + (u32)g);
}

// --- 0x49FD20: waits for the running motion object, then moves the unit on (state 0x25 or 0xa) and clears the flags
extern "C" void FUN_0049fd20(O* o) {
    const int& z = 0;
    const int& one = 1;
    G* g = DAT_006fbeec;
    if (F1(g) && !g->c2) {
        void* r = FUN_00370aa0(o->q4);
        if (r) {
            FUN_003f2948(r, -1, 1);
            o->bdc = one;
        }
    }
    o->q4->c();
    if (!o->q4->b0) return;
    if (!F3(o)) {
        if (FUN_004c3d58(o->x8)) o->b81 = 2;
        else o->b81 = one;
        FUN_0048f388(o->x8);
        Cf* h = (Cf*)DAT_006fbeec->c;
        FUN_004c9210(o->x8, h->f);
        FUN_004af7b8(o->x8, 2);
        FUN_004a7e74(o, 0x25);
        __nop();
        __nop();
    }
    else FUN_004a7e74(o, 0xa);
    Q* q = o->q4;
    q->b0 = z;
    q->b1 = z;
    q->x4 = -1;
    DAT_006fdc24->b10 = z;
}
