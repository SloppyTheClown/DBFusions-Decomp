// Small game functions matched by hand (hand batch b13z, Claude (Opus 5.5 + Sonnet agents), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x56C33C: free the entry array (and each entry's block) of the global manager, then the manager itself
struct Pair56c { int p0; void* blk; };

struct Mgr56c { int mode; u8 p4[4]; Pair56c* arr; int mc; int cnt; int m14; };

struct Glob56c { Mgr56c* mgr; void* heap; };

extern "C" Glob56c DAT_006fe91c;

extern "C" void FUN_0056cb1c(Mgr56c* m);

extern "C" void FUN_0056a968(void* p);

extern "C" void FUN_001570d0(void* heap, void* block);

extern "C" void FUN_0056c33c(void) {
    Mgr56c* m = DAT_006fe91c.mgr;
    if (m->mode == 0 || m->mode == 2 || (m->mode == 3 && m->m14 == 0)) {
        FUN_0056cb1c(m);
        if (m->arr) {
            for (int i = 0; i < m->cnt; i++) {
                if (m->arr[i].blk) {
                    FUN_0056a968(m->arr[i].blk);
                    FUN_001570d0(DAT_006fe91c.heap, m->arr[i].blk);
                    m->arr[i].blk = 0;
                }
            }
            FUN_001570d0(DAT_006fe91c.heap, m->arr);
            m->arr = 0;
            m->mc = 0;
            m->cnt = 0;
        }
    }
    FUN_001570d0(DAT_006fe91c.heap, DAT_006fe91c.mgr);
    DAT_006fe91c.mgr = 0;
    DAT_006fe91c.heap = 0;
}

// --- 0x58EEE8: find entry (0x24 bytes) with key at +4
struct E58eee8 { int p0; int key; u8 p8[0x1c]; };

struct O58eee8 { u8 p0[0xe0]; E58eee8* arr; u32 n; };

extern "C" E58eee8* FUN_0058eee8(O58eee8* o, int key) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->arr[i].key == key) return &o->arr[i];
    }
    return 0;
}

// --- 0x58F0DC: find entry (0x158 bytes) with key at +0xa0
struct E58f0dc { u8 p0[0xa0]; int key; u8 pa4[0x158 - 0xa4]; };

struct O58f0dc { u8 p0[0xb8]; E58f0dc* arr; u32 n; };

extern "C" E58f0dc* FUN_0058f0dc(O58f0dc* o, int key) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->arr[i].key == key) return &o->arr[i];
    }
    return 0;
}

// --- 0x58FECC: find entry (0x3c bytes) with u16 id at +0, 0xffff means none
struct E58fecc { u16 id; u8 p2[0x3c - 2]; };

struct O58fecc { u8 p0[0xc0]; E58fecc* arr; u32 n; };

extern "C" E58fecc* FUN_0058fecc(O58fecc* o, u32 id) {
    if (id != 0xffff) {
        for (u32 i = 0; i < o->n; i++) {
            if (o->arr[i].id == id) return &o->arr[i];
        }
    }
    return 0;
}

// --- 0x590348: find entry (0x3c bytes) with key at +4; zero key matches nothing
struct E590348 { int p0; u32 key; u8 p8[0x3c - 8]; };

struct O590348 { u8 p0[0xc0]; E590348* arr; u32 n; };

extern "C" E590348* FUN_00590348(O590348* o, u32 key) {
    if (key != 0) {
        for (u32 i = 0; i < o->n; i++) {
            if (o->arr[i].key == key) return &o->arr[i];
        }
    }
    return 0;
}
