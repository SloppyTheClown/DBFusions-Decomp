// Small game functions matched by hand (hand batch c13b, Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4336A8 ---

extern "C" u8* DAT_006fced8;

extern "C" int FUN_00431420(void* t, int a);

extern "C" int FUN_00458b60(u8* g);

extern "C" int FUN_00430028(void* t, int a, int b, int c, int d, int e);

struct Sub336a8 { u8 p[0x6c]; int m6c; };

struct Obj336a8 { u8 p[0x14]; Sub336a8* m14; };

extern "C" int DAT_006fceb0;

extern "C" void FUN_004441bc(float f, int object);

extern "C" void FUN_00458cac(u8* g, void* t);

extern "C" void FUN_00431064(void* t, int r);

extern "C" void FUN_00456e18(u8* g, void* s, int v, int z);

extern "C" int FUN_004336a8(Obj336a8* t, int a, int b) {
    int ret = 0;
    u8* g = DAT_006fced8;
    if (FUN_00431420(t, ret) && !FUN_00458b60(g)) {
        int r = FUN_00430028(t, a, b, 0, 0, 0);
        if (r != 0) {
            Sub336a8* s = t->m14;
            if (s != 0) {
                if (int x = DAT_006fceb0) FUN_004441bc(-1.0f, x);
                FUN_00458cac(DAT_006fced8, t);
                FUN_00431064(t, r);
                if (s->m6c != 0 && s->m6c != -0x0b2420df) { int v = s->m6c; FUN_00456e18(DAT_006fced8, s, v, 0); }
            }
        }
    }
    return ret;
}

// --- 0x43503C ---

struct Sub3503c { u8 p[0x6c]; int m6c; };

struct Obj3503c { u8 p[0x14]; Sub3503c* m14; };

struct G3503c { u8 p[0x4988]; u8* m4988; };

extern "C" G3503c* DAT_006fcdf4;

extern "C" int FUN_0043503c(Obj3503c* t, int a, int b) {
    int ret = 0;
    u8* g = DAT_006fced8;
    if (FUN_00431420(t, ret) && !FUN_00458b60(g)) {
        int r = FUN_00430028(t, a, b, 0, 0, 0);
        if (r != 0) {
            Sub3503c* s = t->m14;
            if (s != 0) {
                DAT_006fcdf4->m4988[0x310b] = 0xff;
                FUN_00458cac(DAT_006fced8, t);
                FUN_00431064(t, r);
                if (s->m6c != 0 && s->m6c != -0x0b2420df) { int v = s->m6c; FUN_00456e18(DAT_006fced8, s, v, 0); }
            }
        }
    }
    return ret;
}
