// Small game functions matched by hand (hand batch c13i, Claude (Sonnet batches m05-m10), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "game/character_limit.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3811EC ---

// --- 0x3A0BDC: look up a resource by key, create it when missing (flag = created)
struct MBdc { u8 p[5]; u8 b5; u8 b6; };

struct NdBdc { u8 p[8]; MBdc* m8; };

struct ResBdc { NdBdc* node; u8 flag; };

extern "C" void* FUN_00422ef0();

extern "C" ResBdc* FUN_003a0bdc(ResBdc* o, u32 key, int v);

// --- 0x380A58: invalidate table slots whose resource has another b6 value
struct Mgr_a58 { int w0; };

extern "C" u32 FUN_0058fe18(void* g, int idx);

extern "C" void FUN_00424038(void* g, NdBdc* n);

// --- 0x3811EC: same, field b5
extern "C" void FUN_003811ec(Mgr_a58* m, int* arr, int count) {
    void* g = FUN_00422ef0();
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (arr[i] != -1) {
            ResBdc r;
            FUN_003a0bdc(&r, FUN_0058fe18(g, arr[i]), m->w0);
            NdBdc* n = r.node;
            __nop();
            if (n->m8->b5 != count - 1) arr[i] = -1;
            if (r.flag) {
                FUN_00424038(FUN_00422ef0(), r.node);
            }
        }
    }
}

// --- 0x3BB878 ---

// --- 0x3860EC: tear down an object, clear its 0x2e0 block, forward to 0x422d74
struct VT60ec { void* f0; void (*f4)(void*); };

struct Ob60ec { u8 p0[4]; int f4; u8 p8[4]; void* fc; u8 p10[4]; VT60ec** f14p; u8 p18[0x2e4]; void* f2fc; u8 p300[0xc]; u8 b30c; };

extern "C" void FUN_003860ec(Ob60ec* o);

// --- 0x3BB878: reset the owner, then release three slots
struct Sl3878 { u8 p0[4]; int f4; int f8; };

struct Ob3878 { u8 p0[0x318]; Sl3878* sl[3]; u8 p324[0x10]; int f334; };

extern "C" int DAT_006fef00;

extern "C" void FUN_001180b4(int g, int h);

extern "C" void FUN_0010cb48(int g, int h);

extern "C" void FUN_003e4d4c(void* p);

extern "C" void FUN_003bb878(Ob3878* o) {
    FUN_003860ec((Ob60ec*)o);
    o->f334 = 0;
    for (u32 i = 0; i < 3; i++) {
        Sl3878* s = o->sl[i];
        if (s) {
            if (s->f4) {
                if (s->f8) {
                    s->f8--;
                    FUN_001180b4(DAT_006fef00, s->f4);
                }
                FUN_0010cb48(DAT_006fef00, s->f4);
                s->f4 = 0;
            }
            if (o->sl[i]) {
                s = o->sl[i];
                FUN_003e4d4c(s);
                delete (char*)s;
            }
            o->sl[i] = 0;
        }
    }
}

// --- 0x3B21E8 ---

struct Slot_3b21e8 { u8 b0; u8 p1[0x13]; };

struct Obj_3b21e8 { u8 pad[0x98]; Slot_3b21e8 slot[1]; };

extern "C" int DAT_006fbeec;

extern "C" int FUN_00153680(int a, int b);

extern "C" int FUN_0049b504(int a);

extern "C" int FUN_0049b3cc(int a, int b);

extern "C" void FUN_003b21e8(Obj_3b21e8* o, int id, int on) {
    if (id == 0) {
        int i = 0;
        if (FUN_0049b504(DAT_006fbeec) > 0) {
            do {
                FUN_003b21e8(o, FUN_0049b3cc(DAT_006fbeec, i), on);
                i++;
            } while (FUN_0049b504(DAT_006fbeec) > i);
        }
    } else {
        int idx = FUN_00153680(DAT_006fbeec, id);
        if (idx >= 0) {
            if (on != 0) {
                *((u8*)o + 0x150) = 1;
            }
            o->slot[idx].b0 = on;
        }
    }
}
