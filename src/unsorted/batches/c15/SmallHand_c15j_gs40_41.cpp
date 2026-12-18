// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 40, 2026-12-13) that match only with armcc 4.1.
// list 40 matches built with armcc 4.1
#include "unsorted/SceneNodeCalls.h"
typedef unsigned int u32;

// --- 0x387d0c: find the 0xd95a14a2 list under the owner's root and release every 0xec6dedd8 child of it
extern "C" void FUN_0056b9cc(void* p);
extern "C" void FUN_005398e8(SceneNode* n);
struct H387d0c { char p[8]; SceneNode* root; };
struct O387d0c { int m0; H387d0c* m4; char p[0x24 - 8]; int m24; };
extern "C" void FUN_00387d0c(O387d0c* o) {
    SceneNode* list = FindSceneNode(o->m4->root, 0xd95a14a2);   // name hash of the child list
    for (;;) {
        SceneNode* n = FindSceneNode(list, 0xec6dedd8);         // name hash of one child entry
        if (n == 0) break;
        FUN_0056b9cc((char*)n + 4);
        FUN_005398e8(n);
    }
    o->m24 = 0;
}

// --- 0x384d40: look up node j's group under node i, set its visibility, and on show start entry `name` on its 0x91862ab7 child
struct VNode;
struct VNodeVt { void* p0[14]; void (*f38)(VNode*, int); };   // +0x38: set visible
struct VNode { VNodeVt* vt; };
struct O384d40 { SceneNode* nodes[6]; SceneNode** groups; };
extern "C" SceneNode* FUN_00541d00(SceneNode* n, SceneNode* g, int group);
extern "C" SceneNode* FUN_00384d40(O384d40* o, int i, int j, int name, int show) {
    int visible = show;
    SceneNode* w = FUN_00541d00(o->nodes[i], o->groups[j], o->nodes[i]->group);
    if (w) {
        ((VNode*)w)->vt->f38((VNode*)w, visible);
        SceneNode* c = FindSceneNode(w, 0x91862ab7);   // name hash of the child that plays the entry
        if (c && visible) {
            FUN_0013cc0c(c, name, 1, 0, DAT_006fe9b8);
            ((VNode*)c)->vt->f38((VNode*)c, visible);
        }
    }
    return w;
}
