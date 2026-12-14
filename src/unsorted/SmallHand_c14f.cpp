// Small game functions matched by hand (hand batch c14f, 2026-12-11).
// Names and layouts are placeholders; offsets, constants and hashes come from the retail code.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x49FBAC: tear-down sequence of a scene object, then tail call
typedef struct Glob03f8 Glob03f8;
extern "C" Glob03f8* DAT_006fbeec;
typedef struct Glob9bac { u8 p0[0x10]; u8 b10; static void SetB10(u8 v); } Glob9bac;
typedef struct VT9bac { void (*f[4])(void*); } VT9bac;
typedef struct Vo9bac { VT9bac* vt; } Vo9bac;
typedef struct Obj9bac { u8 p0[8]; int f8; u8 p0c[0x28 - 0xc]; int f28; u8 p2c[0x84 - 0x2c]; Vo9bac* f84; } Obj9bac;
extern "C" Glob9bac* DAT_006fdc24;
// The flag is set through an extern-linkage inline setter: a plain `b10 = 1` (or a
// static inline helper) lets armcc keep that 1 in a saved register and reuse it for
// the stacked 1 argument below, which retail does not do.
inline void Glob9bac::SetB10(u8 v) { DAT_006fdc24->b10 = v; }
extern "C" void* DAT_006fcb78;
extern "C" void FUN_004add44(float f, int a);
extern "C" void FUN_003cf874(void* a, int b, int c, int d, int e, int g, int h);
extern "C" void FUN_004a4764(void* o);
extern "C" void FUN_0048f318(int a, int b);
extern "C" void FUN_00378e64(void* a, int b);
extern "C" int FUN_0049b504(void* a);
extern "C" void* FUN_0049b3cc(void* a, int i);
extern "C" void FUN_004c7cb0(void* a);
extern "C" void FUN_0048a118(void* a, int b);
extern "C" void FUN_0043f9ec(void* a, int b);
extern "C" void FUN_00487f44(void* a, int b, int c);
extern "C" void FUN_003758c0(void* a);
extern "C" void FUN_003b22a0(void* a, int b);
extern "C" void FUN_0039f8e0(void* a);
extern "C" void FUN_003f9360(void* a, int b);
extern "C" void FUN_004a41c8(void* a, int b);
extern "C" void FUN_0049fbac(Obj9bac* o) {
    Glob9bac::SetB10(1);
    FUN_004add44(0.0f, o->f8);
    int z = 0;
    // First argument and o->f28 taken into locals first: gives retail's load order.
    void* p = (u8*)DAT_006fdc24 + 0x7538;
    int f28 = o->f28;
    FUN_003cf874(p, o->f8, 1, z, f28, 1, z);
    FUN_004a4764(o);
    FUN_0048f318(o->f8, 2);
    FUN_00378e64((u8*)DAT_006fdc24 + 0x88d4, o->f8);
    int n = FUN_0049b504(DAT_006fbeec);
    for (int i = 0; i < n; i++) {
        void* e = FUN_0049b3cc(DAT_006fbeec, i);
        if (e) FUN_004c7cb0((u8*)e + 0x32a8);
    }
    FUN_0048a118(DAT_006fbeec, o->f8);
    o->f28 = z;
    FUN_0043f9ec(DAT_006fcb78, 0);
    FUN_00487f44(DAT_006fbeec, o->f8, -1);
    FUN_003758c0((u8*)DAT_006fdc24 + 0x8438);
    FUN_003b22a0((u8*)DAT_006fdc24 + 0x75bc, 0);
    FUN_0039f8e0((u8*)DAT_006fdc24 + 0x8484);
    FUN_003f9360((u8*)DAT_006fdc24 + 0x1064, 0);
    if (o->f84) o->f84->vt->f[3](o->f84);
    FUN_004a41c8(o, o->f8);
}
