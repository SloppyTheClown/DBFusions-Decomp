// Small game functions matched by hand (hand batch c14n, Opus, 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3C4E84: battle-intro step: in state 1 wait for the scene manager, then play the start
// sequence (state 3 or 5 picked by g->m4774); state 4 posts its own event.
// Obj373194 at o+0x88 is the member effect object (layout from batch_q02).
class Obj373194 {
public:
    void Reset();
    u8 kind; char p1[0x43c4 - 1]; u32 h0, h1, h2, h3; char p2[0x43e4 - 0x43d4]; int k; char p3[0x445c - 0x43e8];
};

struct G3c4e84 { char p0[0x27c0]; u8 m27c0; char p1[3]; int m27c4; char p2[0x4774 - 0x27c8]; int m4774; };

extern G3c4e84* DAT_006fd7e8;

struct O3c4e84 { char p0[0x88]; Obj373194 obj; u8 state; };

struct O3c4e84B { char p0[0x4b8]; u32 m4b8; };

extern "C" void FUN_003f4580(void* o);

extern "C" int FUN_0050295c(G3c4e84* g);

extern "C" u8 FUN_0055562c(G3c4e84* g);

extern "C" int FUN_00555634(G3c4e84* g);

extern "C" void FUN_00555654();

extern "C" bool FUN_0050292c(G3c4e84* g);

extern "C" bool FUN_00502944(G3c4e84* g);

extern "C" void FUN_00503b88(G3c4e84* g, void* src);

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* r, int k);

extern "C" void FUN_003f2b68(void* o, u32 hash, int a, void* r);

static inline u8 Probe3c4e84(G3c4e84* g) { return FUN_0055562c(g); }

extern "C" void FUN_003c4e84(O3c4e84* o) {
    FUN_003f4580(o);
    u8 state = o->state;
    if (state == 1) {
        G3c4e84* g = DAT_006fd7e8;
        // Inverted test with the long path first: puts the short else block at the end, as in retail.
        if (FUN_0050295c(g) || !g->m4774) {
            if (FUN_00555634(g)) {
                FUN_00555654();
                Probe3c4e84(g) ? FUN_0050292c(g) : FUN_00502944(g);
            }
            if (g->m4774) {
                o->obj.Reset();
                FUN_003730f8(&o->obj, 5, 0x6628c4da);
                ((O3c4e84B*)o)->m4b8 = 0x29febdc1;
                o->state = 3;
                FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
            } else {
                o->obj.Reset();
                FUN_003730f8(&o->obj, 5, 0x0834c50d);
                ((O3c4e84B*)o)->m4b8 = 0x29febdc1;
                o->state = 5;
                FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
            }
        } else {
            u8 r = FUN_0055562c(g);
            g->m27c0 = r;
            g->m27c4 = -1;
            if (!r) FUN_00503b88(g, 0);
            FUN_003f2b68(o, 0x3583ac58, 1, 0);
        }
        return;
    }
    if (state == 4) FUN_003f2b68(o, 0xe0b19d16, 2, 0);
}

// --- 0x4F4E20: are all active quest items done? Items 0x7392f5e7 / 0x0495c571 count as done
// when either of them is done; 0x62a38e67 / 0x5b6e2fed are ignored. Item = 0x20C bytes.
struct I4f4e20 { u32 hash; int active; char p8[0x20c - 8]; };

struct M4f4e20 { int m0, m4; I4f4e20* items; u32 count; };

extern M4f4e20* DAT_006fd740;

extern void* DAT_006fcdf4;

extern "C" int FUN_00136c2c(void* s, int k, u32 i);

extern "C" bool FUN_004f4e20() {
    M4f4e20* m = DAT_006fd740;
    void* s = DAT_006fcdf4;
    if (!m) return false;
    I4f4e20* items = m->items;
    u32 n = m->count;
    bool doneA = false, doneB = false;
    for (u32 i = 0; i < n; i++) {
        if (!items[i].active) continue;
        if (items[i].hash == 0x7392f5e7 && FUN_00136c2c(s, 1, i)) {
            if (FUN_00136c2c(s, 0, i)) doneA = true;
        }
        if (items[i].hash == 0x0495c571 && FUN_00136c2c(s, 1, i)) {
            if (FUN_00136c2c(s, 0, i)) doneB = true;
        }
    }
    I4f4e20* it = items;  // second pass reads through its own pointer (keeps retail r4/r5 order)
    for (u32 i = 0; i < n; i++) {
        u32 h;
        if (!it[i].active || (h = it[i].hash) == 0x62a38e67 || h == 0x5b6e2fed) continue;
        if (h == 0x7392f5e7 || h == 0x0495c571) {
            if (!(doneA | doneB)) return false;
            continue;
        }
        if (!FUN_00136c2c(s, 1, i)) return false;
        if (!FUN_00136c2c(s, 0, i)) return false;
    }
    return true;
}
