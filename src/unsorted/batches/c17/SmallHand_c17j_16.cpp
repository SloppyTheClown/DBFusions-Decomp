// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct Nb7c {
    u8 p0[0x214];
    u8 b214;
};
struct Hx7c {
    u8 p0[8];
    SceneNode* root;
};
struct Ob7c {
    u8 p0[0x5cc];
    u8 sub[1];
    u8 p5cd[0xd80 - 0x5cd];
    int a[2];
    int pd88;
    int z0;
    int z1;
    int z2;
    int z3;
    int z4;
    int z5;
    int z6;
    int z7;
};
extern "C" void FUN_003be614(void* p, int a, int b);
extern "C" void FUN_003bc4f8(Ob7c* o, int a, int b);
extern "C" Hx7c* FUN_003f2f10(Ob7c* o, u32 hash);
static inline void Sw_(Ob7c *o, int k, int j) {
    int h = o->a[j];
    FUN_003bc4f8(o, k, h);
}

// --- 0x3BCB7C: releases entry idx, clears the eight state words, applies the remaining entries again and clears bit 0 of a nested node's flag
// matches only with a pragma: #pragma O2
extern "C" void FUN_003bcb7c(Ob7c* o, int idx) {
    FUN_003be614(o->sub, o->a[idx], 0);
    o->a[idx] = -1;
    o->z0 = 0;
    o->z1 = 0;
    o->z2 = 0;
    o->z3 = 0;
    o->z4 = 0;
    o->z5 = 0;
    o->z6 = 0;
    o->z7 = 0;
    if (idx != 0) { if (idx == 1) { Sw_(o, 0, 0); } else if (idx == 2) { Sw_(o, 0, 0); Sw_(o, 1, 1); } }
    SceneNode* n = FindSceneNode(FUN_003f2f10(o, 0x2dd73911)->root, 0x60079437); Nb7c* m = (Nb7c*)FUN_0013cc5c(n, 0x16dd9ce5, *(int*)((char*)n + 0x64));
    m->b214 &= ~1;
}
