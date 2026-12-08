// Small game functions matched by hand (hand batch b12b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x49F1E8 ---

struct T49f { char p[8]; int m8; };

struct Sub4ac { char p[0x50]; int m50; };

struct X4ac { int m0; Sub4ac s4; };

struct VD { virtual ~VD(); };

struct G6fbf00 { T49f* m0; X4ac* m4; VD* m8; };

extern "C" G6fbf00 DAT_006fbf00;

extern "C" int FUN_0049f1e8() {
    T49f* t = DAT_006fbf00.m0;
    if (!t) return 0;
    int v = t->m8;
    if (v) v = 1;
    return v;
}

// --- 0x4C55B4 ---

struct H6fbeec { char p[0x123c]; float f123c; };

extern "C" H6fbeec* DAT_006fbeec;

extern "C" float FUN_004c55b4(float a, float b) {
    float r = DAT_006fbeec->f123c;
    r += a * b;
    return r;
}

// --- 0x4F4B9C ---

typedef unsigned char u8;

typedef unsigned int u32;

struct Bits { u32 w[5]; };

struct Sub327c { char p[0x30]; u8 b30; char p31[3]; char q[0xc8 - 0x34]; u32 mC8; char r[0xe0 - 0xcc]; u32 mE0; };

struct Save4988 { char p[0x3254]; Bits b3254; Bits b3268; Sub327c sub; };

struct Part4000 { char p[0x988]; Save4988* save; };

struct Root6fcdf4 { char p[0x4000]; Part4000 part; };

extern "C" Root6fcdf4* DAT_006fcdf4;

extern "C" bool FUN_004f4b9c() {
    Sub327c* s = &DAT_006fcdf4->part.save->sub;
    if (s->b30 & 0x40) return true;
    return false;
}

// --- 0x4F4380 ---

struct R509 { char p[0xc]; u32 mc; };

extern "C" R509* FUN_005090ec();

extern "C" bool FUN_004f4380() {
    u32 c = FUN_005090ec()->mc;
    Sub327c* s = &DAT_006fcdf4->part.save->sub;
    return s->mE0 >= c;
}

// --- 0x4F4BF8 ---

extern "C" bool FUN_004f4bf8() {
    Sub327c* s = &DAT_006fcdf4->part.save->sub;
    if (s->b30 & 4) return true;
    return false;
}

// --- 0x4F4C24 ---

extern "C" bool FUN_004f4c24() {
    Sub327c* s = &DAT_006fcdf4->part.save->sub;
    if (s->b30 & 0x80) return true;
    return false;
}
