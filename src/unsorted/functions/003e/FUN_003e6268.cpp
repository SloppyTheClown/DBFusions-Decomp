// Same code as FUN_003ddf20 (src/unsorted/SceneNodeFinds.cpp): its source with the
// placeholder names of this copy's callees and data.
// Game functions that look up a scene node by name hash (0x13CC5C) and use
// it. Each 32-bit constant is the retail pool word: the hash of a node name
// (the names themselves are unknown). Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct NodeHolder {
    unsigned char unknown0[0x8];
    SceneNode* root;  // +0x8
};

struct NodeUser {
    unsigned char unknown0[0x4];
    NodeHolder* holder;  // +0x4
};

extern "C" void FUN_0053baec(SceneNode* node, int value);
extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);

extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);
// 0x3E6268
extern "C" void FUN_003e6268(NodeUser* self, int value) {
    FUN_001257f4(FindSceneNode(self->holder->root, 0x93ED771A), value, 0);
}

struct Node4E8 {
    unsigned char unknown0[0x4E8];
    int value4E8;  // +0x4e8
    int value4EC;  // +0x4ec
};
