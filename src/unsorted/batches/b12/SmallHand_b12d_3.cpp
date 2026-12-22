// Small game functions matched by hand (hand batch b12d, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#pragma O2
// --- 0x593C44 ---

typedef unsigned int u32;

struct O593c44 { char p[0x3cc]; int ids[10]; u32 count; };

// matches only with a pragma: #pragma O2
extern "C" bool FUN_00593c44(O593c44* o, int v) {
    for (u32 i = 0; i < o->count; i++) {
        if (o->ids[i] == v) return true;
    }
    return false;
}
