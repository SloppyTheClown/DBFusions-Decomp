// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Pp {
    virtual ~Pp();
    virtual void V8();
    char p[0x1000 - 4];
    u8 b1000;
};
struct Wg {
    char p[0x50];
    u8 b50;
};
struct A4 {
    char p[0x10];
    int m10;
    char q[0x1b8 - 0x14];
    Wg w1b8;
    char r[0x23c - 0x1b8 - sizeof(Wg)];
    Wg w23c;
    bool Ok() {
        return m10 == 0;
    }
};
struct Rt {
    char p[0x448];
    A4* m448;
};
struct Vo {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
};
struct Pl {
    char p[0x20];
    Vo* m20;
};
typedef void (*Cb)(void*);
typedef bool (*Cq)(void*);
struct O { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); char p[0x5c - 4];
    u32 st : 4; u32 fr : 16; u32 sub : 8; u32 b28 : 1; u32 b29 : 1; u32 b30 : 1; u32 b31 : 1; char q[8]; Pp* m68; int m6c; int m70; Cb m74; void* m78; Cq m7c; void* m80; char r[0xa4 - 0x84]; Pl ma4; };
struct Tk {
    char p[0x6c];
    u8 b6c;
};
extern Rt* DAT_006fd868;
extern void* DAT_006fd850;
extern u8 DAT_006fdc2d;
extern "C" void FUN_0037100c(Pp*);
extern "C" void FUN_00559aa0(Wg*, int);
extern "C" void FUN_00559930(Wg*, int);
extern "C" bool FUN_004f6548(O*);
extern "C" bool FUN_0011a458(void*, int);
extern "C" Tk* FUN_003622f4();
extern "C" void FUN_00362304(Tk*);
extern "C" bool FUN_0036228c(Tk*);
extern "C" void FUN_00362350(Tk*);
extern "C" void FUN_005168f4(Pl*);
static inline Wg* W1() {
    A4* a = DAT_006fd868->m448;
    if (a && a->Ok()) return &a->w1b8;
    return 0;
}
static inline Wg* W2() {
    A4* a = DAT_006fd868->m448;
    if (a && a->Ok()) return &a->w23c;
    return 0;
}
static inline void End(Pl* p) {
    FUN_005168f4(p);
    if (p->m20) p->m20->vc();
}
static inline void St(O* o, int s) {
    o->st = s;
}
static inline void Call(O* o) {
    if (o->m74) o->m74(o->m78);
}

// --- 0x4F5FFC: ten-state task step (4-bit state, 16-bit frame count, 8-bit sub step, flag bits in +0x5c): two windows opened/closed through optional getters, callbacks at +0x74/+0x7c
extern "C" void FUN_004f5ffc(O* o) {
    o->fr++;
    if (o->m68) {
        o->m68->V8();
        if (o->m68->b1000 && o->m68) {
            FUN_0037100c(o->m68); delete o->m68; o->m68 = 0;
        }
    }
    switch (o->st) {
    case 0: break;
    case 1:
        FUN_00559aa0(W1(), 0xf);
        FUN_00559aa0(W2(), 0xf);
        o->st = 2;
        break;
    case 2:
        if (!W1()->b50) return;
        if (o->b29) o->b29 = 0;
        else {
            if (!o->m68 && !FUN_004f6548(o)) return;
            FUN_00559930(W1(), 0xf);
            FUN_00559930(W2(), 0xf);
        }
        o->st = 3; break;
    case 3:
        if (!W1()->b50) return;
        if (FUN_0011a458(DAT_006fd850, 0)) return;
        if (DAT_006fdc2d) return;
        if (FUN_003622f4() && FUN_003622f4()->b6c) o->st = 5; else o->st = 4;
        return;
    case 5:
        if (FUN_003622f4()) {
            FUN_00362304(FUN_003622f4());
            if (FUN_0036228c(FUN_003622f4())) FUN_00362350(FUN_003622f4());
            break;
        }
        o->st = 4; break;
    case 4:
        if (o->m7c && !o->m7c(o->m80)) return;
        if (o->b28) o->st = 6;
        else {
            FUN_00559aa0(W1(), 0xf);
            FUN_00559aa0(W2(), 0xf);
            St(o, 7);
            if (o->m70 == 4 || o->m70 == 2) o->b29 = 1;
        }
        break;
    case 6:
        switch (o->m70) {
        case 5: case 6: case 7:
            if (o->m68) return;
            Call(o);
            o->st = 8; o->sub = 0;
            break;
        case 0: case 1: case 2: case 3:
            if (o->b30) return;
            Call(o); o->b30 = 1; break;
        }
        break;
    case 7:
        if (!W1()->b50) return;
        if (o->m68) return;
        Call(o);
        if (!o->b29) {
            FUN_00559930(W1(), 0xf);
            FUN_00559930(W2(), 0xf);
        } else o->b29 = 0;
        o->st = 8; o->sub = 0;
        break;
    case 8:
        if (!W1()->b50) return;
        if (o->m68) return;
        o->st = 9;
        o->vc();
        End(&o->ma4);
        break;
    }
}
