// Small game functions matched by hand (hand batch c14u, Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x4D3248: close a menu step: notify both party leaders, then show the result message the
// game state picks (three text ids), play a sound and clear two fields of o.
struct O4d3248 { u8 pad0[0x28]; int i28; int i2c; };
extern "C" void* DAT_006fbd34;
struct S4d3248 { u8 pad[0x51]; u8 flag; };
struct G4d3248 { u8 pad[0x2600]; S4d3248 s; };
extern "C" G4d3248* DAT_006fbeec;
extern "C" void* DAT_006fe9b8;
extern "C" u8* DAT_006fdc24;
extern "C" int FUN_00594318(void* p);
extern "C" int FUN_00488f24(void* g, int i);
extern "C" void FUN_004dab58(int* ids);
extern "C" void FUN_004788b8(int id);
extern "C" void FUN_00488d3c(void* g);
extern "C" int FUN_0048ac80(void* g);
extern "C" int FUN_00476260(int id);
extern "C" void* FUN_00158ee0(void* m, u32 hash);
extern "C" void FUN_003b1dac(void* o, const void* text, int a, int b);
extern "C" void FUN_003971fc(void* o, const void* text);
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);

template <int a> static inline void Show4d3248(u32 hash) {
    const void* t = FUN_00158ee0(DAT_006fe9b8, hash);
    u8* w = DAT_006fdc24 + 0x8850;
    FUN_003b1dac(w, t, a, 0);
}
extern "C" void FUN_004d3248(O4d3248* o) {
    if (FUN_00594318(DAT_006fbd34) != 0) {
        int ids[2];
        ids[0] = FUN_00488f24(DAT_006fbeec, 0);
        ids[1] = FUN_00488f24(DAT_006fbeec, 1);
        FUN_004dab58(ids);
        S4d3248* s = &DAT_006fbeec->s;
        if (s->flag != 0) {
            for (int i = 0; i < 2; i++) FUN_004788b8(ids[i]);
        }
        FUN_00488d3c(DAT_006fbeec);
        if (FUN_0048ac80(DAT_006fbeec)) {
            Show4d3248<1>(0x5ea87d82);
            const void* t2 = FUN_00158ee0(DAT_006fe9b8, 0x87afad2a);
            u8* w2 = DAT_006fdc24 + 0x8220;
            FUN_003971fc(w2, t2);
        } else if (FUN_00476260(ids[0])) {
            Show4d3248<1>(0x7e769276);
        } else {
            Show4d3248<2>(0x1c54a85e);
        }
        FUN_0011ed10(0x38f28b16, 0, 0, 0, 0, 0, -1);
        o->i28 = 0;
        o->i2c = 0;
    }
}

// --- 0x4F98CC: shut down the battle managers: tell each live manager, free the three owned
// objects at +0x124 and the five handles at +0x110, then resume the map if +0xEC is set.
struct Obj4f98cc { virtual void f0(); virtual void Release(); };
struct List4f98cc { u8 b[0x10]; };
struct O4f98cc {
    u8 pad0[0xec];
    u8 bec; u8 bed; u8 bee; u8 padef;
    u8 padf0[0x110 - 0xf0];
    u32 handles[5];        // +0x110
    Obj4f98cc* objs[3];    // +0x124
    List4f98cc list;       // +0x130
};
extern "C" void* DAT_006fceb8;
extern "C" void* DAT_006fd80c;
extern "C" void* DAT_006fced8;
extern "C" void* DAT_006fbd64;
extern "C" void* DAT_006fcb78;
extern "C" void* DAT_006fe7d8;
extern "C" void* DAT_006fd814;
extern "C" void* DAT_006fcdf4;
extern "C" void FUN_00501f90(O4f98cc* o);
extern "C" void* FUN_00559e68(void* p, void* mgr);
extern "C" void FUN_00463dd8(void* p);
extern "C" void FUN_004f37d8(void* p);
extern "C" void FUN_00459c14(void* p);
extern "C" void FUN_00491800(void* p);
extern "C" void FUN_0043e50c(void* p);
extern "C" void FUN_00495c20(void* p);
extern "C" void FUN_00481a2c(void* p);
extern "C" void FUN_00523f18(void* p);
extern "C" void FUN_00500c54(void* p);
extern "C" void FUN_00537f44(List4f98cc* l, Obj4f98cc* n);
extern "C" void FUN_005384b0(List4f98cc* l);
extern "C" void* FUN_00501eac(void* p);
extern "C" void FUN_004f5fec(void* p, u32 v);
extern "C" void FUN_0046eb20(void* p);

extern "C" int FUN_004f98cc(O4f98cc* o) {
    FUN_00501f90(o);
    if (DAT_006fceb8) FUN_00463dd8(FUN_00559e68(o, DAT_006fceb8));
    if (DAT_006fd80c) FUN_004f37d8(FUN_00559e68(o, DAT_006fd80c));
    if (DAT_006fced8) FUN_00459c14(FUN_00559e68(o, DAT_006fced8));
    if (DAT_006fbd64) FUN_00491800(DAT_006fbd64);
    if (DAT_006fcb78) FUN_0043e50c(FUN_00559e68(o, DAT_006fcb78));
    if (DAT_006fbd34) FUN_00495c20(DAT_006fbd34);
    if (DAT_006fbeec) FUN_00481a2c(DAT_006fbeec);
    if (DAT_006fe7d8) FUN_00523f18(DAT_006fe7d8);
    if (DAT_006fd814) FUN_00500c54(DAT_006fd814);
    for (int i = 0; i < 3; i++) {
        if (o->objs[i]) FUN_00537f44(&o->list, o->objs[i]);
    }
    FUN_005384b0(&o->list);
    for (int i = 0; i < 3; i++) {
        if (o->objs[i]) {
            o->objs[i]->Release();
            o->objs[i] = 0;
        }
    }
    for (u32 i = 0; i < 5; i++) {
        if (o->handles[i]) {
            FUN_004f5fec(FUN_00501eac(o), o->handles[i]);
            o->handles[i] = 0;
        }
    }
    if (o->bec && !o->bee) FUN_0046eb20(DAT_006fcdf4);
    return 0;
}

