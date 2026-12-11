// armcc: 4.1
// Small game functions matched by hand (hand batch c13w, overnight hand batches o13-o18 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3E1B4C: read five values out of named child nodes into out[1..5]
struct Q1b4c { u8 p0[0xe4]; int fe4; };

struct Mid1b4c { u8 p0[8]; SceneNode* f8; };

struct Own1b4c { u8 p0[4]; Mid1b4c* f4; };

extern "C" void FUN_0053bca4(SceneNode* n, int a, Q1b4c** out, int b, int c);

extern "C" void FUN_003e1b4c(Own1b4c* o, int* out) {
    Q1b4c* q;
    FUN_0053bca4(FindSceneNode(o->f4->f8, 0x19b0bffe), 0, &q, 0, 0);
    out[1] = q->fe4;
    SceneNode* g = FindSceneNode(o->f4->f8, 0x93ed771a);
    FUN_0053bca4(FindSceneNode(g, 0x18a5e9f8), 0, &q, 0, 0);
    out[2] = q->fe4;
    FUN_0053bca4(FindSceneNode(g, 0x81acb842), 0, &q, 0, 0);
    out[3] = q->fe4;
    FUN_0053bca4(FindSceneNode(g, 0xf6ab88d4), 0, &q, 0, 0);
    out[4] = q->fe4;
    FUN_0053bca4(FindSceneNode(g, 0xb7efad0e), 0, &q, 0, 0);
    out[5] = q->fe4;
}

// --- 0x3E1D20 ---

struct Mid1d20 { u8 p0[8]; SceneNode* f8; };

struct Own1d20 { u8 p0[4]; Mid1d20* f4; };

extern "C" void FUN_005138b4(Q1b4c* p, float f);

extern "C" void FUN_003e1d20(Own1d20* o, float* in) {
    Q1b4c* q;
    FUN_0053bca4(FindSceneNode(o->f4->f8, 0x19b0bffe), 0, &q, 0, 0);
    FUN_005138b4(q, in[1]);
    SceneNode* g = FindSceneNode(o->f4->f8, 0x93ed771a);
    FUN_0053bca4(FindSceneNode(g, 0x18a5e9f8), 0, &q, 0, 0);
    FUN_005138b4(q, in[2]);
    FUN_0053bca4(FindSceneNode(g, 0x81acb842), 0, &q, 0, 0);
    FUN_005138b4(q, in[3]);
    FUN_0053bca4(FindSceneNode(g, 0xf6ab88d4), 0, &q, 0, 0);
    FUN_005138b4(q, in[4]);
    FUN_0053bca4(FindSceneNode(g, 0xb7efad0e), 0, &q, 0, 0);
    FUN_005138b4(q, in[5]);
}
