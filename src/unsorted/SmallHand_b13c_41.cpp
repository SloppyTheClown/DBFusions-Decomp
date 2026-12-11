// armcc: 4.1
// Small game functions matched by hand (hand batch b13c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x4912BC ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// --- 0x4912BC: any circle (16-byte entries at +0x224, count at +0x424) contains pos.xz
struct V3bc { float x, y, z; };

struct V2bc { float x, z; };

struct Ebc { float x, z, r; int pad; };

struct Obc { char p0[0x224]; Ebc e[32]; u32 n; };

extern "C" int FUN_004c57e4(V2bc* p, Ebc* e, float r);

extern "C" bool FUN_004912bc(Obc* o, V3bc* pos) {
    V2bc p; p.x = pos->x; p.z = pos->z;
    for (u32 i = 0; i < o->n; i++)
        if (FUN_004c57e4(&p, &o->e[i], o->e[i].r)) return true;
    return false;
}
