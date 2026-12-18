// Small game functions matched by hand (hand batch c13w, overnight hand batches o13-o18 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3A7138 ---

struct Res7138 { u8 p0[0x404]; u32 f404; u32 f408; };

struct Arg7138 { u8 p0[8]; SceneNode* f8; };

struct Cfg7138 { u8 p0[0x33c]; char name[1]; };

struct Vt7138; struct Nd7138 { Vt7138* vt; }; struct Vt7138 { void* p[14]; void (*setFlag)(Nd7138* n, int v); }; // vtable slot 14 (+0x38): set the node flag

struct Obj7138 { u8 p0[4]; Arg7138* f4; u8 p8[4]; u8 sub[0x1c]; Cfg7138* f28; u8 p2c[0x6d0]; u32 f6fc; u8 p700[0x30]; int f730; int f734; u8 b738; u8 b739; u8 p73a[10]; Res7138* f744; int f748; Nd7138* f74c; Nd7138* f750; u8 p754[4]; Nd7138* f758; u8 p75c[4]; char name[1]; };

extern "C" Res7138* FUN_0054cd88(SceneNode* n, int k, int group);

extern "C" void* FUN_00422ef0();

extern "C" void FUN_00381be4(void* sub, Arg7138* a, int b, int c, void* mgr, int d, int e, int f, void* g, int h);

extern "C" void FUN_00381310(void* sub, int v);

extern "C" int FUN_00100958(const char* s);

extern "C" void FUN_001005c0(char* d, const char* s, int n);

extern "C" void FUN_0013cbe0(Cfg7138* o, const char* s, int a, int b);

extern "C" const char FUN_0038aeb4[];

extern "C" void FUN_003a7138(Obj7138* o, Arg7138* a) {
    o->f4 = a;
    o->f744 = FUN_0054cd88(a->f8, 0xb, a->f8->group);
    void* mgr = FUN_00422ef0();
    FUN_00381be4(o->sub, a, 6, 3, mgr, o->f730, o->b739, o->f734, &o->p73a, 0);
    FUN_00381310(o->sub, 0);
    o->f74c = (Nd7138*)FindSceneNode(a->f8, 0xb6b28d4f);
    Res7138* r = o->f744;
    u32 cap = o->f6fc;
    u32 n = r->f404 * r->f408;
    int full = cap > n;
    o->f74c->vt->setFlag(o->f74c, full);
    o->f750 = (Nd7138*)FindSceneNode((SceneNode*)o->f74c, 0xdc1664f2);
    o->f758 = (Nd7138*)FindSceneNode((SceneNode*)o->f74c, 0x26195991);
    Cfg7138* c = o->f28;
    FUN_001005c0(o->name, c->name, FUN_00100958(c->name));
    if (o->f748 != 0) {
        FUN_0013cbe0(o->f28, o->name, 1, 0);
    } else {
        FUN_0013cbe0(o->f28, FUN_0038aeb4, 1, 0);
    }
}
