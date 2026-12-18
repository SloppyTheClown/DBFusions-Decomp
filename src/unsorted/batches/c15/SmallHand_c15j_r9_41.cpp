// armcc: 4.1
// Game functions matched by hand (batch c15j, near-miss retry r9, 2026-12-13) that match only with armcc 4.1.
// gs round 9 hand matches (armcc 4.1)
#include "unsorted/SceneNodeCalls.h"
typedef unsigned int u32;
struct H544 { char p0[8]; SceneNode* root; };
struct O544 { int p0; H544* h; };

// --- 0x3AC544: store the holder and start anim 0xe399b939 on part 0x1ec61a25 under two scene nodes (name hashes)
extern "C" void FUN_003ac544(O544* o, H544* h) {
    o->h = h;
    u32 anim = 0xe399b939;
    u32 part = 0x1ec61a25;
    SceneNode* r = h->root;
    SceneNode* a = FindSceneNode(FindSceneNode(r, 0x4ccb627b), part);
    FUN_0013cc0c(a, anim, 1, 0, DAT_006fe9b8);
    a = FindSceneNode(FindSceneNode(o->h->root, 0x3042984f), part);
    FUN_0013cc0c(a, anim, 1, 0, DAT_006fe9b8);
}
