#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, int param_2, int a, int b, int c);

extern "C" int DAT_006fe9b8;

struct NodeHolder_38bc8c {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_38bc8c {
    int unknown0;
    NodeHolder_38bc8c* holder;
};

extern "C" void FUN_0038bc8c(Outer_38bc8c* outer, int param_2, int param_3, int param_4) {
    SceneNode* node = outer->holder->node;
    node = FUN_0013cc5c(node, 0x92514470, node->group);
    node = FUN_0013cc5c(node, 0xe6811a21, node->group);
    FUN_0013cc0c(node, param_2, 1, 0, DAT_006fe9b8);
}
