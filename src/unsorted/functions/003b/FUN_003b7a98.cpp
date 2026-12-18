#include "unsorted/LibraryCallees.h"

struct InnerNode_3b7a98 {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3b7a98 {
    int unknown0;
    InnerNode_3b7a98* inner;
};

extern "C" void FUN_001257f4(SceneNode* node, int a, int b);

extern "C" void FUN_003b7a98(Outer_3b7a98* param_1, int param_2) {
    int r4 = param_2 != 0 ? 0xa : 0xb;
    SceneNode* node = param_1->inner->node;
    SceneNode* result = FindSceneNode(node, 0x1db92788u);
    FUN_001257f4(result, r4, 0);
}
