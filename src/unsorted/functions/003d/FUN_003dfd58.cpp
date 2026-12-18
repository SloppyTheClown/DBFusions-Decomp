#include "unsorted/SceneNodeCalls.h"

struct Inner_3dfd58 {
    int unknown_00[2];
    SceneNode* root;
};

struct Outer_3dfd58 {
    int unknown_00;
    Inner_3dfd58* inner;
};

extern "C" void FUN_003dfd58(Outer_3dfd58* param1, void* param2) {
    Inner_3dfd58* inner = param1->inner;
    SceneNode* root = inner->root;
    SceneNode* node = FUN_0013cc5c(root, 0xaebefeb1u, root->group);
    FUN_0013cbe0(node, param2, 1, 0);
}
