#include "unsorted/LibraryCallees.h"

struct Inner_3b7938 {
    unsigned int unknown0[2];  // +0x00, +0x04
    SceneNode* node;           // +0x08
};

struct Outer_3b7938 {
    unsigned int unknown0;     // +0x00
    Inner_3b7938* inner;              // +0x04
};

extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);

extern "C" void FUN_003b7938(Outer_3b7938* outer) {
    SceneNode* node = outer->inner->node;
    SceneNode* result = FUN_0013cc5c(node, 0xb2fd7e77u, node->group);
    FUN_001257f4(result, 10, 0);
}
