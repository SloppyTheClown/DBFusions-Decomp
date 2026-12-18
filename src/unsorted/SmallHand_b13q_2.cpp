// Small game functions matched by hand (hand batch b13q, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B9B84 ---

extern "C" int FUN_00422ef0();

struct G4220 { u8 p[0x538]; u8 b538; };

extern "C" G4220* DAT_006fd868;

// --- 0x3B9B84: reset the game singletons for the mode o and register o
struct W3b9b { u8 p[0x88]; union { u32 w; u16 h; u8 b; } u; };

struct G3b9b { u8 p[0x5e8]; W3b9b* f5e8; };

struct G3b9c { u8 p[0x448]; int f448; };

extern "C" void FUN_00501ba0(G3b9b* g);

extern "C" void FUN_00429598(int object);

extern "C" int FUN_0041ece8();

extern "C" void FUN_00420bd0(int object);

extern "C" void FUN_00111eb8(void* o, int a);

extern "C" void FUN_00470a9c(void* o, int a);

extern "C" void FUN_004fce1c(int v);

extern "C" void FUN_005070e8(void* v);

extern "C" void FUN_005019f0(G3b9b* g, int a, int b);

extern "C" G3b9b* DAT_006fd854;

extern "C" void* DAT_006fcdf4;

extern "C" void* DAT_006fd7e4;

extern "C" void FUN_003b9b84(W3b9b* o) {
    FUN_00501ba0(DAT_006fd854);
    int found;
    if ((found = FUN_00422ef0())) FUN_00429598(found);
    if ((found = FUN_0041ece8())) FUN_00420bd0(found);
    void* r = DAT_006fcdf4;
    if (r) {
        FUN_00111eb8(r, 1);
        FUN_00470a9c(r, 0);
    }
    FUN_004fce1c(((G3b9c*)DAT_006fd868)->f448);
    FUN_005070e8(DAT_006fd7e4);
    DAT_006fd854->f5e8 = o;
    FUN_005019f0(DAT_006fd854, (o->u.h >> 11) & 1, (o->u.h >> 12) & 1);
    o->u.w |= 0x100;
    o->u.b = 4;
}
