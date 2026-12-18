#include "unsorted/LibraryCallees.h"

struct InnerNode_3e0d10 {
    unsigned char unknown0[0x08];
    SceneNode* node;
};

struct OuterNode_3e0d10 {
    unsigned char unknown0[0x04];
    InnerNode_3e0d10* inner;
};

extern "C" int DAT_006fe9b8;

extern "C" void FUN_0013cc0c(SceneNode* node, int param2, int a, int b, int c);

extern "C" void FUN_003e0d10(OuterNode_3e0d10* obj, int param2) {
    SceneNode* root = obj->inner->node;
    int group = root->group;
    SceneNode* node = FUN_0013cc5c(root, 0x91862ab7u, group);
    FUN_0013cc0c(node, param2, 1, 0, DAT_006fe9b8);
}
