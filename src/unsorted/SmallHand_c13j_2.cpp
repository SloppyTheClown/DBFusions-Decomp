// Small game functions matched by hand (hand batch c13j, Claude (Sonnet batches m09-m13), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x450A38 ---

struct Idn0a38 { u8 p0[0x90]; u32 id90; };

struct Itm0a38 { u8 p0[0x144]; u16 h144; u8 p146[0x62]; Idn0a38* p1a8; };

struct Ent0a38 { Itm0a38* it; int a; int b; };

struct Own0a38 { u8 p0[0x2ac]; u32 n2ac; u8 p2b0[0xa00]; Ent0a38 e[1]; };

extern "C" void FUN_004f28cc(Itm0a38* it);

extern "C" void FUN_004f2748(Itm0a38* it);

extern "C" int FUN_00450a38(Own0a38* o, int flag, u32 id, u8* out) {
    u32 n = o->n2ac;
    u32 i = 0;
    while (n > i) {
        Itm0a38* it = o->e[i].it;
        Idn0a38* d = it ? it->p1a8 : 0;
        if (d && d->id90 == id) {
            if (out) {
                *out = it->h144 == 0;
            }
            if (flag) {
                FUN_004f28cc(it);
            } else {
                FUN_004f2748(it);
            }
            return 1;
        }
        i++;
    }
    return 0;
}

// --- 0x522B08 ---

struct Ent2b08 { u8 pad[8]; int f8; int fc; u8 pad2[0x42 - 0x10]; u16 h42; u8 pad3[0x9c - 0x44]; int f9c; u8 pad4[0xa8 - 0xa0]; u8 ba8; };

struct Slot2b08 { u32 key; Ent2b08* e; };

struct Tab2b08 { Slot2b08* slots; u32 size; };

extern "C" int DAT_0077271c;

extern "C" int DAT_006fef08;

extern "C" void FUN_0055e390(int* g, int v);

extern "C" void FUN_0051b670(int g, int v);

extern "C" int FUN_0013c340(Tab2b08* t, Ent2b08* e);

extern "C" int FUN_00522b08(Tab2b08* t, u32 key) {
    Tab2b08* tt = t; u8 zero = 0;
    if (key == 0 || key == 0xffffffff) return 1;
        u32 idx = key & (tt->size - 1);
    if (tt->slots[idx].key != key) return 1;
    Ent2b08* e = tt->slots[idx].e;
    if (e == 0) return 1;
    if (e->h42 == 1) {
        if (e->f9c == 4) {
            FUN_0055e390(&DAT_0077271c, e->f8);
            e->ba8 = zero;
        } else if (e->f9c == 5) {
            FUN_0051b670(DAT_006fef08, e->fc);
            e->ba8 = zero;
        }
    }
    return FUN_0013c340(tt, e);
}
