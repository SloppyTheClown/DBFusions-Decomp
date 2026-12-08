#include "unsorted/LibraryCallees.h"

struct NodeHolder_3ddd60 {
    int unknown0;
    int unknown4;
    SceneNode* node;
};

struct Outer_3ddd60 {
    int unknown0;
    NodeHolder_3ddd60* holder;
};

extern "C" void FUN_0013cc0c(SceneNode* node, int param_2, int a, int b, int c);
extern "C" int DAT_006fe9b8;

extern "C" void FUN_003ddd60(Outer_3ddd60* outer, int param_2, int param_3, int param_4) {
    SceneNode* node = outer->holder->node;
    SceneNode* result = FUN_0013cc5c(node, 0xb2fd7e77u, node->group);
    FUN_0013cc0c(result, param_2, 1, 0, DAT_006fe9b8);
}
