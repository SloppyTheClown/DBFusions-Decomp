// Same code as FUN_003b77e4 (src/unsorted/functions/003b/FUN_003b77e4.cpp): its source with the
// placeholder names of this copy's callees and data.
#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, SceneNode* param2, int a, int b, int c);
extern "C" int DAT_006fe9b8;

struct InnerStruct_3dfea4 {
    unsigned char unknown0[8];
    SceneNode* node;   // +0x8
};

struct OuterStruct_3dfea4 {
    int unknown0;      // +0x0
    InnerStruct_3dfea4* inner; // +0x4
};

extern "C" void FUN_003dfea4(OuterStruct_3dfea4* outer, SceneNode* param2) {
    SceneNode* node = outer->inner->node;
    SceneNode* result = FUN_0013cc5c(node, 0xb2fd7e77u, node->group);
    FUN_0013cc0c(result, param2, 1, 0, DAT_006fe9b8);
}
