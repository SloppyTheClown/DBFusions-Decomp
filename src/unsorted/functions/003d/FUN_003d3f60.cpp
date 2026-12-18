#include "unsorted/LibraryCallees.h"

struct NodeTree_3d3f60 {
    int unknown0[2];
    SceneNode* root;  // +0x8
};

struct Outer_3d3f60 {
    int unknown0;
    NodeTree_3d3f60* tree;  // +0x4
};

struct EventNode_3d3f60 : SceneNode {
    unsigned char unknown68[0x3f4 - 0x68];
    int field3f4;
    int field3f8;
};

extern "C" void FUN_003f4920(int param2, SceneNode* node, const char* name, int param3, int a, int b);

extern "C" void FUN_003d3f60(Outer_3d3f60* outer, int param2, int param3) {
    SceneNode* root = outer->tree->root;
    EventNode_3d3f60* node = (EventNode_3d3f60*)FUN_0013cc5c(root, 0x6cf2c041u, root->group);
    if (node->field3f4 * node->field3f8 != 0) {
        FUN_003f4920(param2, node, "event_btn", param3, 1, 1);
    }
}
