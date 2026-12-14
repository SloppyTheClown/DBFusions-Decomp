// Small game functions matched by hand (hand batch c14v, Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.
#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// ---- 0x43C100 ----
struct Item43c100 {
    u8 pad0[0x14c];
    void* parts[8];   // +0x14c, released with FUN_005138f8 + delete
    u8 pad16c[8];
    void* model;      // +0x174, released with FUN_005392a4 + delete
    u8 registered;    // +0x178
    u8 pad179[3];
};
struct Slot43c100 { void* h0; void* h4; u8 pad8[4]; void* hc[8]; u8 pad2c[0x20]; void* h4c; u8 pad50[4]; };
struct O43c100 {
    u8 pad0[0x7c];
    u32 count;               // +0x7c
    Slot43c100 slots[64];    // +0x80, 0x54 each
    Item43c100* items;       // +0x1580
};
extern "C" u8* DAT_006fd868;
extern "C" void* DAT_006fef00;
extern "C" void FUN_00559680(void*, void*);
extern "C" void FUN_0056a008(void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void* FUN_005392a4(void*);
extern "C" void FUN_005138f8(void*);
extern "C" void FUN_0043e024(O43c100*);
extern "C" void FUN_003006c8(void*);
extern "C" void FUN_0030089c(void*);
extern "C" void FUN_0043c100(O43c100* o)
{
    if (o->items == 0) return;
    for (u32 i = 0; i < o->count; i++) {
        if (o->items[i].registered) {
            void* mgr = *(void**)(DAT_006fd868 + 0x50c);
            FUN_00559680(mgr, &o->items[i]);
            FUN_0056a008(&o->items[i]);
            o->items[i].registered = 0;
        }
        if (o->slots[i].h0 != 0) {
            FUN_0010cb48(DAT_006fef00, o->slots[i].h0);
            o->slots[i].h0 = 0;
        }
        if (o->items[i].model != 0) {
            FUN_0030089c(FUN_005392a4(o->items[i].model));
            o->items[i].model = 0;
        }
        for (int j = 0; j < 8; j++) {
            if (o->items[i].parts[j] == 0) break;
            FUN_005138f8(o->items[i].parts[j]);
            FUN_0030089c(o->items[i].parts[j]);
            o->items[i].parts[j] = 0;
        }
        if (o->slots[i].h4 != 0) {
            FUN_0010cb48(DAT_006fef00, o->slots[i].h4);
            o->slots[i].h4 = 0;
        }
        if (o->slots[i].h4c != 0) {
            FUN_0010cb48(DAT_006fef00, o->slots[i].h4c);
            o->slots[i].h4c = 0;
        }
        for (u32 j = 0; j < 8; j++) {
            if (o->slots[i].hc[j] != 0) {
                FUN_0010cb48(DAT_006fef00, o->slots[i].hc[j]);
                o->slots[i].hc[j] = 0;
            }
        }
    }
    FUN_0043e024(o);
    FUN_003006c8(o->items);
    o->items = 0;
}
