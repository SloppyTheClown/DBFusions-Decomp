// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;

struct VX {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(int);
};

struct E387 { VX* p; u8 type; char pad[3]; int x; };

struct L387 { int m0; unsigned n; int m8; E387 e[1]; };

struct O387 { char pad[0x20]; L387 l; };

static inline void Each387(L387* l, int t) { for (unsigned i = 0; i < l->n; i++) if (l->e[i].type == t) l->e[i].p->v38(0); }

extern "C" void FUN_00387cb4(O387* o) { Each387(&o->l, 8); }
