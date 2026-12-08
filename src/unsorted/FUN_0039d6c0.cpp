#include "unsorted/LibraryCallees.h"

struct Inner_39d6c0 {
    unsigned char unknown0[0x8];
    SceneNode* node;  // +0x08
};

struct Outer_39d6c0 {
    int unknown0;          // +0x00
    Inner_39d6c0* inner;          // +0x04
    unsigned char unknown8[0x2];  // +0x08..0x09
    unsigned char flag;    // +0x0a
};

extern "C" void FUN_001257f4(SceneNode* node, int a, int b);

extern "C" void FUN_0039d6c0(Outer_39d6c0* self) {
    if (self->flag == 0) return;
    self->flag = 0;
    SceneNode* node = self->inner->node;
    SceneNode* result = FindSceneNode(node, 0x11e8284b);
    FUN_001257f4(result, 0xb, 0);
}
