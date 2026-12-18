// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x418864.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
#include <math.h>
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Cam3 { u8 p0[0x28]; V3 pos; }; extern "C" Cam3* FUN_0041a3c0(void* g, int i); extern "C" void* DAT_006fcea0;
struct Vw3 { u8 p0[0x14]; struct Vw3b { u8 p0[0x204]; V3 eye; }* w; }; extern "C" Vw3* FUN_00117dd8(int i);

// --- 0x418864: apply the face and chest scales to the model's bones
struct I3 { int x, y, z; };
struct Bn4188 { u8 p0[0xc]; V3 scale; u8 p18[0xb4]; u32 dirty; void Scale(const V3& v) { if (scale.x != v.x || scale.y != v.y || scale.z != v.z) { scale.x = v.x; ((I3&)scale).y = ((const I3&)v).y; ((I3&)scale).z = ((const I3&)v).z; dirty |= 0x38; } } };
struct O4188 { u8 p0[0x2814]; Bn4188* face; Bn4188* chest; u8 p281c[4]; V3 fs; V3 cs; };
extern "C" void* FUN_0042ea74(O4188* o); extern "C" Bn4188* FUN_005969cc(void* m, const char* name);
extern "C" void FUN_00418864(O4188* o) {
    if (!FUN_0042ea74(o)) return;
    Bn4188* a = o->face;
    Bn4188* b = o->chest;
    if (!a) { a = FUN_005969cc(FUN_0042ea74(o), "Head_Face"); o->face = a; }
    if (!b) { b = FUN_005969cc(FUN_0042ea74(o), "Body_Chest"); o->chest = b; }
    if (a) a->Scale(o->fs);
    if (b) b->Scale(o->cs);
}
