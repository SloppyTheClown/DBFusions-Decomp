// armcc: 4.1
// Small game functions matched by hand (hand batch b13g, Opus, 2026-12-08).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/SceneNodeCalls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
#include "unsorted/Obj373194.h"
// --- 0x3E5C84 ---

struct H544 { char p0[8]; SceneNode* root; };

struct O544 { int p0; H544* h; };

// 0x3E5C84
extern "C" void FUN_003e5c84(O544* o) {
    SceneNode* a = FindSceneNode(o->h->root, 0x473d7f38);
    FUN_0013cc0c(FUN_0013cc5c(a, 0xc5fa4ee1, a->group), 0x5fc52c58, 1, 0, DAT_006fe9b8);
    a = FindSceneNode(o->h->root, 0xde342e82);
    FUN_0013cc0c(FUN_0013cc5c(a, 0xc5fa4ee1, a->group), 0x74e87f9b, 1, 0, DAT_006fe9b8);
}
