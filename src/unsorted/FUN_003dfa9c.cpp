#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, unsigned int a, int b, int c, int d);

extern "C" int DAT_006fe9b8;

struct Inner_3dfa9c {
    int unknown0[2];
    SceneNode* root;
};

struct Outer_3dfa9c {
    int unknown0;
    Inner_3dfa9c* inner;
};

extern "C" void FUN_003dfa9c(Outer_3dfa9c* outer) {
    SceneNode* root = outer->inner->root;
    SceneNode* node = FUN_0013cc5c(root, 0x66f3fcf3u, root->group);
    FUN_0013cc0c(node, 0x6558ec23u, 1, 0, DAT_006fe9b8);
}
