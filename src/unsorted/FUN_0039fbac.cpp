#include "unsorted/SceneNodeCalls.h"
extern "C" long long FUN_0054cd88(void *, int, int);

struct Outer_39fbac {
    unsigned char unknown[0x1c];
    SceneNode *node;
};

struct Result_0039fbac {
    char unknown_00[0x1a9];
    unsigned char value;
};

struct VTable_0039fbac {
    char unknown_00[0x9c];
    void (*func)(SceneNode*, int);  // +0x9c, vtable slot 39
};

extern "C" void FUN_0039fbac(Outer_39fbac* outer, int param_2) {
    if (outer->node == 0 || param_2 < 0 || param_2 >= 0xb) return;
    SceneNode* child = FUN_0013c9dc(outer->node, param_2);
    if (child != 0) {
        Result_0039fbac* result = (Result_0039fbac*)FUN_0054cd88(child, 1, child->group);
        result->value = 4;
    }
    VTable_0039fbac* vtable = (VTable_0039fbac*)*(void**)outer->node;
    void (*func)(SceneNode*, int) = vtable->func;
    func(outer->node, param_2);
}
