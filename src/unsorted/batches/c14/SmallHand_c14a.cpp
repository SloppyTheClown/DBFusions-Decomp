// Small game functions matched by hand (hand batch c14a, Opus lever hunt over old misses with try_u8_setter, 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x4DA324: reset a state block, then mark it 0xd when a global flag is clear
// The zero for f54 and the FUN_004c432c argument is one u8 local in its own
// block (retail keeps it in a callee-saved register across the call). The
// global flag at +0x2651 is read through a sub-record at +0x2600: retail
// splits the offset as add #0x2600 then ldrb [#0x51].
struct Obj4324 { u8 p0[0x28]; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; u16 h48; u8 b4a; u8 b4b; u8 b4c; u8 b4d; int f50; int f54; int sub58; };
struct Sub4324 { u8 p0[0x51]; u8 flag; };
struct Glob4324 { u8 p0[0x2600]; Sub4324 sub; };
extern "C" Glob4324* DAT_006fbeec;
extern "C" void FUN_004c432c(void* p, int z);
extern "C" void FUN_004da324(Obj4324* o) {
    o->f28 = 0;
    o->f2c = 0;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f3c = 0;
    o->f40 = 0;
    o->f44 = 0;
    o->h48 = 0;
    o->b4a = 0;
    o->b4b = 0;
    o->b4c = 0;
    o->b4d = 0;
    o->f50 = 0;
    {
        u8 zero = 0;
        o->f54 = zero;
        FUN_004c432c(&o->sub58, zero);
    }
    Sub4324* sub = &DAT_006fbeec->sub;
    if (sub->flag == 0) o->b4a = 0xd;
}

// --- 0x518864: take the first free slot of a 4-entry pool, allocate and clear a block for it
// The 0x1410 size local is declared inside the free-slot branch: declared at
// the top of the function it is hoisted into a register before the loop.
struct Bl864 { int g0; int arr[0x200]; int z[18]; u8 b[5]; u8 p851[3]; int m854; int z858; int z85c; int z860; int h864; };
struct Pl864 { Bl864* slot[4]; int cnt; int used; };
struct G864 { int a; int b; };
extern "C" G864 DAT_006fe830;
extern "C" Bl864* FUN_0013f120(int g, int sz);
extern "C" void FUN_00554734(Bl864* b);
extern "C" void FUN_005b05a4(int h, void* cb, Bl864* b);
extern "C" void FUN_00554c98(void);
extern "C" void* memset(void* p, int v, unsigned int n);
extern "C" Bl864* FUN_00518864(Pl864* o) {
    int i;
    int n = o->cnt;
    for (i = 0; n > i; i++) {
        if (o->slot[i] == 0) {
            int sz = 0x1410;    // block size, from the retail mov
            o->used++;
            Bl864* p = FUN_0013f120(DAT_006fe830.b, sz);
            o->slot[i] = p;
            p->g0 = DAT_006fe830.b;
            memset(p->arr, 0, 0x800);
            p->z[0] = 0; p->z[1] = 0; p->z[2] = 0; p->z[3] = 0; p->z[4] = 0; p->z[5] = 0;
            p->z[6] = 0; p->z[7] = 0; p->z[8] = 0; p->z[9] = 0; p->z[10] = 0; p->z[11] = 0;
            p->z[12] = 0; p->z[13] = 0; p->z[14] = 0; p->z[15] = 0; p->z[16] = 0; p->z[17] = 0;
            p->b[0] = 0;
            p->b[1] = 0;
            p->b[2] = 0;
            p->b[3] = 0;
            p->b[4] = 0;
            p->z858 = 0;
            p->m854 = -1;
            p->z85c = 0;
            p->z860 = 0;
            FUN_00554734(p);
            FUN_005b05a4(p->h864, (void*)FUN_00554c98, p);
            return o->slot[i];
        }
    }
    return 0;
}
