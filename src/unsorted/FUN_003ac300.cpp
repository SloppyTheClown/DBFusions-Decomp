#include "unsorted/LibraryCallees.h"

extern "C" void FUN_001257f4(SceneNode* node, int a, int b);

struct NodeHolder_3ac300 {
    unsigned char unknown0[8];
    SceneNode* node;  // +0x8
};

struct Outer_3ac300 {
    int unknown0;
    NodeHolder_3ac300* holder;  // +0x4
};

struct VTable_3ac300 {
    unsigned char unknown0[0x38];
    void (*func)(SceneNode*, int);  // +0x38
};

extern "C" void FUN_003ac300(Outer_3ac300* arg, int param_2) {
    SceneNode* node = arg->holder->node;
    SceneNode* result = FUN_0013cc5c(node, 0xf1898a32u, node->group);
    VTable_3ac300* vtable = *(VTable_3ac300**)result;
    vtable->func(result, param_2);
    if (param_2 != 0) {
        FUN_001257f4(result, 0, 0);
    }
}
