// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct A {
    V3 pos;
    char p[0x3c];
    int a, b;
};
struct Q {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void fa();
    virtual void fb();
    virtual void fc();
    virtual void fd();
    virtual int Kind();
};
struct O {
    char p[0x14];
    A* a;
    char p1[0x38];
    char* x50;
    int x54;
    Q* q;
    char p2[0x14];
    int x70;
};
extern int DAT_006fed9c;
extern void* DAT_006fcf14;
extern "C" int FUN_00431420(O*, int);
extern "C" void FUN_00450198(void*, int, int, V3*, V3*);
extern "C" void FUN_004182b4(Q*, int);
extern "C" void FUN_00436750(O*, int);
extern "C" void FUN_004366b0(O*);
extern "C" void FUN_00430a34(O*);
static inline void* Np(void* p) {
    __nop();
    return p;
}
static inline void D1(O* const& o) {
    FUN_004366b0((O*)Np(o));
}
static inline void D2(O* o) {
    FUN_00430a34((O*)Np(o));
}
static inline void D3(O* o) { if (o->q) FUN_004182b4(o->q, 0); __nop();
    __nop(); }
static inline int Part0_435a08(O*& o_) {
    O* o = o_;
    int r;
    A* a;
    r = 0;
    a = o->a;
    do { if (FUN_00431420(o, r)) {
            if (o->x70) {
                o->x70 -= 60 / DAT_006fed9c;
                o->x70 = o->x70 > 0 ? o->x70 : 0;
                if (o->x70) { bool rv = r; { bool rv = rv; return rv; } }
            }
            FUN_00450198(DAT_006fcf14, a->a, a->b, &V3(a->pos.x, a->pos.y, a->pos.z), &V3(0, 0, 0));
            if (o->q && o->q->Kind() == 2) D3(o);
            else if (o->x50) *(u8*)(o->x50 + 0x1d8) = 1;
            FUN_00436750(o, 1);
            D1(o);
            D2(o);
        } } while (0);
    return r;
}
static inline int Part1_435a08(O* o_) {
    return Part0_435a08(o_);
}

// --- 0x435A08
extern "C" int FUN_00435a08(O* o_) {
    return Part1_435a08(o_);
}
