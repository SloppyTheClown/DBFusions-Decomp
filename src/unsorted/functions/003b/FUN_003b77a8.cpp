#include "unsorted/LibraryCallees.h"

struct NodeHolder_3b77a8 {
    unsigned char unknown0[8];
    SceneNode* firstChild;  // +0x8
};

struct NodeOwner_3b77a8 {
    int unknown0;
    NodeHolder_3b77a8* holder;  // +0x4
};

extern "C" void FUN_003ea0e0(NodeHolder_3b77a8* holder, SceneNode* node, int flag, int param2);

extern "C" void FUN_003b77a8(NodeOwner_3b77a8* owner, int param2) {
    SceneNode* root = owner->holder->firstChild;
    SceneNode* node = FindSceneNode(root, 0x6cf2c041);
    FUN_003ea0e0(owner->holder, node, 1, param2);
}
