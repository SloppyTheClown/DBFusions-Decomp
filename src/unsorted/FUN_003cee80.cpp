#include "unsorted/LibraryCallees.h"

extern "C" SceneNode* FUN_0013c9dc(SceneNode* node, int arg);
extern "C" void FUN_0013cc0c(SceneNode* node, int arg, int a, int b, int c);
extern "C" int DAT_006fe9b8;

struct InnerNode_3cee80 {
    int unknown0[2];
    SceneNode* node;
};
struct OuterNode_3cee80 {
    int unknown0;
    InnerNode_3cee80* inner;
};

extern "C" void FUN_003cee80(OuterNode_3cee80* param_1, int param_2, int param_3, int param_4) {
    SceneNode* root = param_1->inner->node;
    SceneNode* found = FUN_0013cc5c(root, 0x6cf2c041u, root->group);
    SceneNode* found2 = FUN_0013c9dc(found, param_2);
    SceneNode* found3 = FUN_0013cc5c(found2, 0x91862ab7u, found2->group);
    FUN_0013cc0c(found3, param_3, 1, 0, DAT_006fe9b8);
}
