// Same code as FUN_003d3fe4 (src/unsorted/batches/b10/SmallHand_b10.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"

// --- 0x4D9878 ---

typedef unsigned char u8;

// --- 0x3DCD30 ---

struct Rec { char d[4]; };

extern "C" const Rec DAT_005e40ec;

struct H3d3f { char p[8]; SceneNode* m8; };

struct O3d3f { char p[4]; H3d3f* m4; };

static inline void Start(O3d3f* o, unsigned nameHash) {
    SceneNode* node = FindSceneNode(o->m4->m8, 0x461d25b0);
    node = FUN_0013cc5c(node, 0x1ec61a25, node->group);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

extern "C" void FUN_003ea800(H3d3f*, const Rec*, long long);

extern "C" void FUN_003dcd30(O3d3f* o) {
    const Rec* r = &DAT_005e40ec;
    FUN_003ea800(o->m4, r, 4);
    Start(o, 0x139a92a3);
}
