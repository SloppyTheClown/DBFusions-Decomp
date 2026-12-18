// Small game functions matched by hand (hand batch b13f, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x587638 ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16;

struct E638 { char p0[8]; s16 v[2]; u8 flags; char pd[3]; };

struct S638 { char p0[0x10]; int id; };

struct O638 { E638 e[6]; S638* src[6]; u32 n; };

extern "C" float FUN_00587638(O638* o, int id, int j) {
    for (u32 i = 0; i < o->n; i++) {
        if (!(o->e[i].flags & 2)) continue;
        if (o->src[i]->id != id) continue;
        return o->e[i].v[j] * 0.01f;
    }
    return 0.0f;
}
