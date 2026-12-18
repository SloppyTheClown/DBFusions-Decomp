// Small game functions matched by hand (hand batch c15g, Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x4A1E68 ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;

// --- 0x4A1E68: focus one unit: show it, hide every other unit (except the kept one), move the camera target above it
struct Unit_e68 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int IsHidden();   // vtable +0x38
};

// x and z are copied as raw words: retail moves them with ldr/str (only y goes through a VFP
// register, for the +2.0f); a plain float copy gives vldr/vstmia instead (sweeps s2849-s2851)
struct Vec3_e68 { float x, y, z; Vec3_e68() {} Vec3_e68(const Vec3_e68& o) { *(u32*)&x = *(const u32*)&o.x; y = o.y; *(u32*)&z = *(const u32*)&o.z; } };

struct Game_e68 { u8 p0000[0x75bc]; u8 fx[0x8438 - 0x75bc]; u8 cam[0x88d4 - 0x8438]; u8 vis[4]; };

struct Owner_e68 { u8 p00[8]; Unit_e68* kept; };

extern "C" Game_e68* DAT_006fdc24;

extern "C" void* DAT_006fbeec;

extern "C" void FUN_004afb78(Unit_e68* u, int a, int b);

extern "C" void FUN_00378d44(void* vis, Unit_e68* u, int on);

extern "C" void FUN_00378f60(void* vis, Unit_e68* u);

extern "C" int FUN_0049b504(void* list);

extern "C" Unit_e68* FUN_0049b3cc(void* list, int i);

extern "C" void FUN_0048f318(Unit_e68* u, int a);

extern "C" void FUN_0048f55c(Unit_e68* u, int a);

extern "C" void FUN_003b21e8(void* fx, Unit_e68* u, int a);

extern "C" void FUN_003b22a0(void* fx, Unit_e68* u);

extern "C" void* FUN_0017047c(Unit_e68* u);

extern "C" int FUN_00587be4(void* d);

extern "C" int FUN_005889c0(void* d);

extern "C" void FUN_00375a48(void* cam, int v);

extern "C" void FUN_00375858(void* cam, Vec3_e68* p, int a);

extern "C" void FUN_004a1e68(Owner_e68* self, Unit_e68* unit, Vec3_e68* pos, int keep) {
    if (unit) {
        FUN_004afb78(unit, 1, 1);
        FUN_00378d44(DAT_006fdc24->vis, unit, 1);
    }
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
        Unit_e68* u = FUN_0049b3cc(DAT_006fbeec, i);
        if (u == unit) {
            FUN_0048f318(u, 0);
        } else if (self->kept != u || !keep) {
            FUN_004afb78(u, 0, 1);
            FUN_00378f60(DAT_006fdc24->vis, u);
            FUN_003b21e8(DAT_006fdc24->fx, u, 0);
            FUN_0048f55c(u, 0);
        }
    }
    Vec3_e68 p = *pos;
    p.y += 2.0f;
    if (unit && !unit->IsHidden()) {
        FUN_00375a48(DAT_006fdc24->cam, FUN_00587be4(FUN_0017047c(unit)));
        if (FUN_005889c0(FUN_0017047c(unit))) p.y += 2.0f;
        FUN_003b22a0(DAT_006fdc24->fx, unit);
    }
    FUN_00375858(DAT_006fdc24->cam, &p, 1);
}
