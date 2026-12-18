// Game functions matched by hand (batch c15j, gs list 20, 2026-12-13, armcc 5.04).
// gs_20 matches (armcc 5.04): 0x3a1034 0x3c8c0c 0x3cc4ec 0x45df78 0x4b1670
#include "game/character_limit.h"
#include "nn/err.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned long long u64;

// --- 0x3A1034: classify a ratio against two thresholds
struct Sub3a1034 { char p[0x1b0]; float lo; float hi; };
struct Glob3a1034 { char p[0x10c4]; Sub3a1034 sub; };
extern "C" Glob3a1034* DAT_006fbeec;
extern "C" int FUN_003a1034(int a, int b)
{
    float ratio = (float)(a < 0 ? -a : a) / (float)b;
    if (a > 0) return 3;
    Sub3a1034* s = &DAT_006fbeec->sub;
    if (s->lo > ratio) return 0;
    if (s->hi > ratio) return 1;
    return 2;
}

// --- 0x3C8C0C: drop entries (set -1) whose lookup no longer resolves
extern "C" void* FUN_00422ef0(void);
extern "C" void* FUN_0058fe18(void* mgr, int id);
extern "C" void* FUN_00590a70(void* mgr, void* p, int x);
extern "C" int FUN_005879a8(void* p);
extern "C" void FUN_003c8c0c(int* ids)
{
    void* mgr = FUN_00422ef0();
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (ids[i] != -1) {
            void* p = FUN_0058fe18(mgr, ids[i]);
            void* q = FUN_00590a70(mgr, p, -1);
            __nop();
            __nop();
            if (!FUN_005879a8(q)) ids[i] = -1;
        }
    }
}

// --- 0x3CC4EC: per-mode update then finish on the sub-object at +0xc00+0x268
extern "C" void FUN_003802e8(void* o);
extern "C" void FUN_003cb81c(void* o);
extern "C" void FUN_003cbe88(void* o);
extern "C" void FUN_003cbbcc(void* o);
extern "C" void FUN_0038b27c(void* o);
struct Obj3cc4ec { char p[0xebe]; u8 mode; };
extern "C" void FUN_003cc4ec(char* base)
{
    Obj3cc4ec* x = (Obj3cc4ec*)base;
    char* o = base;
    FUN_003802e8(o);
    if (x->mode == 1) {
        FUN_003cbe88(o);
        __nop();
        __nop();
    } else if (x->mode == 2) {
        FUN_003cbbcc(o);
    } else if (x->mode == 3 || x->mode == 4) {
        FUN_003cb81c(o);
    }
    FUN_0038b27c(o + 0xc00 + 0x268);
}

// --- 0x45DF78: find the 0xe0-byte entry whose key (+0x90) equals the argument
struct Ent45df78 { char p[0x90]; int key; char pad[0xe0 - 0x94]; };
struct Tab45df78 { char p[0x3c]; Ent45df78* ents; unsigned count; };
extern "C" Ent45df78* FUN_0045df78(Tab45df78* t, int key)
{
    Ent45df78* r = 0;
    if (t->ents && t->count) {
        unsigned i = 0;
        while (i < t->count) {
            if (t->ents[i].key == key) { r = &t->ents[i]; break; }
            i++;
        }
    }
    return r;
}

// --- 0x4B1670: fraction of an entry in a global table
struct Tab4b1670 { int f0; u32 ent[3]; u32 total; };
struct Glob4b1670 { int f0; Tab4b1670* tab; };
extern "C" Glob4b1670 DAT_006fbf84;
extern "C" int FUN_00170488(int idx);
extern "C" float FUN_004b1670(int idx)
{
    float def = 0.0f;
    if (DAT_006fbf84.tab) {
        int i = FUN_00170488(idx);
        Tab4b1670* t = DAT_006fbf84.tab;
        if (t && t->total) {
            return (float)t->ent[i] / (float)t->total;
        }
    }
    return def;
}
