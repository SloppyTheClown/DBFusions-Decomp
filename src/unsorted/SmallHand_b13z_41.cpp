// armcc: 4.1
// Small game functions matched by hand (hand batch b13z, Claude (Opus 5.5 + Sonnet agents), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x5994D4 ---

struct Sub4d4 { u8 p0[0x14]; u16 flags14; u16 flags16; };

struct Cfg4d4 { u8 p0[0xc]; Sub4d4* sub; u8 p10; u8 p11[3]; int cnt; int p18; int p1c; int w; int h; };

extern "C" int FUN_00578198(int* w, int* h, int mw, int mh);

extern "C" int FUN_005994d4(Cfg4d4* o) {
    if (o->p1c == 0) return 2;
    int w = o->w;
    int h = o->h;
    int r = FUN_00578198(&w, &h, 0x400, 0x300);
    if (w < 0xa0 || h < 0x78) return 2;
    if (w > 0x400 || h > 0x300) return 2;
    if (r > 2) return 2;
    int ow = o->w;
    if (ow & 7) return 2;
    int oh = o->h;
    if (oh & 7) return 2;
    Sub4d4* s = o->sub;
    if (s->flags14 & 0x10) {
        if (ow < 0x190 || oh < 0xf0) return 2;
        if (ow > 0x400 || oh > 0x300) return 2;
    }
    if (o->cnt < 1) return 2;
    if (o->cnt > 0x64) return 2;
    if ((s->flags16 & 1) && o->p10 != 0) return 0;
    return 2;
}
