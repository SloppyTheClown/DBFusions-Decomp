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

// 0x3C6590
extern "C" void FUN_003c6590(NodeUser* self, int flag) {
    FUN_0053baec(FindSceneNode(self->holder->root, 0xD3DBB7B3), flag ^ 1);
}

// 0x3E5AAC: a node two levels down.
extern "C" SceneNode* FUN_003e5aac(NodeUser* self) {
    SceneNode* parent = FindSceneNode(self->holder->root, 0x9AFA916D);
    return FindSceneNode(parent, 0x16DD9CE5);
}

// 0x3E5ADC: same child name (0x16DD9CE5) under another parent.
extern "C" SceneNode* FUN_003e5adc(NodeUser* self) {
    SceneNode* parent = FindSceneNode(self->holder->root, 0xB1D7C2AE);
    return FindSceneNode(parent, 0x16DD9CE5);
}

// 0x3DDF20
extern "C" void FUN_003ddf20(NodeUser* self, int value) {
    FUN_001257f4(FindSceneNode(self->holder->root, 0x93ED771A), value, 0);
}

struct Node4E8 {
    unsigned char unknown0[0x4E8];
    int value4E8;  // +0x4e8
    int value4EC;  // +0x4ec
};

// 0x3E4B7C: stores two values into the found node.
extern "C" void FUN_003e4b7c(NodeUser* self, int a, int b) {
    Node4E8* node = (Node4E8*)FindSceneNode(self->holder->root, 0x6CF2C041);
    node->value4E8 = a;
    node->value4EC = b;
}

struct Node94 {
    unsigned char unknown0[0x94];
    float value94;  // +0x94
};

struct NodeLink {
    unsigned char unknown0[0x4];
    NodeHolder* holder;  // +0x4
    unsigned char unknown8[0x4];
    Node94* node;        // +0xc
};

// 0x38BB84: binds a holder, caches one of its nodes and clears its +0x94.
extern "C" void FUN_0038bb84(NodeLink* self, NodeHolder* holder) {
    self->holder = holder;
    self->node = (Node94*)FindSceneNode(holder->root, 0xE2F435B8);
    self->node->value94 = 0.0f;
}

// 0x3966E0: returns the node (a tail call to 0x13CC5C).
extern "C" SceneNode* FUN_003966e0(NodeUser* self) {
    return FindSceneNode(self->holder->root, 0xEEF478A8);
}

// 0x3ACAC8: same shape as 0x3DDF20.
extern "C" void FUN_003acac8(NodeUser* self, int value) {
    FUN_001257f4(FindSceneNode(self->holder->root, 0x30306AE6), value, 0);
}

// 0x3C66C8: same shape as 0x3DDF20.
extern "C" void FUN_003c66c8(NodeUser* self, int value) {
    FUN_001257f4(FindSceneNode(self->holder->root, 0xB7E24D3C), value, 0);
}
