// armcc: 4.1
// Small game functions matched by hand (hand batch b11c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x56CD0C ---
struct Ocd0c { int state; char p[0x18 - 4]; int m18; };

extern "C" void FUN_00157684(Ocd0c* o);

extern "C" void FUN_0056cd90(Ocd0c* o);

extern "C" void FUN_0056cd0c(Ocd0c* o) {
    int s = o->state;
    if (s == 0 || s == 9 || (s == 10 && o->m18 == 0)) {
        FUN_00157684(o);
        FUN_0056cd90(o);
    }
}

// --- 0x576B08 ---

typedef signed char s8;

// --- 0x576AB0 / 0x576B08 ---
struct T8ab0 { int a, b; };

struct Sab0 { int a; s8 b, c, d, e, f, g; };

extern "C" Sab0 FUN_0018478c(const T8ab0& t);

extern "C" void FUN_00576968(void* o, int a, int b, int c, int e, int f, int g);

extern "C" void FUN_00576b08(void* o, const T8ab0& t) {
    Sab0 s = FUN_0018478c(t);
    FUN_00576968(o, s.a, s.b, s.c, s.e, s.f, s.g);
}

// --- 0x5780F8 ---

typedef unsigned short u16;

typedef unsigned int u32;

// --- 0x5780F8 ---
struct Bits80f8 { u32 lo : 5; u32 a : 10; u32 b : 14; u32 hi : 3; };

struct O80f8 { int m0; Bits80f8 bits; };

struct In80f8 { u16 a, b; };

extern "C" void FUN_005780f8(O80f8* o, const In80f8* in) {
    o->bits.a = in->a;
    o->bits.b = in->b;
}
