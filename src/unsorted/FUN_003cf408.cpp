#include "unsorted/LibraryCallees.h"

struct Inner_3cf408 {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3cf408 {
    int unknown0;
    Inner_3cf408* inner;
};

struct SceneNodeFull_3cf408 : SceneNode {
    unsigned char unknown68[0x214 - 0x68];
    unsigned char flag;
};

extern "C" void FUN_003cf408(Outer_3cf408* outer, int param_2) {
    SceneNode* node = outer->inner->node;
    SceneNode* found = FUN_0013cc5c(node, 0x60079437u, node->group);
    if (found != 0) {
        SceneNodeFull_3cf408* found2 = (SceneNodeFull_3cf408*)FUN_0013cc5c(found, 0x16dd9ce5u, found->group);
        if (found2 != 0) {
            found2->flag &= ~1;
            found2->flag |= param_2;
        }
    }
}
