// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Part {
    u8 p0[0x214];
    u8 off : 1;
    u8 rest : 7;
};
struct Node {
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
    virtual void Show(int f);
    u8 p4[0x60];
    int grp;
};
struct Stat {
    u8 p0[0x60];
    float v;
};
struct Unit {
    int x;
};
struct Slot {
    Unit* u;
    u8 p4[0x14];
};
struct Gm {
    u8 p0[0x430];
    Slot s[9];
    int cur;
};
struct O {
    u8 p0[0x34];
    int key;
    u8 p38[0x50];
    Node* n[6];
    int a0;
    int a4;
};
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5a50(int, u32, float, int, int, int);
extern "C" void* FUN_003f2f10(O*, u32);
extern "C" Node* FUN_0013cc54(void*, u32, int);
extern "C" int FUN_00552fc4(Node*, int);
extern "C" void* FUN_003f2bd4(O*);
extern "C" int FUN_0058ec80(void*);
extern "C" Part* FUN_0013cc5c(Node*, u32, int);
extern "C" int FUN_005911b0(void*);
extern "C" int FUN_0047061c(void*, int);
extern "C" void FUN_003eae54(void*, int);
extern "C" Stat* FUN_00501ee8(Unit*);
extern "C" Stat* FUN_00501e7c(Unit*);
extern "C" void FUN_00501f20(Unit*);
extern "C" void FUN_003eab34(void*);
extern "C" int Const0_Call();
extern "C" void* Unit_0045180c(void*);
extern const u32 DAT_005e3fc4[];
extern void* DAT_006fcdf4;
extern Gm* DAT_006fd868;
static inline bool Ok(Part* p) {
    return p != 0;
}
static inline void Off(Node* n) {
    Part* p = FUN_0013cc5c(n, 0x16dd9ce5, n->grp);
    if (Ok(p)) p->off = 0;
}
static inline int Mode() {
    return Const0_Call();
}
static inline bool Tut(void* p) {
    return FUN_0058ec80(p) != 0;
}
static inline bool Tut2(void* p) {
    return FUN_005911b0(Unit_0045180c(p)) != 0;
}
static inline bool Bit(void* p, int b) {
    return FUN_0047061c(p, b) != 0;
}
static inline float Hp(Unit* u) {
    return FUN_00501ee8(u)->v;
}
static inline float Mp(Unit* u) {
    return FUN_00501e7c(u)->v;
}
static inline Stat* S1(Unit* u) {
    return FUN_00501ee8(u);
}
static inline Stat* S2(Unit* u) {
    return FUN_00501e7c(u);
}
static inline void Go(void* p, int a) {
    FUN_003eae54(p, a);
}

// --- 0x3EFD0C: six menu nodes shown or hidden by mode (tutorial / flag 0x68b), then the current unit's stat compare
extern "C" void FUN_003efd0c(O* o) {
    FUN_004f5a50(FUN_004f562c(), 0x2b1186f3, 1.0f, 0, -1, -1);
    void* c = FUN_003f2f10(o, 0x895f72a4);
    for (u32 i = 0; i < 6; i++) o->n[i] = FUN_0013cc54(c, DAT_005e3fc4[i], -1);
    o->a0 = FUN_00552fc4(o->n[0], 1);
    o->a4 = FUN_00552fc4(o->n[1], 1);
    switch (Mode()) {
    case 1: for (u32 i = 1; i < 6; i++) Off(o->n[i]); break;
    case 3: for (u32 i = 1; i < 6; i++) { if (i == 3) i = 4; Off(o->n[i]); } break;
    case 2: for (u32 i = 0; i < 6; i++) { if (i == 2) i = 3; Off(o->n[i]); } break;
    default:
        if (!Tut(FUN_003f2bd4(o)) && Tut2(FUN_003f2bd4(o))) { if (!DAT_006fcdf4) break; if (!Bit(DAT_006fcdf4, 0x68b)) goto one; break; }
        for (u32 i = 1; i < 6; i++) { if (i == 3) i = 4; Off(o->n[i]); } break;
        one: Off(o->n[1]); break;
    }
    o->n[4]->Show(0);
    o->n[5]->Show(0);
    switch (o->key) { case (int)0x94D94220: case (int)0xE0B19D16: case -1: case 0x5958f5d3: Go(FUN_003f2f10(o, 0xe027238e), 0); }
    Unit* u = DAT_006fd868->s[DAT_006fd868->cur].u;
    float v = (Hp(u) > Mp(u) ? S1(u) : S2(u))->v;
    if (v > 0.0f) FUN_00501f20(u);
    FUN_003eab34(FUN_003f2f10(o, 0x1ed91fca));
}
