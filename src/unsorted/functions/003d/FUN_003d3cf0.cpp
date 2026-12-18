// Same code as FUN_003b77a8 (src/unsorted/functions/003b/FUN_003b77a8.cpp): its source with the
// placeholder names of this copy's callees and data.
#include "unsorted/LibraryCallees.h"

struct NodeHolder_3d3cf0 {
    unsigned char unknown0[8];
    SceneNode* firstChild;  // +0x8
};

struct NodeOwner_3d3cf0 {
    int unknown0;
    NodeHolder_3d3cf0* holder;  // +0x4
};

extern "C" void FUN_003ea0e0(NodeHolder_3d3cf0* holder, SceneNode* node, int flag, int param2);

extern "C" void FUN_003d3cf0(NodeOwner_3d3cf0* owner, int param2) {
    SceneNode* root = owner->holder->firstChild;
    SceneNode* node = FindSceneNode(root, 0x6cf2c041);
    FUN_003ea0e0(owner->holder, node, 1, param2);
}
