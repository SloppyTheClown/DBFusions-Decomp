#include "unsorted/LibraryCallees.h"

extern "C" void FUN_001257f4(SceneNode* node, int a, int b);

struct Inner_396dc4 {
    int unknown0[2];
    SceneNode* node;   // +0x8
};

struct Outer_396dc4 {
    int unknown0;
    Inner_396dc4* inner;      // +0x4
};

struct NodeObject_396dc4 {
    int unknown0[0x38 / 4];
    void (*method)(SceneNode*, int);   // +0x38
};

extern "C" void FUN_00396dc4(Outer_396dc4* outer) {
    SceneNode* node = outer->inner->node;
    SceneNode* found = FindSceneNode(node, 0x535eb1e1u);
    NodeObject_396dc4* obj = *(NodeObject_396dc4**)found;
    obj->method(found, 1);
    FUN_001257f4(found, 0xc, 0);
}
