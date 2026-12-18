// armcc: 4.1
// Small game functions matched by hand (hand batch b13i, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x43D400 ---

// 0x43C058: switch the current id (+0x4EBC, previous at +0x4EC0) through the manager at 0x6FD72C
struct M72c { char p0[4]; int f4; int f8; };

extern "C" M72c* DAT_006fd72c;

extern "C" void* DAT_006fef08;

extern "C" int FUN_00461eb0(M72c* m);

// 0x43D400: scale the value at +0x4DC4 (fixed up by 0x5965D4 when negative) and pass it on
struct O3d4 { char p0[0x4dc4]; float f; };

extern "C" void* FUN_00156104(void* s, int id);

extern "C" float FUN_005965d4(void* obj);

extern "C" void FUN_0016e598(void* p, int b, float f);

extern "C" void FUN_0043d400(O3d4* o, int b, float k) {
    if (!FUN_00461eb0(DAT_006fd72c)) return;
    void* p = FUN_00156104(DAT_006fef08, DAT_006fd72c->f4);
    if (!p) return;
    float v = o->f;
    if (v < 0.0f) { v = FUN_005965d4(p); o->f = v; }
    FUN_0016e598(p, b, v * k);
}
