// Small game functions matched by hand (hand batch c15f, Opus hand matches, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4A42A4: wrap an angle (radians) into [-pi, pi], snap it to one of 8 directions; *sector = 0..7
extern "C" float FUN_001706a4(float x);

extern "C" float FUN_004a42a4(int* sector, float angle) {
    const float pi = 3.14159265f;
    float snapped = pi;
    if (angle < -pi || angle > pi) {
        angle -= FUN_001706a4(angle * 0.159154937f) * 6.28318531f;
        if (angle < -3.14159265f) angle += 6.28318531f;
        else if (angle > 3.14159265f) angle -= 6.28318531f;
    }
    float deg = angle * 180.0f;
    deg *= 0.318309886f;
    if (deg >= -22.5f && deg <= 22.5f) {
        snapped = 0.0f;
        if (sector) *sector = 0;
    } else if (deg >= 22.5f && deg <= 67.5f) {
        snapped = 0.785398163f;
        if (sector) *sector = 1;
    } else if (deg >= 67.5f && deg <= 112.5f) {
        snapped = 1.57079633f;
        if (sector) *sector = 2;
    } else if (deg >= 112.5f && deg <= 157.5f) {
        snapped = 2.35619449f;
        if (sector) *sector = 3;
    } else if (deg >= 157.5f || deg <= -157.5f) {
        snapped = 3.14159265f;
        if (sector) *sector = 4;
    } else if (deg >= -157.5f && deg <= -112.5f) {
        snapped = -2.35619449f;
        if (sector) *sector = 5;
    } else if (deg >= -112.5f && deg <= -67.5f) {
        snapped = -1.57079633f;
        if (sector) *sector = 6;
    } else if (deg >= -67.5f && deg <= -22.5f) {
        snapped = -0.785398163f;
        if (sector) *sector = 7;
    }
    return snapped;
}

// --- 0x3BC4F8 ---

struct Slots4f8 { u8 p000[0xd8c]; u32 flags[8]; };

extern "C" void FUN_003bc4f8(Slots4f8* o, int mode, int slot) {
    int lo, hi;
    if (mode == 0) { if (slot != -1) {
            if (slot < 4) { lo = 0; hi = 4; } else { lo = 4; hi = 8; }
            for (int i = lo; i < hi; i++) o->flags[i] |= 2;
        } } else if (mode != 1) return;
    if (slot >= 0 && slot < 2) { lo = 0; hi = 2; }
        else if (slot >= 2 && slot < 4) { lo = 2; hi = 4; }
        else if (slot >= 4 && slot < 6) { lo = 4; hi = 6; }
        else { lo = 6; hi = 8; }
        for (int i = lo; i < hi; i++) o->flags[i] |= 4;
}
