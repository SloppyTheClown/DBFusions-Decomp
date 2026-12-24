// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Nv {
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
    virtual void show(bool);
    char p[0x60];
    int x64;
};
struct W {
    int a, b;
    Nv* n;
};
struct Lo {
    char p[0x5cc-0x88];
};
struct Hi {
    char p[0xd78-0x5cc];
};
struct O {
    char p[0x88];
    Lo lo;
    Hi hi;
    int xd78;
};
extern "C" W* FUN_003f2f10(O*, u32);
extern "C" Nv* FUN_0013cc5c(Nv*, u32, int);
extern "C" void FUN_0013cc0c(Nv*, u32, int, int, int);
extern "C" void FUN_003b3398(Lo*, W*);
extern "C" void FUN_003bf6c8(Hi*, W*, O*);
extern "C" void FUN_003dfa9c(Lo*);
extern "C" void FUN_00376780(O*, int);
extern "C" void FUN_003ea800(W*, const void*, int, int);
extern "C" void FUN_003be468(Hi*);
extern "C" void FUN_003beff4(Hi*, int);
extern "C" void FUN_003be6c4(Hi*, int);
extern "C" void FUN_003bef84(Hi*, int);
extern int DAT_006fe9b8;
extern int DAT_005e3240[];
static inline Nv* Fi(Nv* n, u32 k) {
    return FUN_0013cc5c(n, k, n->x64);
}
static inline void Show(O* o, u32 h, bool on) { W* w = FUN_003f2f10(o, h);
    FUN_0013cc5c(w->n, 0x60079437, w->n->x64)->show(on); }
static inline void Part0_3a0eb8(O* const& o) {
    FUN_003dfa9c(&o->lo);
    FUN_00376780(o, o->xd78);
    FUN_003ea800(FUN_003f2f10(o, 0xb98e76af), DAT_005e3240, 4, 0); __memory_changed();
}
static inline void Part1_3a0eb8(O* o) {
    Nv* n = Fi(FUN_003f2f10(o, 0xb4de68ab)->n, 0x247da35f);
    n = FUN_0013cc5c(n, 0x3154790, n->x64); if (n) FUN_0013cc0c(n, 0xab18e4d1, 1, 0, DAT_006fe9b8);
    FUN_003be468(&o->hi);
    FUN_003beff4(&o->hi, 0);
}

// --- 0x3A0EB8
extern "C" void FUN_003a0eb8(O* o) { const u32 k = 0xb98e76af;
    FUN_003b3398(&o->lo, FUN_003f2f10(o, 0xb98e76af));
    FUN_003bf6c8(&o->hi, FUN_003f2f10(o, 0x2dd73911), o);
    Part0_3a0eb8(o);
    Part1_3a0eb8(o);
    FUN_003be6c4(&o->hi, 0);
    FUN_003bef84(&o->hi, 1);
    Show(o, 0x2dd73911, 0); }
