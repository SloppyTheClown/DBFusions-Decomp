#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, void* arg1, int arg2, int arg3, void* arg4);

extern "C" void* DAT_006fe9b8;

struct Inner_3de4bc {
    int unknown0[2];
    SceneNode* root;
};

struct Outer_3de4bc {
    int unknown0;
    Inner_3de4bc* inner;
};

extern "C" void FUN_003de4bc(Outer_3de4bc* outer, void* arg2, void* arg3, void* arg4) {
    SceneNode* root = outer->inner->root;
    SceneNode* node = FUN_0013cc5c(root, 0xb2fd7e77u, root->group);
    FUN_0013cc0c(node, arg2, 1, 0, DAT_006fe9b8);
}
