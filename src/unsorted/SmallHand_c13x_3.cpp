// Small game functions matched by hand (hand batch c13x, overnight hand batches o19-o24, p02-p03 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4D6020: when a menu is open, close it and fire the confirm/cancel event
struct Sub6020 { u8 p0[0x51]; u8 b51; }; struct W6020 { u8 p0[0x2600]; Sub6020 sub; };

struct Sd6020 { u8 p0[0x10]; }; struct Dst6020 { u8 p0[0x8850]; Sd6020 sd; };

extern "C" W6020* DAT_006fbeec; extern "C" int DAT_006fe9b8; extern "C" Dst6020* DAT_006fdc24;

static inline Sub6020* SubW6020() { return &DAT_006fbeec->sub; }

static inline Sd6020* SubD6020() { return &DAT_006fdc24->sd; }

extern "C" int FUN_0048b8ec(int a);

extern "C" int FUN_00488f24(void* w, int i);

extern "C" void FUN_004dab58(int* v);

extern "C" void FUN_004788b8(int v);

extern "C" void FUN_00488d3c(void* w);

extern "C" int FUN_00476260(int v);

extern "C" int FUN_00158ee0(int o, u32 key);

extern "C" void FUN_003b1dac(Sd6020* d, int v, int a, int b);

extern "C" void FUN_0011ed10(u32 key, int a, int b, int c, int d, int e, int f);

extern "C" int FUN_004d6020(int* o) {
    if (FUN_0048b8ec(1) != 0) {
        int v[2];
        v[0] = FUN_00488f24(DAT_006fbeec, 0);
        v[1] = FUN_00488f24(DAT_006fbeec, 1);
        FUN_004dab58(v);
        Sub6020* sw = SubW6020();
        if (sw->b51 != 0) {
            for (int i = 0; i < 2; i++) FUN_004788b8(v[i]);
        }
        FUN_00488d3c(DAT_006fbeec);
        if (FUN_00476260(v[0]) != 0) {
            { int h = FUN_00158ee0(DAT_006fe9b8, 0x7e769276); FUN_003b1dac(SubD6020(), h, 1, 0); }
        } else {
            { int h = FUN_00158ee0(DAT_006fe9b8, 0x1c54a85e); FUN_003b1dac(SubD6020(), h, 2, 0); }
        }
        int z = 0;
        FUN_0011ed10(0x38f28b16, z, z, z, z, z, -1);
        o[10] = z;
        o[11] = z;
    }
    return 0;
}

extern "C" int DAT_006fe9b8;
