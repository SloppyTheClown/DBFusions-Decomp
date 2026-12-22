// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct H3cf {
    u8 p0[8];
    SceneNode* root;
};
struct O3cf {
    int f0;
    H3cf* h;
};
struct N3e4 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual u32 vac(int, int); u8 p4[0x3f0]; int cols; int rows; };
extern "C" SceneNode* FUN_0013c9dc(N3e4* n, u32 i);
extern "C" void FUN_003f48cc(void* x, SceneNode* n, int a, int b);

// --- 0x3E4BB0: refreshes the cell of the list grid, when the grid has cells
extern "C" void FUN_003e4bb0(O3cf* o, void* x, int i) {
    N3e4* n = (N3e4*)FindSceneNode(o->h->root, 0x6cf2c041);
    do { if (n->cols * n->rows != 0) {
            int u; SceneNode* c = FUN_0013c9dc(n, n->vac(i, u));
            FUN_003f48cc(x, FindSceneNode(c, 0x16dd9ce5), 1, 1);
        } } while (0);
}
struct In676a8 {
    void* f0;
};
struct Obj676a8 {
    u32 vt;
    u8 p4[0x15c - 4];
    u8 b15c;
    u8 p15d[3];
    In676a8* a160[10];
    u8 p188[8];
    u8 p190[0x7ac - 0x190];
    void* p7ac;
};
template <class T> static inline T Ng(T x) {
    __nop();
    return x;
}
extern "C" Obj676a8* DAT_006fd740;
extern "C" u8 DAT_006dcb34[];
extern "C" void* DAT_006fcdf4;
extern "C" void FUN_00177fe0(void* a, void* b);
extern "C" void FUN_003006c8(void* a);
extern "C" void* FUN_00442928(void* a);
extern "C" void FUN_00465c30(Obj676a8* o, int a);
extern "C" char* FUN_003033b8(void* p);

// --- 0x4676A8: destroys and frees the single object
extern "C" int FUN_004676a8() {
    Obj676a8** gp = &DAT_006fd740;
    Obj676a8* o = *gp;
    if (o != 0) {
        o->vt = (u32)DAT_006dcb34;
        FUN_00177fe0(DAT_006fcdf4, (char*)o + 0x190);
        if (o->p7ac != 0) {
            FUN_003006c8(o->p7ac);
            o->p7ac = 0;
        }
        for (u32 i = 0; i < 10; i++) {
            if (o->a160[i] != 0) {
                if (o->a160[i]->f0 != 0) {
                    void* q = FUN_00442928(o->a160[i]->f0);
                    operator delete(q);
                    o->a160[i]->f0 = 0;
                }
                operator delete(o->a160[i]);
                o->a160[i] = 0;
                break;
            }
        }
        FUN_00465c30(o, -1);
        char* at = (char*)o + 0x90;
        o->b15c = 0;
        at = FUN_003033b8(at) - 0xc;
        at = FUN_003033b8(at) - 0x1c;
        at = FUN_003033b8( Ng(at)) - 0x18;
        at = FUN_003033b8(at) - 0x50;
        operator delete(at);
        *gp = 0;
    }
}
template <class R, class X> static inline R Xc(R (*f)(), X a) {
    return ((R (*)(X))f)(a);
}
template <class R, class A, class X, class E> static inline R Xc(R (*f)(A), X a, E e) {
    return ((R (*)(A, E))f)(a, e);
}
template <class R, class A, class B, class X, class Y, class E> static inline R Xc(R (*f)(A, B), X a, Y b, E e) {
    return ((R (*)(A, B, E))f)(a, b, e);
}
template <class R, class A, class B, class C_, class X, class Y, class Z, class E> static inline R Xc(R (*f)(A, B, C_), X a, Y b, Z c, E e) {
    return ((R (*)(A, B, C_, E))f)(a, b, c, e);
}
struct Vt4c530c {
    void* f0;
    void (*dtor)(void* self);
};
struct Sc4c530c {
    Vt4c530c* vt;
};
struct Ob4c530c {
    Sc4c530c* p;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
};
extern "C" u8* DAT_006fbeec;
extern "C" void* DAT_006fdc24;
extern "C" void FUN_004835dc(void* g);
extern "C" void FUN_00476ed4(void* s, int a);
extern "C" void FUN_00477e1c(void* s);
extern "C" int FUN_004c3fe0(void* t, void* k, int* out);
extern "C" void FUN_004c3dcc(void* t, void* k);
extern "C" void FUN_004c404c(void* t, int a, int b);
extern "C" void FUN_00397e64(void* a, void* b);

// --- 0x4C530C: destroys the owned objects and frees the block
extern "C" void FUN_004c530c(Ob4c530c* o) {
    int zero = 0;
    Sc4c530c* s = o->p;
    if (s != 0) {
        Xc(FUN_004835dc, DAT_006fbeec, s);
        FUN_00476ed4(o->p, 0);
        FUN_00477e1c(o->p);
        if (FUN_004c3fe0(DAT_006fbeec + 0x7f0c, o->p, 0) != 0)
            FUN_004c3dcc(DAT_006fbeec + 0x7f0c, o->p);
        int v = zero;
        void* t = DAT_006fbeec + 0x7f60;
        if (FUN_004c3fe0(t, o->p, &v) != 0)
            FUN_004c404c(t, o->f1c, v);
        if (DAT_006fdc24) FUN_00397e64(DAT_006fdc24, o->p);
        if (o->p != 0) {
            o->p->vt->dtor(o->p);
            o->p = (Sc4c530c*)zero;
        }
    }
    o->f4 = zero;
    o->f8 = zero;
    o->fc = zero;
    o->f10 = zero;
    o->f14 = zero;
    o->f18 = zero;
    o->f1c = zero;
    o->f20 = zero;
}
