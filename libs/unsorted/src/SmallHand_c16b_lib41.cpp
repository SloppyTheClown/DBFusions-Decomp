// armcc: 4.1
// Library function matched by hand (batch c16b, 2026-12-17) with armcc 4.1.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
typedef long long s64; typedef short s16;

// --- 0x5AA960: set the volume of a playing sound
struct H5aa { u8 p0[0x14]; int f14; };
struct E5aa { u8 p0[8]; H5aa* h; void* player; u8 p10[0x89]; u8 b99; u8 b9a; u8 p9b; float vol; u8 pa0[0x2c]; };
struct G5aa { u8 p0[0xc]; E5aa* e; };
extern "C" G5aa* DAT_006ff870;
extern "C" int FUN_001c5af0(u32); extern "C" void FUN_001b3dc0(); extern "C" void FUN_001b3e00(); extern "C" void FUN_001e6080(void*, int, float);
extern "C" void FUN_005aa960(u32 id, float v) {
    s16 i = FUN_001c5af0(id);
    if (i >= 0) {
        E5aa* e = &DAT_006ff870->e[i];
        if ((e->b99 || !e->h->f14) && !e->b9a) {
            FUN_001b3dc0();
            FUN_001e6080(e->player, 0, v);
            FUN_001b3e00();
        }
        e->vol = v;
    }
}
