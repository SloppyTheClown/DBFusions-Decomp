#include "unsorted/LibraryCallees.h"

extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);

struct Inner_3e1f98 {
    int unknown_00[2];
    SceneNode* node;        // +0x08
};

struct Outer_3e1f98 {
    int unknown_00;
    Inner_3e1f98* inner;    // +0x04
};

extern "C" void FUN_003e1f98(Outer_3e1f98* param) {
    SceneNode* node = param->inner->node;
    SceneNode* result = FindSceneNode(node, 0x461d25b0u);
    FUN_001257f4(result, 10, 0);
    FUN_001257f4(result, 0, 0);
    FUN_001257f4(result, 10, 0);
}
