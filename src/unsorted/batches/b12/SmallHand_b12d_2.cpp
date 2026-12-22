// Small game functions matched by hand (hand batch b12d, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#pragma O2
// --- 0x57EF50 ---

typedef unsigned char u8;

// matches only with a pragma: #pragma O2
extern "C" bool FUN_0057ef50(const u8* p) {
    for (int i = 0; i < 8; i += 2) {
        if (p[i] != 0 || p[i + 1] != 0) return false;
    }
    return true;
}
