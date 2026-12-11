// Small game functions matched by hand (hand batch b13p, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#define MIN(a,b) ((a)<(b)?(a):(b))
#define MAX(a,b) ((a)>(b)?(a):(b))
// --- 0x38C87C: state change: hash 0x3FF5896C resets the global and clears; 0xB167FF2C sets up the sub-object and requests 0x3FF5896C
class Obj373194 { public: void Reset(); int data[0x445c / 4]; };

struct O87c { u8 p0[0x34]; u32 f34; u8 p38[0x88 - 0x38]; Obj373194 obj; };

extern "C" void FUN_003f4580(void* o);

extern "C" void FUN_003f2948(void* o, int a, int b);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);

extern "C" void FUN_003f2acc(void* o);

extern "C" void FUN_00457804(void* p, int a);

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void* DAT_006fced8;

extern "C" void FUN_0038c87c(O87c* o, u32 hash) {
    FUN_003f4580(o);
    if (hash == 0x3ff5896c) {
        if (DAT_006fced8) FUN_00457804(DAT_006fced8, 1);
        FUN_003f2948(o, -1, 1);
    } else if (hash == 0xb167ff2c) {
        o->obj.Reset();
        FUN_003730f8(&o->obj, 0x12, 0x75b0808a);
        FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
        if (o->f34 == 0x56db2348 || o->f34 == 0x18cbf136) FUN_003f2acc(o);
    }
}

// --- 0x39FC48: hide both nodes, then show the first when the first span has a start, the second when span end is short
struct Nd9fc48;

struct Vt9fc48 { void* p0[14]; void (*f38)(Nd9fc48*, int); };

struct Nd9fc48 { Vt9fc48* vt; };

struct G9fc48 { u8 p0[0x3f8]; u32 f3f8; u8 p3fc[0x408 - 0x3fc]; u32 f408; u32 f40c; u32 f410; u8 p414[0x4b8 - 0x414]; u32 f4b8; };

struct O9fc48 { u8 p0[0x1c]; G9fc48* g; Nd9fc48* a; Nd9fc48* b; };

extern "C" void FUN_001257f4(void* n, int a, int b);

extern "C" void FUN_0039fc48(O9fc48* o) {
    G9fc48* g = o->g;
    u32 end = g->f410;
    if (!end) end = g->f3f8;
    u32 start = g->f408;
    u32 len = g->f4b8;
    o->a->vt->f38(o->a, 0);
    o->b->vt->f38(o->b, 0);
    if (end > start) {
        if (len) {
            o->a->vt->f38(o->a, 1);
            FUN_001257f4(o->a, 0, 0);
        }
        if (len + start < end) {
            o->b->vt->f38(o->b, 1);
            FUN_001257f4(o->b, 0, 0);
        }
    }
}

// --- 0x57E688 ---

struct Al48c { virtual void* alloc(int n, int a); virtual void fr(void* p); };

extern "C" Al48c** FUN_00572854(void);

// --- 0x57E688: destructor: set vtable, if flag free two members, free p18 through the allocator
struct Obj688 { void* vt; char p4[8]; u8 b0c; char p0d[11]; int p18; char p1c[0x36]; u8 b52; char p53; int p54; int p58; };

extern "C" char DAT_006e0520[];

extern "C" Obj688* FUN_0057e688(Obj688* o) {
    u8 f = o->b52;
    o->vt = DAT_006e0520;
    if (f) {
        if (o->p54) { Al48c* a = *FUN_00572854(); a->fr((void*)o->p54); }
        if (o->p58) { Al48c* a = *FUN_00572854(); a->fr((void*)o->p58); }
    }
    int z = 0;
    o->b0c = z;
    { Al48c* a = *FUN_00572854(); a->fr((void*)o->p18); }
    o->b0c = z;
    return o;
}

// --- 0x58D1F0: find slot for key in a 25-entry {key,idx} table; entries are 0x120 bytes at +0x490, else forward to 0x596B8C
struct KV1f0 { int k; int v; };

extern "C" KV1f0 DAT_005e0dcc[25];

extern "C" void* FUN_00596b8c(void* o, int key, int a, int b);

static inline int Find1f0(int key) { for (u32 i = 0; i < 25; i++) { if (DAT_005e0dcc[i].k == key) return DAT_005e0dcc[i].v; } return -1; }

extern "C" void* FUN_0058d1f0(u8* o, int key) {
    int idx = Find1f0(key);
    if (idx != -1) return o + 0x490 + idx * 0x120;
    return FUN_00596b8c(o + 0x68, key, 0, 0);
}

// --- 0x590460: nth record (0x70 bytes at +0x2f0, count +0x2f4) whose first two ints are the pair {a,b} in either order
struct Rec460 { int x; int y; int p8[33]; };

struct Tab460 { u8 p0[0x2f0]; Rec460* rec; u32 cnt; };

