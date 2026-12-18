#include "unsorted/LibraryCallees.h"

// 0x39D700: if the flag byte at +8 is set, clear it, find the node named
// 0xFBA9C415 in the tree rooted at the node at +8 of the object at +4, and
// tail-call FUN_001257f4 with the result, 0xb, 0.
struct Inner_39d700 {
    int unknown_00[2];
    SceneNode* root;        // +0x08
};

struct Outer_39d700 {
    int unknown_00;
    Inner_39d700* inner;    // +0x04
    unsigned char flag;     // +0x08
};

extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);

extern "C" void FUN_0039d700(Outer_39d700* obj) {
    if (obj->flag == 0) return;
    obj->flag = 0;
    SceneNode* root = obj->inner->root;
    SceneNode* found = FUN_0013cc5c(root, 0xfba9c415u, root->group);
    FUN_001257f4(found, 0xb, 0);
}
