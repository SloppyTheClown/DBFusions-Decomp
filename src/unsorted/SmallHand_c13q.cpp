// Small game functions matched by hand (hand batch c13q, Claude (Sonnet batches m29-m31), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x43132C: enable/disable the highlight flags of two sub-objects and notify the manager
extern "C" void* DAT_006fcb78;

extern "C" u8* FUN_00501ee8(int e);

extern "C" u8* FUN_00501e7c(int e);

extern "C" void FUN_00559930(u8* p, int a);

extern "C" void FUN_00559aa0(u8* p, int a);

extern "C" void FUN_0043d9b4(void* g);

extern "C" void FUN_0043d1f0(void* g);

extern "C" void FUN_0043ff4c(void* g, int a);

extern "C" void FUN_0043132c(int unused, int e, int on) {
    if (!on) {
        if (FUN_00501ee8(e)[0x51] == 1) FUN_00559930(FUN_00501ee8(e), 0xf);
        if (FUN_00501e7c(e)[0x51] == 1) FUN_00559930(FUN_00501e7c(e), 0xf);
        if (DAT_006fcb78) {
            FUN_0043d9b4(DAT_006fcb78);
            FUN_0043d1f0(DAT_006fcb78);
        }
    } else {
        if (FUN_00501ee8(e)[0x51] == 0) FUN_00559aa0(FUN_00501ee8(e), 0xf);
        if (FUN_00501e7c(e)[0x51] == 0) FUN_00559aa0(FUN_00501e7c(e), 0xf);
        if (DAT_006fcb78) FUN_0043ff4c(DAT_006fcb78, 500);
    }
}

// --- 0x57369C: validate and register a handler for an id
struct Vt369c { void* f0; int (*f1)(void*); };

struct H369c { Vt369c* vt; };

extern "C" int FUN_00598a24(int id);

extern "C" int FUN_00598a30(int id);

extern "C" int FUN_0059884c(void* p);

extern "C" int FUN_0057a138(int a);

extern "C" H369c* FUN_00597f88(void* o, int id);

extern "C" int FUN_005790c8(int a, int b, int c);

extern "C" void FUN_005738a8(void* o, int a, int b, void* h);

extern "C" void FUN_00573138(void* o, int a);

struct E369c { int w[18]; };

struct O369c { u8 p0[8]; E369c e[1]; };

extern "C" int FUN_0057369c(O369c* o, int id) {
    int i = FUN_00598a24(id);
    if (FUN_0059884c(&o->e[i])) {
        if (*((u8*)o + i + 6)) return -1;
    }
    if (FUN_0057a138(FUN_00598a24(id))) return 0xd;
    int a = FUN_00598a24(id);
    H369c* h = FUN_00597f88(o, id);
    if (h) {
        int r = FUN_005790c8(a, h->vt->f1(h), 1);
        if (r) return r;
        int b = FUN_00598a30(id);
        FUN_005738a8(o, FUN_00598a24(id), b, h);
        FUN_00573138(o, a);
    }
    return 0;
}

// --- 0x541DAC: select a slot (fall back from 3 to 2, 5 to 4), latch its value, and apply it
struct Slot541dac { u8 p0[0x100]; int f100; };

struct Sel541dac { u8 p0[0x1b4]; int f1b4; u8 p1b8[0x1f0 - 0x1b8]; Slot541dac* s1f0; Slot541dac* s1f4; int f1f8; u8 p1fc[0x238 - 0x1fc]; int f238; int f23c; int f240; void* slot[8]; u8 p264[0x27c - 0x264]; int val[8]; u8 p29c[0x2bc - 0x29c]; u8 flags; };

extern "C" int FUN_00539984(Sel541dac* o);

extern "C" void FUN_00513cb4(void* p);

extern "C" void FUN_005138b4(void* p, float v);

extern "C" void FUN_005128ec(void* p);

