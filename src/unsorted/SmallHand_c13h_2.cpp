// Small game functions matched by hand (hand batch c13h, Claude (Sonnet batches m02-m05, Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "game/character_limit.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x381280: validate 0x440 slot ids against a manager
struct Guard_381280 { int p; u8 b; };

struct Obj_381280 { int w0; };

// --- 0x3DEF70: invalidate stale slot ids
extern "C" void* FUN_00422ef0();

extern "C" int FUN_0058fe18(void* m, int id);

extern "C" void FUN_003a0bdc(Guard_381280* g, int x, int y);

extern "C" int FUN_00587fec(int p);

extern "C" void FUN_00424038(void* m, int p);

extern "C" void FUN_00381280(Obj_381280* o, int* arr, int n) {
    void* mgr = FUN_00422ef0();
    int want = n - 1;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (arr[i] != -1) {
            int x = FUN_0058fe18(mgr, arr[i]);
            Guard_381280 g;
            FUN_003a0bdc(&g, x, o->w0);
            if (FUN_00587fec(g.p) != want) {
                arr[i] = -1;
            }
            if (g.b != 0) {
                FUN_00424038(FUN_00422ef0(), g.p);
            }
        }
    }
}

// --- 0x452F80 ---

extern "C" int DAT_006fecdc;

extern "C" int DAT_006fef00;

extern "C" int* FUN_001245ac(int h, int k, int z);

extern "C" void FUN_00124698(int h, int k);

struct Obj452f80 { int a0; int a4; int a8; int ac; int a10; };

extern "C" Obj452f80* FUN_00452f80(Obj452f80* o, int key, int owner) {
    o->a8 = 0;
    o->a4 = key;
    o->ac = 0;
    o->a0 = owner;
    o->a10 = 0;
    if (!owner) o->a0 = DAT_006fecdc;
    if (key) {
        int* r = FUN_001245ac(DAT_006fef00, key, 0);
        if (r) {
            FUN_00124698(DAT_006fef00, o->a4);
            int w0 = r[0];
            int* d = r + 2;
            o->ac = w0;
            int w1 = r[1];
            o->a8 = (int)d;
            o->a10 = w1;
        }
    }
    return o;
}
