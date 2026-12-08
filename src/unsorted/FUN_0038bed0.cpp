#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, int param_2, int arg3, int arg4, int arg5);
extern "C" int DAT_006fe9b8;

struct NodeHolder_38bed0 {
    unsigned char unknown0[8];
    SceneNode* node;
};

struct Outer_38bed0 {
    unsigned char unknown0[4];
    NodeHolder_38bed0* holder;
};

extern "C" void FUN_0038bed0(Outer_38bed0* outer, int param_2, int param_3, int param_4) {
    SceneNode* node = outer->holder->node;
    SceneNode* found = FUN_0013cc5c(node, 0x92514470u, node->group);
    SceneNode* found2 = FUN_0013cc5c(found, 0x91862ab7u, found->group);
    FUN_0013cc0c(found2, param_2, 1, 0, DAT_006fe9b8);
}
