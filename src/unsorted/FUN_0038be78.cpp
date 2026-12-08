#include "unsorted/LibraryCallees.h"

struct Inner_38be78 {
    int unknown_00[2];
    SceneNode* root;
};

struct Outer_38be78 {
    int unknown_00;
    Inner_38be78* inner;
};

extern "C" void FUN_001257f4(SceneNode* node, int param2, int flag);

extern "C" void FUN_0038be78(Outer_38be78* outer, int param2) {
    SceneNode* root = outer->inner->root;
    int group = root->group;
    SceneNode* node = FUN_0013cc5c(root, 0x92514470u, group);
    FUN_001257f4(node, param2, 0);
    SceneNode* root2 = outer->inner->root;
    int group2 = root2->group;
    SceneNode* node2 = FUN_0013cc5c(root2, 0xd7342b3eu, group2);
    FUN_001257f4(node2, param2, 0);
}
