// armcc: 4.1
// Small game functions matched by hand (hand batch b13b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x44491C ---

typedef unsigned char u8;

typedef unsigned int u32;

// --- 0x44491C --- set (*DAT_006fcdf4)+0xD33C, then register every live, not-hidden member
struct M491 { u8 m0; char p1[3]; u8 m4; char p5[7]; int mc; char q[0x70 - 0x10]; int m70; };

struct O491 { char p[0x44]; M491* m44[(0x1f4 - 0x44) / 4]; u32 m1f4; };

struct Gdf4n { char p[0xd33c]; u8 md33c; };

extern "C" Gdf4n* DAT_006fcdf4;

extern "C" void FUN_0046f820(Gdf4n* g, int a, int b);

extern "C" void FUN_0044491c(O491* o) {
    DAT_006fcdf4->md33c = 1;
    for (u32 i = 0; i < o->m1f4; i++) {
        M491* m = o->m44[i];
        if (m->m0 && !m->m4) FUN_0046f820(DAT_006fcdf4, m->mc, m->m70);
    }
}
