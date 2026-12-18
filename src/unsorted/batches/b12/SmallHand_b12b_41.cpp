// armcc: 4.1
// Small game functions matched by hand (hand batch b12b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x4C8F7C --- o if its virtual slot 14 says 1
struct V14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual int Kind(); };

extern "C" V14* FUN_004c8f7c(V14* o) {
    if (!o) return 0;
    if (o->Kind() == 1) return o;
    return 0;
}
