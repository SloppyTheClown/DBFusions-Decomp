#include "unsorted/SceneNodeCalls.h"
struct SceneNodeSourceInner_396c9c {
    unsigned char unknown0[8];
    SceneNode* root; // +0x08
};

// Vtable of the child node: slot 14 (+0x38) takes one int.
struct VTable_396c9c {
    void* slots_00[14];
    void (*slot_38)(SceneNode*, int);  // +0x38
};
struct SceneNodeSource_396c9c {
    unsigned char unknown0[4];
    void* inner; // +0x04
};

extern "C" void FUN_00396c9c(SceneNodeSource_396c9c* param_1, int param_2, int param_3) {
    SceneNode* root = ((SceneNodeSourceInner_396c9c*)param_1->inner)->root;
    root = FUN_0013cc5c(root, 0xdd95577c, root->group);
    root = FUN_0013cc5c(root, 0xffb182df, root->group);
    root = FUN_0013cc5c(root, 0x82fca16d, root->group);
    SceneNode* child = FUN_0013c9dc(root, param_2);
    VTable_396c9c* vtable = *(VTable_396c9c**)child;
    vtable->slot_38(child, param_3);
}
