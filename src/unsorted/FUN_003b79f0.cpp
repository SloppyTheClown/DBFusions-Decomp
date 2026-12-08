#include "unsorted/LibraryCallees.h"

// result type inferred (prototypes.csv); unused here
extern "C" float FUN_0013cd08(SceneNode *node, int value, int a, int b);

struct Inner_3b79f0 {
    unsigned char unknown0[8];
    SceneNode *root;  // +0x8
};

struct Outer_3b79f0 {
    unsigned char unknown0[4];
    Inner_3b79f0 *inner;  // +0x4
};

extern "C" void FUN_003b79f0(Outer_3b79f0 *param1, int param2) {
    unsigned int nameHash = 0x1db92788u;
    SceneNode *root = param1->inner->root;
    int group = root->group;
    SceneNode *node = FUN_0013cc5c(root, nameHash, group);
    FUN_0013cd08(node, param2, 1, 1);
}
