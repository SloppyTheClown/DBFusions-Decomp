// Same code as FUN_003d7d5c (src/unsorted/functions/003d/FUN_003d7d5c.cpp): its source with the
// placeholder names of this copy's callees and data.
#include "unsorted/LibraryCallees.h"

struct Inner_3dbd88 {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3dbd88 {
    int unknown0;
    Inner_3dbd88* inner;
};

extern "C" void FUN_003ebc10(SceneNode* node, int param_2, int flag);
extern "C" void FUN_003eb8c8(SceneNode* node, int param_2, int flag);

extern "C" void FUN_003dbd88(Outer_3dbd88* outer, int param_2) {
    SceneNode* node = outer->inner->node;
    SceneNode* result = FindSceneNode(node, 0x80caec45u);
    FUN_003ebc10(result, param_2, 1);
    FUN_003eb8c8(outer->inner->node, param_2, 0);
}