extern "C" Rec460* FUN_00590460(Tab460* o, int a, int b, u32 n) {
    for (u32 i = 0; i < o->cnt; i++) {
        if ((o->rec[i].x == a && o->rec[i].y == b) || (o->rec[i].x == b && o->rec[i].y == a)) {
            if (n == 0) return &o->rec[i];
            n--;
        }
    }
    return 0;
}

// --- 0x594794: sum of f4 (0 if b28 set) over 0x2c-byte entries of kind t; flags *out if f8 < fc; clamps at 0 after kind-4 entries
struct E794 { u8 kind; u8 p1[3]; int f4; float f8; float fc; u8 p10[0x18]; u8 b28; u8 p29[3]; };

extern "C" int FUN_00594794(u8* base, u32 t, bool* out) {
    int total = 0;
    for (u32 i = 0; i < *(u32*)(base + 0x160); i++) {
        if (((E794*)base)[i].kind == t) {
            if (out) { if (((E794*)base)[i].f8 < ((E794*)base)[i].fc) *out = true; }
            int v = ((E794*)base)[i].b28 ? 0 : ((E794*)base)[i].f4;
            total += v;
            if (((E794*)base)[i].kind == 4) { if (!(total > 0)) total = 0; }
        }
    }
    return total;
}

// --- 0x595188: index of key in o->blk's 12-byte records (count u16 at +0xe, offset at +0x14), -1 if absent
struct Blk188 { u8 p0[0xe]; u16 cnt; u8 p10[4]; u32 off; };

struct O188 { u8 p0[0x100]; Blk188* blk; };

struct R188 { int key; int a; int b; };

extern "C" int FUN_00595188(O188* o, int key) {
    Blk188* b = o->blk;
    R188* r = (R188*)((u8*)b + b->off);
    for (u32 i = 0; i < b->cnt; i++) {
        if (r[i].key == key) return i;
    }
    return -1;
}

// --- 0x5964D8: id getter, falls back to FUN_005aaec0(f44)
struct Obj4d8 { u8 p0[0x11]; u8 b11; u8 p12[0x44 - 0x12]; int f44; u8 p48[0x5c - 0x48]; int f5c; };

extern "C" int FUN_005aaec0(int v);

extern "C" int FUN_005964d8(Obj4d8* o) {
    if (!o->b11) return 0;
    int v = o->f5c;
    if (v != -1) return v;
    return FUN_005aaec0(o->f44);
}

// --- 0x5973AC: sum f8 of nodes tagged 0x5555 in a list closed by tag 0x3333 (locks +0x2c when b1)
struct Node3ac { u16 tag; u16 p2; int p4; int f8; int pc; Node3ac* next; };

struct Lst3ac { u8 p0; u8 b1; u8 p2[0x12]; Node3ac* head; u8 p18[8]; int f20; u8 p24[8]; int lock; };

extern "C" void FUN_001601c4(void* p);

extern "C" void FUN_00160200(void* p);

extern "C" int FUN_005973ac(Lst3ac* o) {
    if (o->f20) return 0;
    if (!o->head) return 0;
    if (o->b1) FUN_001601c4(&o->lock);
    Node3ac* n = o->head;
    int sum = 0;
    while (n->tag != 0x3333) {
        if (n->tag == 0x5555) sum += n->f8;
        n = n->next;
    }
    if (o->b1) FUN_00160200(&o->lock);
    return sum;
}

// --- 0x59482C ---

extern "C" int FUN_0059482c(u8* base, bool* out) {
    int total = 0;
    for (u32 i = 0; i < *(u32*)(base + 0x160); i++) {
        if (out) { if (((E794*)base)[i].f8 < ((E794*)base)[i].fc) *out = true; }
        total += ((E794*)base)[i].b28 ? 0 : ((E794*)base)[i].f4;
        if (((E794*)base)[i].kind == 4 && !(total > 0)) total = 0;
    }
    return total;
}

// --- 0x58A630 ---

struct List630 { int p0[2]; int* arr[5]; u32 cnt[5]; };

extern "C" int FUN_0058a630(List630* o, int i, int key) {
    if (o->cnt[i] == 0) return 1;
    for (u32 k = 0; k < o->cnt[i]; k++) {
        if (o->arr[i][k] == key) return 0;
    }
    return 1;
}

// --- 0x58A818 ---

extern "C" u8* FUN_0041ece8();

extern "C" u8* FUN_0058dd9c(u8* a, u8* o);

extern "C" u8* FUN_0058a818(u8* o, int a, int b, int c) {
    if ((u32)((*o & 0xf) - 8) > 6) return o;
    u8* r = FUN_0058dd9c(FUN_0041ece8(), o);
    if (c) {
        if (b >= 0 && b == 4) return r + 0x2c;
        if (a >= 0 && a == 1) return r + 0x28;
        return r + 0x24;
    }
    if (b >= 0 && b == 4) return r + 0x20;
    if (a >= 0 && a == 1) return r + 0x1c;
    return r + 0x18;
}
