#include "unsorted/LibraryCallees.h"

struct Inner_3d1c88 {
    int unknown_00[2];
    SceneNode* node;        // +0x08
};

struct Outer_3d1c88 {
    int unknown_00;
    Inner_3d1c88* inner;    // +0x04
};

// The flag byte at +0x214 of the found node (bit 0 is set from the argument).
struct FlagNode_3d1c88 {
    char unknown_0000[0x214];
    unsigned char flags;    // +0x214
};

extern "C" void FUN_003d1c88(Outer_3d1c88* outer, int value) {
    SceneNode* node = outer->inner->node;
    node = FUN_0013cc5c(node, 0xb7e24d3c, node->group);
    node = FUN_0013cc5c(node, 0x16dd9ce5, node->group);
    FlagNode_3d1c88* flagNode = (FlagNode_3d1c88*)node;
    int b = flagNode->flags;
    b = (b & ~1) | value;
    flagNode->flags = (unsigned char)b;
}
