// Small game functions matched by hand (hand batch c14j, hand levers by Opus (c14h: real callee arity), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3A5410: create the per-slot helper objects for a list of resource slots
struct Slot5410 { int key; void* obj; void* res; };

struct Obj5410 { void* heap; int f4; int f8; int fc; u32 count; Slot5410* slots[1]; };

struct GA5410 { u8 p[0x4e]; u8 b4e; };

struct GB5410 { u8 p[0x32]; u8 b32; };

extern "C" GA5410* DAT_006fcf14;

extern "C" GB5410* DAT_006fcea0;

extern "C" void* DAT_006fef00;

extern "C" int FUN_00124698(void* g, int key);

extern "C" void* FUN_001245ac(void* g, int key, int z);

extern "C" int FUN_0043aad4();

extern "C" void* FUN_003ed320(void* mem, void* heap, int idx, int key, int fc);

extern "C" void* FUN_003ef378(void* mem, void* heap, int idx, int key, int fc, int f8);

extern "C" int FUN_003a5410(Obj5410* o) {
    if (DAT_006fcf14->b4e == 0 || DAT_006fcea0->b32 == 0) {
        return 0;
    }
    for (u32 i = 0; i < o->count; i++) {
        if (o->slots[i]->key != 0) {
            if (FUN_00124698(DAT_006fef00, o->slots[i]->key) == -1) {
                return 0;
            }
            o->slots[i]->res = FUN_001245ac(DAT_006fef00, o->slots[i]->key, 0);
            if (o->slots[i]->res == 0) {
                return 0;
            }
            if (FUN_0043aad4() != 0) {
                void* mem = operator new(0x14, (Heap*)o->heap);
                o->slots[i]->obj = FUN_003ed320(mem, o->heap, i, o->slots[i]->key, o->fc);
            } else {
                void* mem = operator new(0x1c, (Heap*)o->heap);
                o->slots[i]->obj = FUN_003ef378(mem, o->heap, i, o->slots[i]->key, o->fc, o->f8);
            }
        }
    }
    return 1;
}

// --- 0x3E4D4C ---

extern "C" void FUN_001180b4(void*, void*);

extern "C" void FUN_0010cb48(void*, void*);

struct O3E4D4C { int m0; void* m4; int m8; };

extern "C" void FUN_003e4d4c(O3E4D4C* o) {
    if (!o->m4) return;
    if (o->m8) { o->m8--; FUN_001180b4(DAT_006fef00, o->m4); }
    FUN_0010cb48(DAT_006fef00, o->m4);
    o->m4 = 0;
}

// --- 0x4C41BC ---

extern "C" char* DAT_006fd868;

extern "C" void FUN_00559480(void*, void*);

extern "C" void FUN_0056a008(void*);

struct O4C41BC { char pad[0x150]; void* m150; };

extern "C" void FUN_004c41bc(O4C41BC* o) {
    if (o->m150 == 0) return;
    FUN_00559480(*(void**)(DAT_006fd868 + 0x50c), o->m150);
    o->m150 = 0;
    FUN_0056a008((char*)o + 4);
}
