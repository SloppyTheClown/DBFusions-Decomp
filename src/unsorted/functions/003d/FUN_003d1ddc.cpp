#include "unsorted/LibraryCallees.h"

extern "C" SceneNode* FUN_0013c9dc(SceneNode* node, int param);

struct NodeHolder_3d1ddc {
    unsigned char unknown0[0x08];
    SceneNode* node;  // +0x08
};

struct Outer_3d1ddc {
    unsigned char unknown0[0x04];
    NodeHolder_3d1ddc* holder;  // +0x04
};

extern "C" void FUN_003d1ddc(Outer_3d1ddc* outer, int param_2) {
    SceneNode* node = outer->holder->node;
    SceneNode* found = FUN_0013cc5c(node, 0x3b4f00b5, node->group);
    SceneNode* result = FUN_0013c9dc(found, param_2);
    FUN_0013cc5c(result, 0x16dd9ce5, result->group);
}
