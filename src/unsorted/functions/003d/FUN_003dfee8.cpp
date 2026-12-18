#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, int param2, int a, int b, int c);

extern "C" int DAT_006fe9b8;

struct Inner_3dfee8 {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3dfee8 {
    int unknown0;
    Inner_3dfee8* inner;
};

extern "C" void FUN_003dfee8(Outer_3dfee8* outer, int param2, int param3, int param4) {
    SceneNode* node = outer->inner->node;
    int group = node->group;
    SceneNode* result = FUN_0013cc5c(node, 0x2bf42fcd, group);
    FUN_0013cc0c(result, param2, 1, 0, DAT_006fe9b8);
}
