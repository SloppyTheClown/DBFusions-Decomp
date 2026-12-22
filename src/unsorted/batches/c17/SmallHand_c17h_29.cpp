// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
struct NodeHolder { char pad[8]; SceneNode* root; };
struct HasNodeHolder { int m0; NodeHolder* holder; };
extern "C" void FUN_003f48cc(int, SceneNode*, int, int);

// --- 0x3BE338
extern "C" void FUN_003be338(HasNodeHolder* o_, int a_, int g_) {
    SceneNode* n; int g = g_; HasNodeHolder* o = o_; int a = a_;
    n = FindSceneNode(o->holder->root, 0x55417192);
    n = FUN_0013cc5c(n, 0x16dd9ce5, g);
    if (n) FUN_003f48cc(a, n, 1, 0);
}
// a value passed through an inlined getter
template <class T> static inline T Id(T x) { return x; }
typedef unsigned char u8;
struct Gb3cbc { u8 pad[0xcfc]; u8 bcfc; };
extern "C" void* DAT_006fd740;
extern "C" Gb3cbc* DAT_006fced8;
extern "C" int FUN_00466724(void* x);
extern "C" int FUN_00469e40(void* x);
extern "C" int FUN_00431420(void* o, int a);
extern "C" int FUN_00430028(void* o, int a, int b, int c, int d, int e);
extern "C" void FUN_00431064(void* o, int a);

// --- 0x433CBC: when no blocking state is set, check two conditions and run a follow-up; always returns 0
extern "C" int FUN_00433cbc(void* o, int a, int b) {
    int r = 0;
    Gb3cbc* g = DAT_006fced8;
    if (!(DAT_006fd740 && FUN_00466724(DAT_006fd740)) && !g->bcfc && !(DAT_006fd740 && FUN_00469e40(DAT_006fd740))) {
        if (FUN_00431420(o, 0)) {
            if (Id(FUN_00430028(o, a, b, 0, 0, 0)))
                FUN_00431064(o, 0);
        }
    }
    return r;
}
struct E507 { char data[0x2c]; };
struct S507 { char pad[0x18]; unsigned n; int cur; E507 e[1]; char pad2[0x1c0 - 0x20 - 0x2c]; };

// --- 0x507C3C: pointer to the current entry of record i, 0 when out of range
extern "C" E507* FUN_00507c3c(S507* o_, int i) {
    S507* o = o_;
    S507* s = &o[i];
    int k = s->cur;
    if (k < 0 || s->n <= (unsigned)k) return 0;
    return &s->e[k];
}
typedef unsigned short u16;
struct Obj6c264 { int init; u8 body[0x4a4]; u16 h4a8; u8 p4aa[0x8aa - 0x4aa]; u8 b8aa; };
struct Cfg6c264 { int m0; int count; };
extern "C" void FUN_00177ff8(void* d, const void* s, int n);

// --- 0x56C264: one-time init, copy 0x4A4 bytes of config, clamp the count to 1..0x200
extern "C" int FUN_0056c264(Obj6c264* o, Cfg6c264* c) {
    int const& zero = 0;
    if (o->init != 0) return 0;
    o->init = 1;
    FUN_00177ff8(o->body, c, 0x4a4);
    o->h4a8 = zero;
    o->b8aa = zero;
    int n = c->count;
    if (n >= 0x200) {
        n = 0x200;
    } else if (n < 1) {
        n = 1;
    }
    *(int*)(o->body + 4) = n;
    return 1;
}
