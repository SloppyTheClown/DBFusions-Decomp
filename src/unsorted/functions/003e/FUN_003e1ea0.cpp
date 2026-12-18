// Same code as FUN_003dfee8 (src/unsorted/functions/003d/FUN_003dfee8.cpp): its source with the
// placeholder names of this copy's callees and data.
#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, int param2, int a, int b, int c);

extern "C" int DAT_006fe9b8;

struct Inner_3e1ea0 {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3e1ea0 {
    int unknown0;
    Inner_3e1ea0* inner;
};

extern "C" void FUN_003e1ea0(Outer_3e1ea0* outer, int param2, int param3, int param4) {
    SceneNode* node = outer->inner->node;
    int group = node->group;
    SceneNode* result = FUN_0013cc5c(node, 0x2bf42fcd, group);
    FUN_0013cc0c(result, param2, 1, 0, DAT_006fe9b8);
}
