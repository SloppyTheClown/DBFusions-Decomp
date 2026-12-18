// Same code as FUN_00574c34 (src/unsorted/batches/b11/SmallHand_b11_41.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// Small game functions matched by hand (hand batch b11, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x574BA4 ---
// Buffer at +0x1c freed through the allocator at +0; +0x20 is a ready flag
// (retail offsets).

typedef unsigned char u8;

struct Alloc574 { virtual void v0(); virtual void Free(void*); };

extern "C" void FUN_005746cc(void*);

struct O574 { Alloc574** m0; char p[0x18]; void* m1c; u8 m20; };

static inline void Release574(Alloc574** a, void*& slot) {
    void* p = slot;
    if (p) { FUN_005746cc(p); (*a)->Free(p); }
    slot = 0;
}

extern "C" void FUN_00574ba4(O574* o) {
    o->m20 = 0;
    Release574(o->m0, o->m1c);
}
