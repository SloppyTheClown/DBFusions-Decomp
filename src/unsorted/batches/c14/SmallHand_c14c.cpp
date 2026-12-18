// Small game functions matched by hand (hand batch c14c, Opus sweeps plus permuter hints, 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x437D54: count the f7c timer down by one frame (60 / frame rate ticks); returns 1 when it runs out
// The inline getter makes armcc reload o->p30 for the sub-record (sub-record at +0x2E9C, flag at +0x20),
// as retail does; an inline cast keeps the earlier load. `u8 z = 0` gives the separate mov before strb.
struct Sub754 { u8 p[0x20]; u8 b20; };
struct Obj754 { u8 p0[0x30]; u8* p30; u8 p34[0x7c - 0x34]; float f7c; };
extern "C" int DAT_006fed9c;
static inline Sub754* sub754(Obj754* o) { return (Sub754*)(o->p30 + 0x2e9c); }
extern "C" int FUN_00437d54(Obj754* o, int flag) {
    if (o->f7c > 0.0f) {
        float t = o->f7c;
        t -= (float)(u32)(60 / DAT_006fed9c) * 0.016666668f;
        o->f7c = t;
        if (t < 0.0f) {
            o->f7c = 0.0f;
            if (flag && o->p30) {
                Sub754* s = sub754(o);
                u8 z = 0;
                s->b20 = z;
            }
            return 1;
        }
        return 0;
    }
    if (o->f7c < 0.0f) return 0;
    return 1;
}

// --- 0x43248C: create the entry for (a, b) if allowed; returns 0
struct Sub4248c { u8 pad[0x60]; int w60; };
struct Obj4248c { u8 pad[0x14]; Sub4248c* p14; };
struct Glob4248c { u8 pad[0x12c8]; u8 b12c8; };
struct Gs4248c { u8 p[0xc8]; u8 bc8; };
extern "C" Glob4248c* DAT_006fced8;
extern "C" int FUN_00436688(Obj4248c* o);
extern "C" int FUN_00431420(Obj4248c* o, int a);
extern "C" int FUN_00430028(Obj4248c* o, int a, int b, int c, int d, int e);
extern "C" void FUN_004367a8(Obj4248c* o, int a, int b);
extern "C" void FUN_00458cac(Glob4248c* g, Obj4248c* o);
extern "C" void FUN_00431064(Obj4248c* o, int a);
extern "C" int FUN_0043248c(Obj4248c* o, int a, int b) {
    Obj4248c* self;
    int ret = 0;
    int cmp = FUN_00436688(o);
    Obj4248c* tmp;
    int r = 0;
    if (cmp != 0) {
        // Flag at +0x12C8, read through a sub-record pointer so the offset splits as add 0x1200 + ldrb 0xC8.
        Gs4248c* g = (Gs4248c*)((u8*)DAT_006fced8 + 0x1200);
        if (g->bc8 == 0) {
            return r;
        }
    }
    // Two-step copy of o: the only spelling found (by the permuter) that gives retail's register
    // assignment (o kept in a callee-saved register from here on). A single copy is 9 rows off.
    tmp = o;
    self = tmp;
    if (FUN_00431420(self, 0) != 0) {
        r = FUN_00430028(self, a, b, 0, r, r);
        if (r != 0) {
            if (self->p14 != 0) {
                if (self->p14->w60 == 0) {
                    FUN_004367a8(self, 0, 1);
                } else {
                    FUN_004367a8(self, 0, 0);
                }
            }
            FUN_00458cac(DAT_006fced8, self);
            FUN_00431064(self, r);
        }
    }
    return ret;
}
