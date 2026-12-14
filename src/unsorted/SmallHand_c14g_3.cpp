// Small game functions matched by hand (hand batch c14g, Claude (Opus, c14f pointer-setter lever over old batches/sweeps: Tools/try_ptr_setter.py), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3F9C30 ---

struct Sc744 { unsigned char p0[0x34c]; unsigned char b34c; };

extern "C" void FUN_00499ea0(int a, int b);

extern "C" unsigned char* DAT_006fdc08;

extern "C" int DAT_006fbd34;

extern "C" Sc744* DAT_006fced8;

// --- 0x3F9C30: step a three-state start sequence
struct S90 { int p90; u8 b94; u8 p95[3]; int p98; int p9c; int pa0; u8 ba4; };

struct Ob9c30 { u8 p0[0x18]; int p18; u8 p1c[0x88 - 0x1c]; int p88; u8 b8c; u8 p8d[3]; int p90; u8 b94; u8 p95[3]; int p98; int p9c; int pa0; u8 ba4; };

extern "C" void FUN_003f3494(void* o);

extern "C" u8* FUN_00501ee8(int a);

extern "C" u8* FUN_00501e7c(int a);

extern "C" void FUN_00559d08(void* a, int b);

extern "C" u8* FUN_00158e28(int a, u32 b);

extern "C" void FUN_003f2a54(void* o, u32 a, void* b, int c);

extern "C" void FUN_003f2948(void* o, int a, int b);

struct G9c30 { u8 p[0xc]; u8 bc; };

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_003f9c30_0(T* g, int v) { g->pa0 = v; }

extern "C" void FUN_003f9c30(Ob9c30* o) {
    FUN_003f3494(o);
    int one = 1;
    if (o->b8c == 0) {
        o->b8c = one;
        return;
    }
    u8 z = 0;
    if (o->b8c == 1) {
        int h = o->p88;
        if (FUN_00501ee8(h)[0x50] != 0) {
            if (FUN_00501e7c(h)[0x50] != 0) o->b8c = 2;
        }
        return;
    } else if (o->b8c == 2) {
        if (DAT_006fced8 != 0 && DAT_006fced8->b34c != 0) {
            FUN_00499ea0(DAT_006fbd34, -1);
            return;
        }
    } else {
        return;
    }
    if (FUN_00501ee8(o->p88)[0x51] == 1) FUN_00559d08(FUN_00501ee8(o->p88), 0xf);
    if (FUN_00501e7c(o->p88)[0x51] == 1) FUN_00559d08(FUN_00501e7c(o->p88), 0xf);
    u8* r = FUN_00158e28(o->p18, 0x72c48c23);
    if (r[0x8a] == 0) r[0x8a] = one;
    G9c30* g = (G9c30*)(DAT_006fdc08 + 0x5100);
    if (g->bc != 0) {
        u8 st = 3;
        o->b8c = st;
        S90* s = (S90*)&o->p90;
        s->b94 = z;
        s->p9c = z;
        s->p98 = z; PSet_003f9c30_0(s, -1);
        s->ba4 = one;
        FUN_003f2a54(o, 0xb167ff2c, s, 1);
    } else {
        o->b8c = 4;
        FUN_003f2948(o, -1, 1);
    }
}
