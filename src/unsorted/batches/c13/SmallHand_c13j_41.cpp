// armcc: 4.1
// Small game functions matched by hand (hand batch c13j, Claude (Sonnet batches m09-m13), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x57C9FC: copy fields from a source record and set four slots
struct V2_9fc { int a; int b; };

struct Obj9fc { u8 p0[0x14]; V2_9fc v14; int w1c; u8 p20[4]; int w24; };

struct Src9fc { V2_9fc v0; int w8; u8 pc; u8 pd; u8 pe; u8 pf[0x11]; u8 b20; };

extern "C" void FUN_0057dbe0(Obj9fc* o, u8 v);

extern "C" void FUN_0057db48(Obj9fc* o, u8 v);

extern "C" void FUN_0057dc14(Obj9fc* o, u8 v);

extern "C" void FUN_0057dbf8(Obj9fc* o, u8 v);

extern "C" int FUN_00598b94(Src9fc* s, u8 i);

extern "C" int FUN_00598ba8(Src9fc* s, u8 i);

extern "C" void FUN_0057dcd0(Obj9fc* o, u8 i, int v);

extern "C" void FUN_0057d830(Obj9fc* o, u8 i);

extern "C" void FUN_0057c9fc(Obj9fc* o, Src9fc* s) {
    o->v14 = s->v0;
    o->w24 = s->w8;
    FUN_0057dbe0(o, s->pd);
    FUN_0057db48(o, s->b20);
    FUN_0057dc14(o, s->pe);
    FUN_0057dbf8(o, s->pc);
    for (int i = 0; i < 4; i++) {
        u8 k = i;
        if (FUN_00598b94(s, k)) {
            FUN_0057dcd0(o, k, FUN_00598ba8(s, k));
        } else {
            FUN_0057d830(o, k);
        }
    }
}
