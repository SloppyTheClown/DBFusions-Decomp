// Small game functions matched by hand (hand batch c14h, hand levers by Opus (c14h: bool fields, u8 setters, callee signatures), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3E67C8 ---

extern "C" void* DAT_006fd7e8;

// 0x3E67C8
struct O7c8 { char p0[0x1e]; u8 b1e; char p1f[0x2c - 0x1f]; u8 b2c; char p2d[0x604 - 0x2d]; Obj373194 obj; int x4a60; };

extern "C" void FUN_00502c98(void* g);

extern "C" int FUN_005552f0(void* g);

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);

extern "C" void FUN_003df8b0(void* o);

static inline void SetM(O7c8* o, int m) { o->x4a60 = m; }

extern "C" void FUN_003e67c8(O7c8* o) {
    void* g = DAT_006fd7e8;
    FUN_00502c98(g);
    if (o->b2c == 2 && o->b1e == 0 && !FUN_005552f0(g)) {
        o->obj.Reset();
        FUN_003730f8(&o->obj, 5, 0xff219560);
        o->obj.data[0x430 / 4] = 0x29febdc1;
        SetM(o, 2);
        FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
    }
    FUN_003df8b0(o);
}
