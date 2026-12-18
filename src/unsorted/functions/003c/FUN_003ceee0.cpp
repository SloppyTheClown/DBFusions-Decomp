#include "unsorted/SceneNodeCalls.h"

// 0x3CEEE0: finds node 0x6CF2C041, its child in group `group`, then node
// 0x16DD9CE5 below that, and sets bit 0 of the flag byte at +0x214 to `value`.
struct Inner_3ceee0 {
    int unknown_00[2];
    SceneNode* node;        // +0x08
};

struct Outer_3ceee0 {
    int unknown_00;
    Inner_3ceee0* inner;    // +0x04
};

struct FlagNode_3ceee0 {
    char unknown_0000[0x214];
    unsigned char flags;    // +0x214
};

extern "C" void FUN_003ceee0(Outer_3ceee0* outer, int group, int value) {
    SceneNode* node = outer->inner->node;
    SceneNode* found = FUN_0013cc5c(node, 0x6cf2c041u, node->group);
    SceneNode* child = FUN_0013c9dc(found, group);
    FlagNode_3ceee0* result = (FlagNode_3ceee0*)FUN_0013cc5c(child, 0x16dd9ce5u, child->group);
    unsigned char b = result->flags;
    b &= ~1;
    b |= value;
    result->flags = b;
}
