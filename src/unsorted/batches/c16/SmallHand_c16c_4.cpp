// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x45D124, 0x46C1F0, 0x479C5C.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
struct V3 { float x, y, z; };
struct W3 { int x, y, z; };
extern "C" int FUN_002ffe6c(int a, int b); extern "C" int DAT_006fed9c; extern "C" void* FUN_0041a3c0(void*, int); extern "C" void* DAT_006fcea0;
extern "C" void FUN_005157bc(void* o, void* v);
struct Cam45cb { u8 p0[0x28]; W3 pos; void Get(W3& w) { w.x = pos.x; w.y = pos.y; w.z = pos.z; } };
struct Sn45cb { struct R45cb { void* s; u8 p4[0x14]; } r[9]; int p[0xc]; }; struct G45cb { u8 p0[0x430]; struct { void* s; u8 p4[0x14]; } r[9]; int cur; };
struct Gb45cb { u8 p0[0x10f8]; Cam45cb* f10f8; }; extern "C" Gb45cb* DAT_006fced8; extern "C" G45cb* DAT_006fd868;

// --- 0x45D124: after three seconds, close the event and return to the field
struct Ev45d1 { u8 p0[0x6c]; int f6c; }; struct Ow45d1 { u8 p0[0x14]; Ev45d1* ev; u8 p18[0x2c]; int key; };
struct Fl45d1 { u8 p0[0x33fcc]; void* f33fcc; void Nop(); }; struct Md45d1 { u8 p0[0x10]; int f10; }; struct Gm45d1 { u8 p0[0xaa9]; u8 baa9; u8 paaa[2]; int faac; };
struct O45d1 { u8 p0[0xa91]; bool ba91; u8 pa92[2]; int fa94; u8 pa98[8]; Ow45d1* faa0; u8 paa4[0x250]; int fcf4; };
extern "C" Fl45d1* DAT_006fde94; extern "C" Md45d1* DAT_006fd740; extern "C" void* DAT_006fcb78; extern "C" void* DAT_006fcdf4;
extern "C" void FUN_0043ff4c(void* g, int a); extern "C" void FUN_0043fc84(void* g, int a, int b); extern "C" void FUN_0035887c(void* p);
extern "C" int FUN_00466448(Md45d1* o, int key, int flag, Ow45d1* a); extern "C" void FUN_00431064(Ow45d1* o, int k); extern "C" void FUN_00456e18(Gm45d1* g, Ev45d1* p, int v, int z); extern "C" void FUN_0046d278(void* g, int a, int b);
#define GM45D1 (*(Gm45d1**)&DAT_006fced8)
extern "C" void FUN_0045d124(O45d1* o) {
    if ((o->fcf4 += FUN_002ffe6c(0x3c, DAT_006fed9c)) < 0xb4) return;
    if (!o->ba91) DAT_006fde94->Nop();
    GM45D1->baa9 = 0;
    FUN_0043ff4c(DAT_006fcb78, 0);
    FUN_0043fc84(DAT_006fcb78, 1, 0);
    o->fa94 = 0xba;
    if (!o->ba91) { if (DAT_006fde94->f33fcc) FUN_0035887c(DAT_006fde94->f33fcc); }
    Ow45d1* a = o->faa0;
    if (a->key) { Md45d1* m = DAT_006fd740; m->f10 = -1; FUN_00466448(m, a->key, 1, a); }
    if (o->faa0) FUN_00431064(o->faa0, 1);
    Ev45d1* e = o->faa0->ev;
    if (e->f6c && e->f6c != (int)0xf4dbdf21) FUN_00456e18(GM45D1, e, e->f6c, 0);
    FUN_0046d278(DAT_006fcdf4, GM45D1->faac, -1);
}

// --- 0x46C1F0: remember an enemy id in the save, with its level-limit flag
struct Sv46c1 { u8 p0[0x2fcc]; int id[0x40]; u8 p30cc[0x2d0]; int limA; int p33a0; int limB; u8 p33a8[0x740]; u8 fl[0x40]; };
struct O46c1 { u8 p0[0x4988]; Sv46c1* sv; }; struct T46c1 { u8 p0[0x40]; u32 key; u8 p44[0x42]; u8 lv; };
extern "C" s8 FUN_0043aad4(); extern "C" int FUN_0045e5c8(void* g, u32 lv);
extern "C" void FUN_0046c1f0(O46c1* o, int id, T46c1* t) {
    bool flag = false;
    if (t && t->key == 0x469f4e2d) {
        u32 lv = t->lv;
        if ((!FUN_0043aad4() && lv >= 200) || (FUN_0043aad4() && lv < 200)) {
            int lim = FUN_0043aad4() ? o->sv->limB : o->sv->limA;
            if (FUN_0043aad4()) lim += 9;
            if (FUN_0045e5c8(DAT_006fced8, lv) == lim) flag = 1;
        } else flag = 1;
    }
    u32 i;
    for (i = 0; i < 0x40; i++) {
        if (o->sv->id[i] == id) return;
        if (!o->sv->id[i]) break;
    }
    for (i = 0; i < 0x40; i++) {
        if (!o->sv->id[i]) { o->sv->id[i] = id; u8* f = o->sv->fl + i; *f = flag; return; }
    }
}

// --- 0x479C5C: finish the tutorial step that is open
struct O479c { u8 p0[8]; u32 key; u8 busy; u8 pd[0x1b]; int f28; int f2c; u8 done;
    void Key(u32 k) { key = k; busy = 1; }     void Say(u32 k, int z); };
struct Gs479c { u8 p0[0x448]; void* f448; }; extern "C" void FUN_004fce34(void* s, int a); extern "C" void* DAT_006fe13c; extern "C" void FUN_003b4094(void* g, int a);
extern "C" int FUN_00479ba4(O479c* o, int k); extern "C" int FUN_0047abe4(O479c* o, int k); extern "C" int FUN_0047a5cc(O479c* o, int k); extern "C" int FUN_0047ae7c(O479c* o, int k); extern "C" int FUN_0047aa18(O479c* o, int k);
inline void O479c::Say(u32 k, int z) { if (!busy) { FUN_004fce34(((Gs479c*)DAT_006fd868)->f448, z); Key(k); } }
extern "C" void FUN_00479c5c(O479c* o) {
    if (FUN_00479ba4(o, 1)) {
        if (FUN_0047abe4(o, 1)) o->done = 1; else if (FUN_0047abe4(o, 6)) o->done = 1;
    } else if (FUN_00479ba4(o, 2)) {
        if (FUN_0047a5cc(o, 1)) o->done = 1; else if (FUN_0047a5cc(o, 3)) o->done = 1;
    } else if (FUN_00479ba4(o, 4)) {
        if (FUN_0047ae7c(o, 0)) o->done = 1;
    } else if (FUN_00479ba4(o, 5)) {
        if (FUN_0047aa18(o, 0)) o->done = 1;
    } else if (FUN_00479ba4(o, 6)) {
        if (!o->f28) { o->f28 = 1; o->Say(0x091e5056, 0); FUN_003b4094(&DAT_006fe13c, 3); o->done = 1; }
    } else if (FUN_00479ba4(o, 7)) {
        if (!o->f2c) { o->f2c = 1; o->Say(0xab83b840, 0); o->done = 1; }
    }
}
