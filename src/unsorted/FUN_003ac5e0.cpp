#include "unsorted/LibraryCallees.h"

struct Inner_3ac5e0 {
    unsigned char unknown0[8];
    SceneNode* node;  // +0x8
};

struct Outer_3ac5e0 {
    unsigned char unknown0[4];
    Inner_3ac5e0* inner;  // +0x4
};

struct VTable_3ac5e0 {
    unsigned char unknown0[0x38];
    void (*callback)(SceneNode*, int);  // +0x38
};

extern "C" double FUN_001257f4(void *, int, int);

extern "C" void FUN_003ac5e0(Outer_3ac5e0* outer, int param_2) {
    SceneNode* node = outer->inner->node;
    SceneNode* result = FindSceneNode(node, 0xe6c4b445u);
    VTable_3ac5e0* vtable = *(VTable_3ac5e0**)result;
    vtable->callback(result, param_2);
    if (param_2 != 0) {
        FUN_001257f4(result, 0, 0);
    }
}
