#include "unsorted/LibraryCallees.h"

struct Inner_3873f8 {
    unsigned char unknown0[8];
    SceneNode* root;  // +8
};

struct Outer_3873f8 {
    unsigned char unknown0[4];
    Inner_3873f8* inner;  // +4
};

extern "C" SceneNode* FUN_003873f8(Outer_3873f8* param) {
    Inner_3873f8* inner = param->inner; // at +4
    SceneNode* root = inner->root; // at +8
    SceneNode* found = FUN_0013cc5c(root, 0xd95a14a2u, root->group);
    return FUN_0013cc5c(found, 0x53f00a01u, found->group);
}
