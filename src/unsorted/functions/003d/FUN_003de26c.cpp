#include "unsorted/LibraryCallees.h"

extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);

struct Inner_3de26c {
    unsigned int unknown0[2];
    SceneNode* node;
};

struct Param_3de26c {
    unsigned int unknown0;
    Inner_3de26c* inner;
};

extern "C" void FUN_003de26c(Param_3de26c* param) {
    Inner_3de26c* inner = param->inner;
    SceneNode* node = inner->node;
    SceneNode* result = FUN_0013cc5c(node, 0x461d25b0u, node->group);
    FUN_001257f4(result, 10, 0);
    FUN_001257f4(result, 0, 0);
}
