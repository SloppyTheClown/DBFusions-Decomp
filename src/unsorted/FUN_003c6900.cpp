#include "unsorted/LibraryCallees.h"

struct NodeHolder_3c6900 {
    unsigned char unknown0[8];
    SceneNode* node; // +8
};

struct Root_3c6900 {
    unsigned char unknown0[4];
    NodeHolder_3c6900* holder; // +4
};

extern "C" void FUN_003f48cc(void* param2, SceneNode* node, int a, int b);

extern "C" void FUN_003c6900(Root_3c6900* root, void* param2, int param3) {
    SceneNode* node = root->holder->node;
    SceneNode* found = FindSceneNode(node, 0xd3dbb7b3u);
    SceneNode* result = FUN_0013cc5c(found, 0x16dd9ce5u, param3);
    FUN_003f48cc(param2, result, 1, 0);
}