extern "C" int FUN_00541dac(Sel541dac* o, int idx) {
    int r = FUN_00539984(o);
    if (o->f1b4 == 0 && o->f1f8 == 0) return r;
    if (o->slot[idx] == 0) {
        if (idx == 3) {
            if (o->slot[2] == 0) return r;
            idx = 2;
        } else if (idx == 5) {
            if (o->slot[4] == 0) return r;
            idx = 4;
        } else {
            return r;
        }
        if (o->slot[idx] == 0) return r;
    }
    int v = o->val[idx];
    if (v != 0) {
        u8 fl = o->flags;
        if (idx == 0) {
            o->f23c = v;
            fl |= 2;
        } else {
            o->f240 = v;
            fl |= 4;
        }
        o->flags = fl;
    }
    Slot541dac* t = o->s1f0;
    if (t == 0) t = o->s1f4;
    if (t != 0) t->f100 = (int)o->slot[idx];
    void* sl = o->slot[idx];
    __nop();
    FUN_00513cb4(sl);
    FUN_005138b4(o->slot[idx], 0.0f);
    FUN_005128ec(o->slot[idx]);
    if (idx != 0) o->f238 = idx;
    return r;
}

// --- 0x58CFC8: nth entry (48-byte stride) of a list made of 1 inline slot + heap array, filtered by type
struct Ent58cfc8 { u8 p[0x26]; u8 f26; u8 rest[9]; };

struct Lst58cfc8 { u8 p0[0x120]; Ent58cfc8 inl[1]; u32 cntA; u8 p154[0x458 - 0x154]; Ent58cfc8* heap; u32 cntB; };

extern "C" int FUN_0058cb2c(void* o, void* e, int type);

extern "C" Ent58cfc8* FUN_0058cfc8(Lst58cfc8* o, u32 idx, int type) {
    if (type == 0x1ff) {
        if (idx < o->cntA) return &o->inl[idx];
        return &o->heap[idx - o->cntA];
    }
    u32 i = 0;
    if (o->cntB == -o->cntA) return 0;
    do {
        if (i < o->cntA) {
            if (idx == 0) return &o->inl[i];
        } else {
            if (FUN_0058cb2c(o, &o->heap[i - o->cntA].f26, type) == 0) continue;
            if (idx == 0) return &o->heap[i - o->cntA];
        }
        idx--;
    } while (++i < o->cntB + o->cntA);
    return 0;
}

// --- 0x58D0F0: same walk on the second list (inline slot at 0x154, heap at 0x460)
struct Ent58d0f0 { u8 p[0x26]; u8 f26; u8 rest[9]; };

struct Lst58d0f0 { u8 p0[0x154]; Ent58d0f0 inl[1]; u32 cntA; u8 p188[0x460 - 0x188]; Ent58d0f0* heap; u32 cntB; };

extern "C" Ent58d0f0* FUN_0058d0f0(Lst58d0f0* o, u32 idx, int type) {
    if (type == 0x1ff) {
        if (idx < o->cntA) return &o->inl[idx];
        return &o->heap[idx - o->cntA];
    }
    u32 i = 0;
    if (o->cntB == -o->cntA) return 0;
    do {
        if (i < o->cntA) {
            if (idx == 0) return &o->inl[i];
        } else {
            if (FUN_0058cb2c(o, &o->heap[i - o->cntA].f26, type) == 0) continue;
            if (idx == 0) return &o->heap[i - o->cntA];
        }
        idx--;
    } while (++i < o->cntB + o->cntA);
    return 0;
}

// --- 0x58D58C: same walk, 20-byte entries (inline slot at 0x188, heap at 0x488)
struct Ent58d58c { u8 p[8]; u8 f8; u8 rest[11]; };

struct Lst58d58c { u8 p0[0x188]; Ent58d58c inl[1]; u32 cntA; u8 p1a0[0x488 - 0x1a0]; Ent58d58c* heap; u32 cntB; };

extern "C" Ent58d58c* FUN_0058d58c(Lst58d58c* o, u32 idx, int type) {
    if (type == 0x1ff) {
        if (idx < o->cntA) return &o->inl[idx];
        return &o->heap[idx - o->cntA];
    }
    u32 i = 0;
    if (o->cntB == -o->cntA) return 0;
    do {
        if (i < o->cntA) {
            if (idx == 0) return &o->inl[i];
        } else {
            if (FUN_0058cb2c(o, &o->heap[i - o->cntA].f8, type) == 0) continue;
            if (idx == 0) return &o->heap[i - o->cntA];
        }
        idx--;
    } while (++i < o->cntB + o->cntA);
    return 0;
}
