#include "unsorted/LibraryCallees.h"

struct Inner_3d7d5c {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3d7d5c {
    int unknown0;
    Inner_3d7d5c* inner;
};

extern "C" void FUN_003ebc10(SceneNode* node, int param_2, int flag);
extern "C" void FUN_003eb8c8(SceneNode* node, int param_2, int flag);

extern "C" void FUN_003d7d5c(Outer_3d7d5c* outer, int param_2) {
    SceneNode* node = outer->inner->node;
    SceneNode* result = FindSceneNode(node, 0x80caec45u);
    FUN_003ebc10(result, param_2, 1);
    FUN_003eb8c8(outer->inner->node, param_2, 0);
}
