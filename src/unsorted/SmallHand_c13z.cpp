// Small game functions matched by hand (hand batch c13z, Opus permuter pass on the overnight near misses, 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x3CB454: show/hide a pair of widgets by a flag mask
// root8 is read straight into the first FindSceneNode call: a separate
// root local moves the entry flag from r7 to r6 (permuter, 2026-12-10).
struct VtW454 { void* pad[14]; void (*f38)(void* w, int v); };
struct W454 { VtW454* vt; };
struct Par454 { u8 pad[8]; SceneNode* root8; };
struct Par454b { u8 pad[8]; void* w8; };
struct Obj454 { int p0; Par454* a4; Par454b* a8; int c; u8 padc[0x14 - 0x10]; int arr14[0x20]; int arr94[0x20]; int f114; int f118; int f11c; int f120; u8 b124; u8 b125; };
extern "C" int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(void* n, int a, int b, int c, int d);
extern "C" void FUN_001257f4(void* o, int a, int b);
extern "C" void FUN_003cb454(Obj454* o, int idx, int flag) {
    SceneNode* n0 = FindSceneNode(o->a4->root8, 0x91862ab7);
    FUN_0013cc0c(n0, o->arr14[idx], 1, 0, DAT_006fe9b8);
    SceneNode* r5 = o->a4->root8;
    W454* w1 = (W454*)(SceneNode*)FUN_0013cc5c(r5, 0x63ea58ee, r5->group);
    if (w1) {
        int v = o->arr94[idx] & o->f118;
        if (v) v = 1;
        w1->vt->f38(w1, v);
    }
    W454* w2 = (W454*)(SceneNode*)FUN_0013cc5c(r5, 0xc8eb8654, r5->group);
    if (w2) {
        int v = o->arr94[idx] & o->f11c;
        if (v) v = 1;
        w2->vt->f38(w2, v);
    }
    SceneNode* r0 = o->a4->root8;
    if (flag != 0) {
        FUN_001257f4(r0, 2, 0);
    } else {
        FUN_001257f4(FindSceneNode(r0, 0xfba9c415), 0xa, 0);
    }
    FUN_001257f4(o->a4->root8, 0, 0);
    if ((o->arr94[o->c] & o->f120) && o->b125 == 0) {
        W454* w = (W454*)o->a8->w8;
        w->vt->f38(w, 1);
        FUN_001257f4(o->a8->w8, 2, 0);
        FUN_001257f4(o->a8->w8, 0, 0);
        o->b124 = 1;
        o->b125 = 1;
    }
}

// --- 0x488524: scan the tracked list; the first item that needs it gets reset, then a message is posted
// The state goes through an inline setter with a u8 parameter: that keeps 4 in r4 across
// the call as retail does (an int local is rematerialised). Permuter hint, 2026-12-10.
extern "C" int FUN_0011eb10(int h);
struct Ent4524 { int h; u8 flag; u8 pad[3]; };
struct Obj4524 { u8 p0[0x13dc]; u8 b13dc; u8 p1[0x7ef0 - 0x13dd]; void* f7ef0; };
extern "C" Ent4524* FUN_004accbc(int* n);
extern "C" int FUN_004c4b08(int h);
extern "C" int FUN_004c60e8(int h);
extern "C" int FUN_004c5e84(int h);
extern "C" void FUN_004a4efc(int h);
extern "C" void FUN_004a1510(int h);
extern "C" void FUN_004ade2c(int h, int k);
extern "C" void FUN_004acaf8(int h);
extern "C" void FUN_004ac848();
extern "C" void FUN_00538324(void* p, int a, int b, int c, int d);
extern "C" u8 DAT_006fbedc;
static inline void SetState4524(Obj4524* o, u8 s) { FUN_00538324(o->f7ef0, s, -1, -1, -1); o->b13dc = s; }
extern "C" int FUN_00488524(Obj4524* o) {
    int n = 0;
    Ent4524* list = FUN_004accbc(&n);
    for (int i = 0; i < n; i++) {
        Ent4524* e = &list[i];
        int h = FUN_0011eb10(e->h);
        if (FUN_004c4b08(h) != 0 || FUN_004c60e8(h) != 0) {
            e->flag = 1;
            continue;
        }
        if (FUN_004c5e84(h) == 0 || DAT_006fbedc != 0) {
            FUN_004a4efc(h);
        } else {
            FUN_004a1510(h);
        }
        FUN_004ade2c(h, 1);
        FUN_004acaf8(h);
        FUN_004ac848();
        SetState4524(o, 4);
        return 1;
    }
    FUN_004ac848();
    return 0;
}
