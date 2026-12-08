#include "unsorted/SceneNodeCalls.h"
// Vtable of the found nodes: slot 14 (+0x38) takes one int.
struct VTable_3eaf2c {
    void* slots_00[14];
    void (*slot_38)(SceneNode*, int);  // +0x38
};
extern "C" void FUN_003eaf2c(SceneNode* root, void* entry, int arg3, int arg4) {
    SceneNode* node1 = FUN_0013cc5c(root, 0x91862ab7u, root->group);
    FUN_0013cbe0(node1, entry, 1, 0);
    SceneNode* node2 = FUN_0013cc5c(root, 0xc35d27f4u, root->group);
    (*(VTable_3eaf2c**)node2)->slot_38(node2, arg3);
    SceneNode* node3 = FUN_0013cc5c(root, 0x18b2a474u, root->group);
    (*(VTable_3eaf2c**)node3)->slot_38(node3, arg4);
}
