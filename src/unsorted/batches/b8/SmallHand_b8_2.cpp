// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// three name hashes in the rodata table at 0x5E387C
struct X868 { char p[0x10]; unsigned m10; };

struct E868 { X868* x; char p[0x14]; };

struct G868 { char p[0x430]; E868 e[9]; int m508; };

struct H3 { unsigned a[3]; };

extern "C" const H3 DAT_005e387c;

struct O3a3 { char p[0xac]; G868* mac; };

extern "C" void* FUN_00158e28(void*, unsigned);

extern "C" bool FUN_003a3e40(O3a3* o, int i) {
    H3 t = DAT_005e387c;
    G868* g = o->mac;
    if (g && g->m508 && FUN_00158e28(g, t.a[i])) return true;
    return false;
}

extern "C" G868* DAT_006fd868;

struct O3bc { char p[0x18]; void* m18; char p1[0x88 - 0x1c]; int m88; int m8c; X868* m90; void* m94; };

extern "C" int FUN_003f2f10(O3bc*, unsigned);

extern "C" void FUN_003bc378(O3bc* o) {
    o->m88 = FUN_003f2f10(o, 0xb98e76af);
    G868* g = DAT_006fd868;
    o->m90 = g->e[g->m508].x;
    o->m94 = FUN_00158e28(o->m18, 0x72c48c23);
}

struct Listener { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); };

struct Sub501 { char p[0x20]; Listener* m20; char p1[4]; };

struct O501 { char p[0x9c]; Sub501 a, b; };

extern "C" void FUN_005168f4(Sub501*);

static inline void Reset501(Sub501* s) { FUN_005168f4(s); if (s->m20) s->m20->vc(); }

extern "C" int FUN_00501f90(O501* o) {
    Reset501(&o->a);
    Reset501(&o->b);
    return 0;
}
