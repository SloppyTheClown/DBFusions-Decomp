#include "unsorted/SceneNodeCalls.h"

struct Object5415B8;
extern "C" void FUN_005415b8(Object5415B8* self);
extern "C" void* DAT_006fe9b8;

struct NodeHolder_39d7b4 {
    int unknown_00[2];
    SceneNode* node;        // +0x08
};

struct Param_39d7b4 {
    int unknown_00;
    NodeHolder_39d7b4* holder;  // +0x04
};

extern "C" void FUN_0039d7b4(Param_39d7b4* param, int value) {
    SceneNode* node = param->holder->node;
    SceneNode* found = FUN_0013cc5c(node, 0xb9fe731e, node->group);
    if (value == 0) {
        FUN_005415b8((Object5415B8*)found);
        return;
    }
    FUN_0013cc0c(found, value, 1, 0, DAT_006fe9b8);
}
