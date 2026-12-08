#include "unsorted/LibraryCallees.h"

// 0x3CE280: find the child of the container at +4 of `owner` called
// 0x6CF2C041 in the child's own group, then hand the container, the node and
// 1 to FUN_003EA0E0 with `param2` as the fourth argument.

struct SceneNodeContainer_3ce280 {
    int unknown0[2];
    SceneNode* node;  // +0x8
};

struct SceneNodeOwner_3ce280 {
    int unknown0;
    SceneNodeContainer_3ce280* container;  // +0x4
};

extern "C" void FUN_003ea0e0(SceneNodeContainer_3ce280* container, SceneNode* node, int flag, int param2);

extern "C" void FUN_003ce280(SceneNodeOwner_3ce280* owner, int param2) {
    SceneNode* node = FindSceneNode(owner->container->node, 0x6cf2c041u);
    FUN_003ea0e0(owner->container, node, 1, param2);
}
