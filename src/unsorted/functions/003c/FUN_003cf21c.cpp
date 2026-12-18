#include "unsorted/LibraryCallees.h"

struct Inner_3cf21c {
    int unknown_00[2];
    SceneNode* root;        // +0x08
};

struct Outer_3cf21c {
    int unknown_00;
    Inner_3cf21c* inner;    // +0x04
};

// The found node's vtable; slot +0x38 is called with the second argument.
struct VTable_3cf21c {
    char unknown_00[0x38];
    void (*callback)(SceneNode* node, int value);   // +0x38
};

extern "C" void FUN_003cf21c(Outer_3cf21c* outer, int value) {
    SceneNode* root = outer->inner->root;
    SceneNode* node = FindSceneNode(root, 0xb7e24d3c);
    if (node == 0) return;
    VTable_3cf21c* vtable = *reinterpret_cast<VTable_3cf21c**>(node);
    vtable->callback(node, value);
}
