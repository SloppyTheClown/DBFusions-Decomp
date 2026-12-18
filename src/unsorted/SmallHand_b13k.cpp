// Small game functions matched by hand (hand batch b13k, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x4C37A0 ---

// --- 0x4C37A0: add p to a 10-slot list unless null or already there
struct L7a0 { int hdr; void* e[10]; u32 n; };

extern "C" void FUN_004c37a0(L7a0* l, void* p) {
    if (!p) return;
    for (u32 i = 0; i < l->n; i++)
        if (l->e[i] == p) return;
    l->e[l->n] = p;
    l->n++;
}

// --- 0x4C4DF0 ---

// --- 0x4C4DF0: add p to a 20-slot list unless null or already there; clears the sorted flag
struct Ldf0 { int hdr; void* e[20]; int n; char p58[0xb4 - 0x58]; u8 sorted; };

extern "C" void FUN_004c4df0(Ldf0* l, void* p) {
    if (!p) return;
    for (int i = 0; i < l->n; i++)
        if (l->e[i] == p) return;
    l->e[l->n] = p;
    l->n++;
    l->sorted = 0;
}

// --- 0x4C64D4 ---

// --- 0x4C64D4: put p after the first n entries of arr unless null or already there; 1 when added
extern "C" int FUN_004c64d4(void** arr, int n, void* p) {
    if (!arr) return 0;
    if (!p) return 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == p) return 0;
    arr[n] = p;
    return 1;
}

// --- 0x4D3198 ---


extern "C" void* DAT_006fbeec;

extern "C" int DAT_006fed9c;

extern "C" int* FUN_00593e30(void* g, int index);

extern "C" void FUN_00482044(void* g, int a, int* b);

// --- 0x4D3198: tick a timer by 60/fps; when it reaches 0 clear a flag, play cue 0xBF67B339 if allowed, and step
struct O198 { char p0[0x28]; int step; int timer; };

struct G198 { char p0[0x2d6a]; s16 h2d6a; };

extern "C" int FUN_0048ac80(void* g);

extern "C" int FUN_0011ed10(int a, int b, int c, int d, int e, int f, int g);

extern "C" void FUN_004d3198(O198* o) {
    o->timer += 60 / DAT_006fed9c;
    if (o->timer < 0) return;
    ((G198*)DAT_006fbeec)->h2d6a = 0;
    if (FUN_0048ac80(DAT_006fbeec)) {
        FUN_0011ed10((int)0xbf67b339, 0, 0, 0, 0, 0, -1);
        FUN_00482044(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 8));
    }
    o->step++;
    o->timer = 0;
}

// --- 0x4D98F8 ---

extern "C" char* DAT_006fdc24;

// --- 0x4D87D4 / 0x4D98F8: step handlers of a message sequence (counter at +0x4A)
struct O7d4 { char p0[0x48]; s16 timer; u8 step; };

extern "C" int FUN_003cfd10(void* w);

extern "C" int FUN_0048b8ec(int arg);

extern "C" int FUN_004d98f8(O7d4* o) {
    if (FUN_003cfd10(DAT_006fdc24 + 0x7538)) {
        o->step++;
        if (FUN_0048b8ec(1)) FUN_00482044(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 4));
        else FUN_00482044(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 0xc));
    }
    return 0;
}

// --- 0x4E47F0 ---

// --- 0x4E47F0: intro state machine (+0x27C): 1 waits for the global timer, 2 starts, 3 runs
struct Oe47;

struct VTe47 { void* p0[2]; void (*run)(Oe47*); void* pc[15]; void (*start)(Oe47*); };

struct Oe47 { VTe47* vt; char p4[0x27c - 4]; u8 state; };

extern "C" int DAT_006fc124;

extern "C" void FUN_004e47f0(Oe47* o) {
    switch (o->state) {
    case 0:
        DAT_006fc124 = 0;
        break;
    case 1:
        if (++DAT_006fc124 >= 0) {
            o->state = 2;
            DAT_006fc124 = 0;
        }
        break;
    case 2:
        o->vt->start(o);
        o->state = 3;
        break;
    case 3:
        o->vt->run(o);
        break;
    }
}

// --- 0x4D10C0 ---

struct R0c0 { u8 kind; char p1[3]; int f4; int f8; int slot[10]; int f34; int f38; u8 b3c; char p3d[3]; };

struct O0c0 { char p0[0x28]; int m28; };

extern "C" void* FUN_00479a20();

extern "C" void FUN_0047aac0(void* self);

extern "C" void* FUN_00488f38(void* g);

extern "C" int FUN_00170488(void* c);

extern "C" void* FUN_0011eaac(void* g);

extern "C" void FUN_0047e600(void* m, int c, R0c0* r);

extern "C" void FUN_004d10c0(O0c0* o) {
    FUN_0047aac0(FUN_00479a20());
    o->m28 = 0;
    void* c = FUN_00488f38(DAT_006fbeec);
    if (!c) return;
    R0c0 r;
    r.kind = 5; r.f4 = 0; r.f8 = 0; r.f34 = 0; r.f38 = 0; r.b3c = 0;
    r.slot[0] = -1; r.slot[1] = -1; r.slot[2] = -1; r.slot[3] = -1; r.slot[4] = -1;
    r.slot[5] = -1; r.slot[6] = -1; r.slot[7] = -1; r.slot[8] = -1; r.slot[9] = -1;
    int id = FUN_00170488(c);
    FUN_0047e600(FUN_0011eaac(DAT_006fbeec), id, &r);
}
