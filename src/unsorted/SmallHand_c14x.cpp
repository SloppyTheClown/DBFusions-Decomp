// Small game functions matched by hand (hand batch c14x, Sonnet batch agents, reviewed by Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x399CEC: empty-call placeholder, returns arg - 4
extern "C" char* FUN_003033b8(void* p);

extern "C" char* FUN_00399cec(char* p) {
    p = FUN_003033b8(p);
    return p - 4;
}

// --- 0x493274: empty-call placeholder, returns arg - 0xC
extern "C" char* FUN_00493274(char* p) {
    p = FUN_003033b8(p);
    return p - 0xc;
}

// --- 0x3D4A0C: free child list recursively, then the node and its data
struct Nd4a0c { int f0; Nd4a0c* kid; Nd4a0c* next; int fc; int f10; void* data; };

extern "C" void _ZdlPv(void* p);

extern "C" void FUN_003d4a0c(void* self, Nd4a0c* n) {
    Nd4a0c* c = n->kid;
    while (c) {
        Nd4a0c* nx = c->next;
        FUN_003d4a0c(self, c);
        c = nx;
    }
    if (n) {
        void* d = n->data;
        if (d) {
            _ZdlPv(FUN_003033b8(d));
        }
        _ZdlPv(n);
    }
}

// --- 0x38BB14: destroy 6x4 owned pointers, then member dtor
struct Obj8bb14 { u8 p0[0x24]; int arr[6][4]; };

extern "C" void FUN_00408210(int a);

extern "C" void FUN_00123f8c(int a);

extern "C" Obj8bb14* _ZN12Member387270D1Ev(void* p);

extern "C" Obj8bb14* FUN_0038bb14(Obj8bb14* o) {
    Obj8bb14* q = o;
    int zero = 0;
    if (*(int*)((u8*)o + 0x398)) {
        FUN_00408210(*(int*)((u8*)o + 0x398));
    }
    for (u32 i = 0; i < 6; i++) {
        for (u32 j = 0; j < 4; j++) {
            if (o->arr[i][j]) {
                FUN_00123f8c(o->arr[i][j]);
                _ZdlPv((void*)o->arr[i][j]);
                o->arr[i][j] = zero;
            }
        }
    }
    return (Obj8bb14*)((u8*)_ZN12Member387270D1Ev((u8*)q + 0x88) - 0x88);
}

// --- 0x547D08: create/free the per-slot block at o + 0x21c + idx*4; flag set stores it and sets bit 0 of byte 0x58
struct Blk7d08 { int f0; u8 p4[0x54]; u8 b58; u8 p59[3]; };

struct Obj7d08 { u8 p0[0x14]; Heap* heap; u8 p18[0x204]; Blk7d08* slot[1]; };

extern "C" void FUN_0015de70(void* p, u32 n);

extern "C" void FUN_00547d08(Obj7d08* o, int idx, int flag) {
    Obj7d08* b = (Obj7d08*)((u8*)o + idx * 4);
    Blk7d08* cur = b->slot[0];
    if (flag == 0) {
        if (cur) {
            _ZdlPv(cur);
            b->slot[0] = 0;
        }
        return;
    }
    if (cur == 0) {
        b->slot[0] = (Blk7d08*)operator new(0x5c, o->heap);
        FUN_0015de70(b->slot[0], 0x5c);
    }
    b->slot[0]->f0 = flag;
    b->slot[0]->b58 |= 1;
}

// --- 0x3C0850 ---

extern "C" void FUN_003f3494(void* p);

extern "C" void FUN_00386360(void* p);

extern "C" void FUN_00375488(void* p);

extern "C" void FUN_003c0850(u8* o) {
    FUN_003f3494(o);
    FUN_00386360(o + 0x88);
    if (o[0x4800]) {
        FUN_00375488(o + 0x398);
    }
}

// --- 0x5522C8: recursive destroy of linked children then virtual delete
struct Vt5522c8 { void (*f[2])(void*); };

struct Node5522c8 { Vt5522c8* vt; int p4; Node5522c8* first; Node5522c8* sib; };

extern "C" void FUN_005522c8(Node5522c8* n) {
    Node5522c8* c = n->first ? (Node5522c8*)((char*)n->first - 4) : 0;
    if (c) {
        Node5522c8* next = c->sib ? (Node5522c8*)((char*)c->sib - 4) : 0;
        FUN_005522c8(c);
        for (; next; ) {
            Node5522c8* nn = next->sib ? (Node5522c8*)((char*)next->sib - 4) : 0;
            FUN_005522c8(next);
            next = nn;
        }
    }
    if (n) n->vt->f[1](n);
}

// --- 0x551A2C: run a member-pointer callback, then update a state byte
struct Obj551a2c;

struct Vt551a2c { void (*f[44])(Obj551a2c* self, int a, int b); };

struct Obj551a2c { Vt551a2c* vt; u8 p4[0xa8]; u8 bac; u8 pad_ad[0xb7]; void (Obj551a2c::*cb)(); u8 pad16c[0x3d]; u8 b1a9; u8 pad1aa[0x76]; u8 b220; };

struct Glob551a2c { u8 p0[0x2c]; u32 g2c; Obj551a2c* g30; u32 g34; };

extern "C" Glob551a2c DAT_006fe8e4;

extern "C" void FUN_00551a2c(Obj551a2c* o) {
    (o->*(o->cb))();
    Glob551a2c* g = &DAT_006fe8e4;
    u32 a = g->g34;
    u32 b = g->g2c;
    if (o->b220 & 1) o->vt->f[40](o, 4, 0);
    u8 z = 0;
    o->b220 = z;
    if (o->b1a9 != 0) {
        if (a | b) {
            o->b1a9 = z;
        } else {
            o->vt->f[40](o, o->b1a9, 0);
            o->b1a9 = z;
            return;
        }
    }
    if ((o->bac == 2 || o->bac == 3) && g->g30 != o) ((void (*)(Obj551a2c*, int))o->vt->f[41])(o, 4);
}
