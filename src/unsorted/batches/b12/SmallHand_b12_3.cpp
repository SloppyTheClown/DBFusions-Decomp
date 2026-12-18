// Small game functions matched by hand (hand batch b12, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x4717B4 ---

typedef signed char s8;

struct Save;

struct Owner { char p[0x4988]; Save* save; };

extern "C" s8 FUN_0043aad4(Owner* o);

extern "C" int FUN_004717b4(Owner* o) {
    int* s;
    if (FUN_0043aad4(o)) { s = (int*)o->save; return s[0xce9]; }
    s = (int*)o->save; return s[0xce7];
}
