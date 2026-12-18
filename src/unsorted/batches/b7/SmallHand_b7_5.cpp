// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
struct VX { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); };

struct Sub535 { char pad[0x18]; int m18; char pad2[4]; VX* m20; };

struct O535 { char pad[0x20]; Sub535 s; };

extern "C" void FUN_00516894(void*);

extern "C" void FUN_00535990(O535* o) {
    FUN_00516894(o);
    if (o->s.m18) {
        Sub535* s = &o->s;
        FUN_00516894(s);
        if (s->m20) s->m20->v10();
    }
}

extern "C" void FUN_005168f4(void*);

extern "C" void FUN_005359d4(O535* o) {
    FUN_005168f4(o);
    if (o->s.m18) {
        Sub535* s = &o->s;
        FUN_005168f4(s);
        if (s->m20) s->m20->v0c();
    }
}
