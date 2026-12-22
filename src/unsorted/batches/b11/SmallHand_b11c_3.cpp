// Small game functions matched by hand (hand batch b11c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#pragma O2
// --- 0x53F4A0 ---

typedef unsigned char u8;

typedef unsigned int u32;

struct Xf4a0 { char p[0x3dc]; u8 m3dc; };

struct Of4a0 { char p[0x4c4]; Xf4a0* parts[2]; char q[0x4e0 - 0x4cc]; u8 m4e0; };

// matches only with a pragma: #pragma O2
extern "C" bool FUN_0053f4a0(Of4a0* o) {
    if (o->m4e0 & 8) return true;
    for (u32 i = 0; i < 2; i++) {
        Xf4a0* x = o->parts[i];
        if (x && (x->m3dc & 2)) return true;
    }
    return false;
}
