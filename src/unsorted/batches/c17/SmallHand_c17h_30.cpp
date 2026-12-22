// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma Ospace
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
typedef unsigned int u32;
struct VNode;
struct VNodeVt { void* p0[14]; void (*f38)(VNode*, int); };
struct VNode { VNodeVt* vt; };

// --- 0x3EAFAC: optional item from a hash on child 0x91862AB7, then a and b to two other children
// matches only with a pragma: #pragma Ospace
extern "C" void FUN_003eafac(SceneNode* n, u32 hash, int a, int b) {
    if (hash) FUN_0013cc0c(FUN_0013cc5c(n, 0x91862ab7, n->group), hash, 1, 0, DAT_006fe9b8);
    VNode* c = (VNode*)FUN_0013cc5c(n, 0xc35d27f4, n->group);
    c->vt->f38(c, a);
    VNode* d = (VNode*)FUN_0013cc5c(n, 0x18b2a474, n->group);
    d->vt->f38(d, b);
}
