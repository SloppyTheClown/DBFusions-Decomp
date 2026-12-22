// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"

// --- 0x381368: replace 0 and 0x44C by -1 in a list of 0x440 numbers
extern "C" void FUN_00381368(int unused, int* p) {
    for (int i = 0; i < 0x440; i++, p++) if (*p == 0 || *p == 0x44c) *p = -1;
}
extern "C" void FUN_0035cedc(void* p);
extern "C" void FUN_00358ea8(void* p, int on);
struct O38f {
    char p[0x33fcc];
    void* t;
};

// --- 0x38FEA0: call 0x35CEDC on the +0x33FCC object, then switch it on when asked
extern "C" void FUN_0038fea0(O38f* o, int on) {
    if (o->t) {
        FUN_0035cedc(o->t);
        if (on) FUN_00358ea8(o->t, 1);
    }
}
typedef unsigned char u8;
extern "C" void FUN_00457804(void* o, int v);
extern void *DAT_006fced8;
struct O3a2 {
    char p[0x38];
    u8 k;
};

// --- 0x3A2AE0: in state 1: 0x457804 on the global object
extern "C" void FUN_003a2ae0(O3a2* o) {
    if (o->k == 1) if (DAT_006fced8) FUN_00457804(DAT_006fced8, 0);
}
struct Obj;
extern "C" void _ZdlPv(void* p);
extern "C" char* _ZN12Member387270D2Ev(void* o);
extern "C" void* _ZN13Derived3F4B94D2Ev(void* o);
extern int DAT_006d9d90;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x3AAB28: deleting destructor: set both vtables, destroy the member and the base
extern "C" void FUN_003aab28(Obj* o) {
    int* v = &DAT_006d9d90;
    AT(int*, o, 0) = v;
    AT(int*, o, 0x88) = v + 0x12;
    _ZdlPv(_ZN13Derived3F4B94D2Ev(_ZN12Member387270D2Ev((char*)o + 0x4564) - 0x4564));
}
typedef signed char s8;
struct Ob3af5;
struct VT3af5 {
    void (*f[40])(Ob3af5*, int);
};
struct Ob3af5 {
    VT3af5* vt;
};
struct O3af5 {
    u8 p0[0x2b0];
    Ob3af5* w2b0;
    Ob3af5* w2b4;
    Ob3af5* w2b8;
    u8 p2bc[0x638 - 0x2bc];
    u8 b638;
    u8 p639[3];
    s8 b63c;
};
extern "C" int FUN_005879a8(void* p);
extern "C" int FUN_005883a4(void* p);
extern "C" int FUN_00590d98(void* p);
extern "C" void FUN_0013cc0c(Ob3af5* o, int a, int b, int c, int d);
extern "C" int DAT_006fe9b8;
extern "C" int DAT_005e4630[];
extern "C" u8 DAT_005e4658[];

// --- 0x3AF524: set the enabled state of three sub-objects through their vtables
extern "C" void FUN_003af524(O3af5* o, void* a1, int a2, int a3) {
    if (a2 == 10) {
        Ob3af5* p = o->w2b8;
        int f;
        if (a1 != 0 && (FUN_005879a8(a1) != 0 || FUN_005883a4(a1) != 0)) f = 1;
        else f = 0;
        p->vt->f[14](p, f);
    } else {
        if (a3 == 0) {
            Ob3af5* p = o->w2b8;
            int f;
            if ((o->b638 & 0x40) && a1 != 0 && (FUN_00590d98(a1) != 0 || o->b63c != 0)) f = 1;
            else f = 0;
            p->vt->f[14](p, f);
        }
        if (a2 != 0) {
            o->w2b0->vt->f[14](o->w2b0, 1);
            o->w2b4->vt->f[14](o->w2b4, 1);
            FUN_0013cc0c(o->w2b4, DAT_005e4630[a2], 1, 0, DAT_006fe9b8);
            o->w2b4->vt->f[31](o->w2b4, DAT_005e4658[a2]);
            o->w2b0->vt->f[31](o->w2b0, DAT_005e4658[a2]);
            return;
        }
    }
    o->w2b0->vt->f[14](o->w2b0, 0);
    o->w2b4->vt->f[14](o->w2b4, 0);
}
typedef unsigned int u32;
extern "C" void FUN_003f4b30(void* self, void* target);

// --- 0x3B8B1C: pass the +0x1DC block to 0x3F4B30 for state hash 0xE0E646F0
extern "C" void FUN_003b8b1c(Obj* o) {
    switch (AT(u32, o, 0x30)) {
    case 0xe0e646f0: FUN_003f4b30(o, (char*)o + 0x1dc);
    }
}
struct C3c3 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(int);
};

// --- 0x3C34A4: for entry 0: set the +0x4E6C flag and call slot 14 of the argument with 0
extern "C" int FUN_003c34a4(Obj* o, C3c3* q, int n) {
    if (n == 0) {
        AT(u8, o, 0x4e6c) = 1;
        q->Show(0);
    }
    return 1;
}
extern "C" void* FUN_003dfa5c(void* o);
extern int DAT_006dacb4;
struct O3ca {
    int* vt;
    char p[0x600];
    int* vt2;
};

// --- 0x3CA764: deleting destructor: set both vtables, then the base destructor
extern "C" void FUN_003ca764(O3ca* o) {
    int* v = &DAT_006dacb4;
    o->vt = v;
    o->vt2 = v + 0x12;
    _ZdlPv(FUN_003dfa5c(o));
}
extern "C" char* Nop_Call(void* o);
extern int DAT_006db344, DAT_006d8d78;

// --- 0x3D49C4: deleting destructor: destroy the members and the base
extern "C" void FUN_003d49c4(Obj* o) {
    AT(int*, o, 0) = &DAT_006db344;
    char* m = Nop_Call((char*)o + 0x5294) - 0x5294;
    AT(int*, m, 0) = &DAT_006d8d78;
    extern char* FUN_00382ddc(void*);
    _ZdlPv(_ZN13Derived3F4B94D2Ev(_ZN12Member387270D2Ev(FUN_00382ddc(m + 0x6d4) - 0x340) - 0x394));
}

// --- 0x3E22C8: pass the +0x394 block to 0x3F4B30 for state hash 0xB26C9162
extern "C" void FUN_003e22c8(Obj* o) {
    switch (AT(u32, o, 0x30)) {
    case 0xb26c9162: FUN_003f4b30(o, (char*)o + 0x394);
    }
}
struct P3ed {
    int a, b, c, d, e;
};

// --- 0x3ED320: fill the parameter block and clear its fourth word
extern "C" void FUN_003ed320(P3ed* o, int a, int b, int c, int e) {
    o->a = a;
    o->b = b;
    o->c = c;
    o->d = 0;
    o->e = e;
}
extern "C" void FUN_00540298(void* o, void* p);
extern "C" void FUN_0013ce44(void* o, void* p);
struct O3f8 {
    char p[0x10];
    u8 k;
    char q[0x19b];
    char* t;
};

// --- 0x3F8594: kinds 5 and 12: start the animation entry at +0x150
extern "C" void FUN_003f8594(O3f8* o) {
    switch (o->k) {
    case 5: FUN_0013ce44(o, o->t + 0x150);
        break;
    case 0xc: FUN_00540298(o, o->t + 0x150);
        break;
    }
}
