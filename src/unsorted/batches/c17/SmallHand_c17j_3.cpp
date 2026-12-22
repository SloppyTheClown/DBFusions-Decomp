// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef signed char s8;
class Layer39a528 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void SetVisible(int visible);
};
struct Node39a528 {
    char p0[8];
    Layer39a528* layer;
};
struct Panel39a528 {
    char p0[4];
    Node39a528* node;
};
struct G39a528 {
    char p0[4];
    Node39a528* a;
    char p8[4];
    Node39a528* b;
    char p10[0x650 - 0x10];
    Node39a528* c;
    char p654[0x6a0 - 0x654];
    Node39a528* d;
};
struct Cfg39a528 {
    char p0[0x1e];
    s8 style;
};
struct O39a528 {
    char p0[8];
    Cfg39a528* cfg;
    char pc[0x14 - 0xc];
    Panel39a528* tabs;
    Panel39a528* list;
};
extern G39a528* DAT_006fdd78;
extern "C" const u32 DAT_005e357c[];
extern "C" const u32 DAT_005e3598[];
extern "C" void FUN_00118f38(Layer39a528* layer);
extern "C" void FUN_0038bce0(Panel39a528* p, int style);
extern "C" void FUN_0038bed0(Panel39a528* p, u32 v);
extern "C" void FUN_0038bc8c(Panel39a528* p, u32 v);
extern "C" void FUN_00387ed4(Panel39a528* p);
extern "C" void FUN_0039a07c(O39a528* o, int style);
extern "C" void FUN_0039a964(O39a528* o);
extern "C" void FUN_00387aa8(Panel39a528* p, int n);
extern "C" void FUN_0035ef44(Node39a528* n, int a, int b);
static void One39a528(Node39a528*& n, int visible) {
    FUN_00118f38(n->layer); n->layer->SetVisible(visible);
}
static void Shared39a528(int visible) {
    G39a528* g = DAT_006fdd78;
    One39a528(g->a, visible);
    One39a528(g->b, visible);
    One39a528(DAT_006fdd78->c, visible);
    One39a528(DAT_006fdd78->d, visible);
}
static void Show39a528(Panel39a528* p, int visible) {
    int v = visible;
    p->node->layer->SetVisible(v);
}
static void Anim39a528(Panel39a528* p, int a, int b) {
    FUN_0035ef44(p->node, a, b);
}
static inline O39a528* N(O39a528* p) {
    __nop();
    return p;
}

// --- 0x39A528: shows the list and the tabs and starts their opening animations
// matches only with a pragma: #pragma O2
extern "C" int FUN_0039a528(O39a528* o) {
    Shared39a528(0);
    Show39a528(o->list, 1);
    Show39a528(o->tabs, 1);
    u32 style = o->cfg->style;
    if (style < 7) {
        FUN_0038bce0(o->tabs, style);
        FUN_0038bed0(o->tabs, DAT_005e357c[style]);
        FUN_0038bc8c(o->tabs, DAT_005e3598[style]);
    }
    FUN_00387ed4(o->list);
    FUN_0039a07c(o, o->cfg->style);
    FUN_0039a964(N(o));
    FUN_00387aa8(o->list, 10);
    Anim39a528(o->list, 0, 0);
    Anim39a528(o->tabs, 2, 0);
    Anim39a528(o->tabs, 0, 0);
    return 1;
}
extern "C" int FUN_0010cb48(int, int);
extern "C" void FUN_0013e528(int);
extern "C" void FUN_001570d0(int, int);
#define DAT_006fef00 (*(int *)(0x006fef00))
#define DAT_006deb90 (*(unsigned char *)(0x006deb90))

// --- 0x5018B4: destructor: releases the two entries and the texture
// matches only with a pragma: #pragma O2
extern "C" int FUN_005018b4(int param_1)
{
    unsigned int uVar1;
    int iVar2;
    *(unsigned char **)param_1 = &DAT_006deb90;
    if (*(int *)(param_1 + 0x10) != 0) {
        int z = 0;
        uVar1 = 0;
        do {
            iVar2 = param_1 + uVar1 * 4;
            FUN_001570d0(*(int *)(param_1 + 4),*(int *)(iVar2 + 0x20));
            uVar1 = uVar1 + 1;
            *(int *)(iVar2 + 0x20) = z;
            *(int *)(iVar2 + 0x28) = z;
        } while (uVar1 < 2);
        FUN_0013e528(*(int *)(param_1 + 8));
        FUN_0010cb48(DAT_006fef00,*(int *)(param_1 + 0xc));
        *(int *)(param_1 + 0xc) = z;
        *(int *)(param_1 + 8) = z;
        *(int *)(param_1 + 4) = z;
        *(int *)(param_1 + 0x10) = z;
    }
    return param_1;
}
