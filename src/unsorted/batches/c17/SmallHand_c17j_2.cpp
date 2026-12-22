// armcc: 4.1
// Game functions matched by hand (batch c17j, 2026-12-19, armcc 4.1).
#pragma O2
#include "unsorted/LibraryCallees.h"
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned char u8;
typedef unsigned int u32;
struct Ev924 {
    void (*f[32])(void* self, int a);
};
struct Hd924 {
    Ev924* vt;
};
struct Pn924 {
    u8 p0[8];
    Hd924* h;
};
struct Sub924 {
    u8 p0[8];
    u8 b8;
    u8 p9[3];
    Pn924* pc;
    u8 p10[0x127a - 0x10];
    u8 st;
};
struct Pair924 {
    int a;
    int b;
};
struct Slot924 {
    int h;
    int p[5];
};
struct Ent51 {
    u8 p0[0x51];
    u8 b51;
};
extern "C" Ent51* FUN_00501ee8(int h);
extern "C" Ent51* FUN_00501e7c(int h);
extern "C" void FUN_00559d08(Ent51* e, int a);
extern "C" void FUN_001257f4(void* h, int a, int b);
extern "C" void FUN_003a0850(void* o);
extern "C" int FUN_004f562c();
extern "C" int FUN_004f5a50(int a, u32 key, float f, int c, int d, int e);
extern "C" u8* DAT_006fd868;

// --- 0x38924C: opens the two sub panels and sets the state to 3
// matches only with a pragma: #pragma O2
extern "C" void FUN_0038924c(u8* o) {
    u8* g = DAT_006fd868;
    int h = ((Slot924*)(g + 0x430))[*(int*)(g + 0x508)].h;
    if (Id(FUN_00501ee8(h)->b51) == 1) FUN_00559d08(FUN_00501ee8(h), 0xf);
    if (Id(FUN_00501e7c(h)->b51) == 1) { Ent51* e = FUN_00501e7c(h); int k = 0xf; __nop(); FUN_00559d08(e, k); }
    o[0x88] = 3;
    Sub924* a = (Sub924*)(o + 0x8c);
    a->b8 = 1;
    if (a->pc != 0) {
        a->pc->h->vt->f[14](a->pc->h, 1);
        FUN_001257f4(a->pc->h, 2, 0);
        FUN_001257f4(a->pc->h, 0, 0);
    }
    a->st = 4;
    Sub924* b = (Sub924*)(o + 0x1374);
    b->b8 = 1;
    if (b->pc != 0) {
        b->pc->h->vt->f[14](b->pc->h, 1);
        FUN_001257f4(b->pc->h, 2, 0);
        FUN_001257f4(b->pc->h, 0, 0);
    }
    FUN_003a0850(b); __nop(); __nop();
    int r = FUN_004f5a50(FUN_004f562c(), 0xc62c78bd, 1.0f, 0, -1, -1);
    Pair924* pr = (Pair924*)(o + 0x1748);
    pr->b = 0;
    pr->a = r;
}
struct S {
    void* field_00;
    int pad_04[97];
    int field_188;
    int field_18c;
    int field_190;
};
extern "C" int DAT_006dc8cc;
extern "C" void* DAT_006fef00;
extern "C" void FUN_00522b08(void* arg, int);
extern "C" void FUN_0010cb48(void* arg0, int arg1);
extern "C" void FUN_00515bd4(void* arg);

