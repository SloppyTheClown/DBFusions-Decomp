// Small game functions matched by hand (hand batch b11c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x568B5C ---
struct O8b5c { char p[0x104]; void* m104; bool m108; bool m109; };

extern "C" void FUN_00512978(void* p, float v);

extern "C" void FUN_0055f1ec(O8b5c* o);

extern "C" void FUN_00568b5c(O8b5c* o, float v) {
    if (!o->m109 && o->m104) FUN_00512978(o->m104, v);
    if (!o->m108) FUN_0055f1ec(o);
}
