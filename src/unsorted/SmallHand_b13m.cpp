// Small game functions matched by hand (hand batch b13m, Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
#define MINF(a, b) ((a) > (b) ? (b) : (a))
#define MAXF(a, b) ((a) < (b) ? (b) : (a))
// --- 0x5384B0 ---

// --- 0x5384B0: pop every slot; for one with an action, record its result/weight and notify
struct Act4b0 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual int Eval(int arg); char p4[0xc]; float weight; };

struct Slot4b0 { int arg; char p4[0x10]; Act4b0* act; };

struct O4b0 { char p0[0x30]; float weight; int result; Act4b0* last; char p3c[0x434 - 0x3c]; Slot4b0 slots[8]; char p4f4[0x508 - 0x4f4]; int count; };

extern "C" void FUN_0013c8d4(O4b0* o, int a);

static inline Slot4b0* Top(O4b0* o) { return &o->slots[o->count - 1]; }

extern "C" void FUN_005384b0(O4b0* o) {
    while (o->count > 0) {
        if (Top(o)->act) {
            float w = Top(o)->act->weight;
            o->result = Top(o)->act->Eval(Top(o)->arg);
            o->last = Top(o)->act;
            o->weight = w;
            FUN_0013c8d4(o, 0);
        }
        o->count--;
    }
}

// --- 0x53A560 ---

// --- 0x539AB0: release the current item, reset to defaults
struct I2h { int a, b; };

struct V2h { float x, y; };

struct Itm { u8 flags; char p1[0xe0 - 1]; float fe0; };

struct Oab0 { char p0[0xb0]; int cur; char pb4[4]; int dirty; Itm* items[(0x148 - 0xbc) / 4]; I2h p148; I2h p150; V2h v158; union { int i160; u8 b160; }; char p164[0x171 - 0x164]; u8 b171; };

// --- 0x53A560: refresh the current item (restart it first when dirty)
extern "C" void FUN_00513cb4(Itm* it);

extern "C" void FUN_005138b4(Itm* it, float t);

extern "C" void FUN_005128ec(Itm* it);

extern "C" void FUN_0053a560(Oab0* o) {
    if (o->cur == -1 || !o->items[o->cur]) return;
    o->b171 &= ~4;
    if (o->dirty) {
        o->dirty = 0;
        FUN_00513cb4(o->items[o->cur]);
        FUN_005138b4(o->items[o->cur], 0.0f);
        FUN_005128ec(o->items[o->cur]);
    }
    Itm* it = o->items[o->cur];
    if (!(it->flags & 4)) FUN_005138b4(it, it->fe0);
}

// --- 0x541760 ---

// --- 0x541760 / 0x548AD0: pick the next state handler: the "all clear" one when no slot is busy
struct Pmf { void* fn; int adj; };

struct T4cf0 { char p0[0x48]; Pmf e48; Pmf e50; Pmf e58; Pmf e60; };

extern "C" const T4cf0 DAT_005e4cf0;

struct O760 { char p0[0x768]; void* a[13]; void* p79c; void* p7a0; void* p7a4; void* p7a8; Pmf h; };

extern "C" void FUN_0053bfd4(void* o);

extern "C" void FUN_00541760(O760* o) {
    FUN_0053bfd4(o);
    bool clear = true;
    for (int i = 0; i < 13; i++) if (o->a[i]) clear = false;
    if (o->p79c) clear = false;
    if (o->p7a0) clear = false;
    if (o->p7a4) clear = false;
    if (o->p7a8) clear = false;
    o->h = DAT_005e4cf0.e58;
    if (clear) o->h = DAT_005e4cf0.e60;
}

// --- 0x548AD0 ---

struct Oad0 { char p0[0x220]; void* a[13]; void* p254; void* p258; void* p25c; void* p260; Pmf h; };

extern "C" void FUN_00548ad0(Oad0* o) {
    FUN_0053bfd4(o);
    bool clear = true;
    for (int i = 0; i < 13; i++) if (o->a[i]) clear = false;
    if (o->p254) clear = false;
    if (o->p258) clear = false;
    if (o->p25c) clear = false;
    if (o->p260) clear = false;
    o->h = DAT_005e4cf0.e48;
    if (clear) o->h = DAT_005e4cf0.e50;
}

// --- 0x53D0DC ---

extern "C" void* FUN_0011a558(unsigned int size, void* heap);

struct O0dcd { char p0[0x14]; void* heap; char p18[0x3f4 - 0x18]; int n3f4; u32 n3f8; int* a3fc; int* a400; };

extern "C" void FUN_0053d0dc(O0dcd* o, int i, int v) {
    if (o->a3fc == 0) {
        o->a3fc = (int*)FUN_0011a558(o->n3f8 << 2, o->heap);
        for (u32 k = 0; k < o->n3f8; ++k) o->a3fc[k] = o->n3f4;
    }
    o->a3fc[i] = v;
}

// --- 0x53D170 ---

struct O170 { char p0[0x14]; void* heap; char p18[0x3f4 - 0x18]; u32 n3f4; int n3f8; int* a3fc; int* a400; };

extern "C" void FUN_0053d170(O170* o, int i, int v) {
    if (o->a400 == 0) {
        o->a400 = (int*)FUN_0011a558(o->n3f4 << 2, o->heap);
        for (u32 k = 0; k < o->n3f4; ++k) o->a400[k] = o->n3f8;
    }
    o->a400[i] = v;
}

// --- 0x53BAEC ---

struct NdB { NdB* child; };

struct NdA { void* vt; };

struct Nd : NdA, NdB { char p8[0x5c - 8]; Nd* next; char p60[0x171 - 0x60]; u8 lo:5; u8 hidden:1; };

struct G8e4 { char p0[0x2c]; Nd* a; char p30[4]; Nd* b; };

extern "C" G8e4 DAT_006fe8e4;

static inline Nd* NextNd(Nd* n) { Nd* c = static_cast<Nd*>(n->child); return c ? c : n->next; }

static inline Nd* Filter(Nd* r, Nd* o) { Nd* keep = r; for (Nd* n = r; n; n = NextNd(n)) if (n == o) keep = 0; return keep; }

extern "C" void FUN_0053baec(Nd* o, bool hide) {
    o->hidden = hide;
    if (hide) {
        if (DAT_006fe8e4.a) DAT_006fe8e4.a = Filter(DAT_006fe8e4.a, o);
        if (DAT_006fe8e4.b) DAT_006fe8e4.b = Filter(DAT_006fe8e4.b, o);
    }
}

// --- 0x539AB0 ---

extern "C" void FUN_005128fc(Itm* it);

struct I2d { int a, b; };

extern "C" I2d DAT_006fec28;

extern "C" I2d DAT_006fec30;

struct Oab0d { char p0[0xb0]; int cur; char pb4[4]; int dirty; Itm* items[(0x148 - 0xbc) / 4]; I2d p148; I2d p150; V2h v158; union { int i160; u8 b160; }; char p164[0x171 - 0x164]; u8 b171; };

static inline void Cp(I2d* d, const I2d* s) { d->a = s->a; d->b = s->b; }

extern "C" void FUN_00539ab0(Oab0d* o) {
    if (o->cur != -1 && o->items[o->cur]) FUN_005128fc(o->items[o->cur]);
    o->dirty = 0;
    o->cur = -1;
    o->b171 &= ~4;
    Cp(&o->p148, &DAT_006fec28);
    Cp(&o->p150, &DAT_006fec30);
    V2h t; t.x = 1.0f; t.y = 0.0f;
    o->v158 = t;
    o->i160 = 0;
    o->b160 |= 1;
}
