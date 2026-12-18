#include "unsorted/LibraryCallees.h"

struct NodeContainer_3b7a24 {
    int unknown0[2];  // 0x00, 0x04
    SceneNode* node;  // 0x08
};

struct Outer_3b7a24 {
    int unknown0;     // 0x00
    NodeContainer_3b7a24* container;  // 0x04
};

struct VTable_3b7a24 {
    int unknown0[14];  // 0x00..0x34
    void (*func)(void*, int);  // 0x38
};

extern "C" float FUN_0013cd08(void*, int, int, int);
extern "C" double FUN_001257f4(void*, int, int);

extern "C" void FUN_003b7a24(Outer_3b7a24* outer, int param_2) {
    SceneNode* node = outer->container->node;
    SceneNode* result = FUN_0013cc5c(node, 0x1cadf46, node->group);
    FUN_0013cd08(result, param_2, 1, 1);
    VTable_3b7a24* vtable = (VTable_3b7a24*)(*(void**)result);
    if (param_2 == 0) {
        vtable->func(result, 0);
    } else {
        vtable->func(result, 1);
        FUN_001257f4(result, 10, 0);
    }
}
