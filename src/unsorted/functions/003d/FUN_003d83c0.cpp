#include "unsorted/LibraryCallees.h"

// 0x3D83C0: look up a node by name hash in the root's own group, then invoke
// the callback at +0x38 of the first word of the matched node.
struct NodeHolder_3d83c0 {
    int unknown0[2];
    SceneNode* root;  // +0x8
};

struct Outer_3d83c0 {
    int unknown0;
    NodeHolder_3d83c0* node;  // +0x4
};

struct VTable_3d83c0 {
    void* unknown0[0x38 / 4];
    void (*callback)(SceneNode*, int);  // +0x38
};

extern "C" void FUN_003d83c0(Outer_3d83c0* obj, int param_2) {
    NodeHolder_3d83c0* node = obj->node;
    if (node == 0) return;
    SceneNode* root = node->root;
    SceneNode* found = FindSceneNode(root, 0xbe592949u);
    VTable_3d83c0* vtable = *(VTable_3d83c0**)found;
    vtable->callback(found, param_2);
}
