// Small game functions matched by hand (hand batch c14h, hand levers by Opus (c14h: bool fields, u8 setters, callee signatures), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3ED7D0 ---

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);

extern "C" void* DAT_006fd7e4;

extern "C" void FUN_00506be8(void* g);

struct Ob7d0 { u8 p0[0x88]; u8 f88[0x4b8 - 0x88]; u32 f4b8; u8 p4bc[0x44e4 - 0x4bc]; u8 b44e4; };

extern "C" void FUN_00506c10(void* g);

extern "C" int FUN_005065d0(void* g);

extern "C" int FUN_00506fe8(void* g, int a);

extern "C" void FUN_005070c8(void* g);

extern "C" void FUN_00373194(void* p);

static inline void SetM(Ob7d0* o, u8 m) { o->b44e4 = m; }

extern "C" int FUN_003ed7d0(Ob7d0* o) {
    FUN_00506be8(DAT_006fd7e4);
    if (FUN_005065d0(DAT_006fd7e4) == 0) return 1;
    if (FUN_00506fe8(DAT_006fd7e4, 0) == 0) {
        FUN_00506c10(DAT_006fd7e4);
        FUN_005070c8(DAT_006fd7e4);
        return 1;
    }
    FUN_00373194(o->f88);
    FUN_003730f8((Obj373194*)o->f88, 5, 0x4296effc);
    o->f4b8 = 0x29febdc1;
    SetM(o, 5);
    FUN_003f2a54(o, 0x3ff5896c, o->f88, 1);
    return 0;
}
