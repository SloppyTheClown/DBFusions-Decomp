// Small game functions matched by hand (hand batch c14e, 2026-12-11).
// Names and layouts are placeholders; offsets, constants and hashes come from the retail code.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x49F208: build a 0x44-byte request packet from the object (positions at +0x14 and, for a
// kind-3 target, +0x4964; flags from the global at DAT_006fbeec) and send it to the manager at
// DAT_006fd7e8 (FUN_00503ce8). The { } scope around the a24..b2e block and `p.a34 = p.a30` (copy
// the -1 just stored) are what give retail's register use (mgr r7, global r6, -1 r8).
typedef struct V3_208 { int x; int y; int z; } V3_208;
typedef struct Pk208 { u8 b0; V3_208 v1; V3_208 v2; int a1c; int a20; int a24; int a28; u8 b2c; u8 b2d; u8 b2e; int a30; int a34; int a38; int a3c; int a40; } Pk208;
typedef struct G2k208 { u8 p[0x238]; int x238; int p23c; int x240; } G2k208;
typedef struct W3b208 { u8 p[0x4c]; int x4c; } W3b208;
typedef struct Un208 { u8 p[0xb4]; int kind; } Un208;
extern "C" int FUN_00502e0c(int a, int b);
extern "C" int FUN_00503650(int a, int b, Un208* c);
extern "C" int FUN_00153680(u8* g, int b);
extern "C" int FUN_0050377c(int a);
extern "C" void FUN_00503ce8(int a, Pk208* p);
extern "C" int DAT_006fd7e8;
extern "C" u8* DAT_006fbeec;
extern "C" void FUN_0049f208(u8* o) {
    int mgr = DAT_006fd7e8;
    Pk208 p;
    p.b0 = 1;
    p.v1 = *(V3_208*)(o + 0x14);
    p.a20 = *(int*)(*(u8**)(o + 8) + 0x3c38);
    {
    p.a24 = *(int*)(o + 0x64);
    p.a28 = *(int*)(o + 0x68);
    u8* t = DAT_006fbeec;
    p.b2c = t[0x2651];
    G2k208* g = (G2k208*)(t + 0x2000);
    p.b2d = g->x240 != 0;
    p.b2e = o[0x81] != 0;
    }
    p.a1c = FUN_00502e0c(mgr, *(int*)(o + 0x20));
    Un208* u = *(Un208**)(*(u8**)(o + 8) + 0x3b04);
    if (u != 0) {
        p.a30 = FUN_00503650(mgr, *(int*)(o + 8), u);
        p.a34 = -1;
        if (u->kind == 3) {
            V3_208* s = (V3_208*)(o + 0x4964);
            p.v2.x = s->x; p.v2.y = s->y; p.v2.z = s->z;
        }
    } else {
        G2k208* g2 = (G2k208*)(DAT_006fbeec + 0x2000);
        int z = g2->x238 == 0;
        p.a30 = -1;
        if (z) p.a34 = p.a30;
        else p.a34 = FUN_00503650(mgr, *(int*)(o + 8), (Un208*)g2->x238);
    }
    W3b208* w = (W3b208*)(*(u8**)(o + 8) + 0x3b00);
    p.a38 = FUN_00502e0c(mgr, w->x4c);
    p.a3c = FUN_00153680(DAT_006fbeec, *(int*)(o + 8));
    p.a40 = FUN_0050377c(mgr);
    FUN_00503ce8(mgr, &p);
}
