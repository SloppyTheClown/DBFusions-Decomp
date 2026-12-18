#include "unsorted/LibraryCallees.h"

struct NodeHolder_3c6470 {
    int unknown_00[2];
    SceneNode* node;        // +0x08
};

struct Param_3c6470 {
    int unknown_00;
    NodeHolder_3c6470* holder;      // +0x04
    char unknown_08[0x394];
    int flag;                       // +0x39c
};

extern "C" void FUN_003ea0e0(NodeHolder_3c6470* holder, SceneNode* node, int flag, int param2);

extern "C" void FUN_003c6470(void* param) {
    Param_3c6470* p = (Param_3c6470*)param;
    SceneNode* found = FUN_0013cc5c(p->holder->node, 0xd3dbb7b3, p->holder->node->group);
    FUN_003ea0e0(p->holder, found, p->flag, 1);
}
