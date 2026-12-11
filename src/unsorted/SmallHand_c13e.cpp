// Small game functions matched by hand (hand batch c13e, Sonnet coder agents (pool_j), reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x55B1E8 ---

struct Pt51e8 { float v; float p4; float p8; float key; };

struct Sp51e8 { u8 p0[8]; int n; Pt51e8* pts; float* tan; };

extern "C" void FUN_0055b1e8(Sp51e8* s, float* out, float t) {
    int lo = 0;
    int hi = s->n - 1;
    while (hi - lo > 1) {
        int mid = (hi + lo) / 2;
        if (s->pts[mid].key > t) hi = mid; else lo = mid;
    }
    float kh = s->pts[hi].key;
    float kl = s->pts[lo].key;
    float h = kh - kl;
    float vh = s->pts[hi].v;
    float vl = s->pts[lo].v;
    float th = s->tan[hi];
    float tl = s->tan[lo];
    if (h == 0.0f) { *out = 0.0f; return; }
    float a = (kh - t) / h;
    float b = (t - kl) / h;
    float r = a * vl + b * vh;
    float m = (a * a * a - a) * tl + (b * b * b - b) * th;
    m = m * h * h;
    *out = r + m * (1.0f / 6.0f);
}
