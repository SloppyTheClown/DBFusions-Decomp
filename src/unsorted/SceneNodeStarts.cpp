// Game functions that find a scene node by name hash (0x13CC5C, through
// FindSceneNode) and start a named entry on it (0x13CC0C with the shared
// table DAT_006fe9b8). Each 32-bit constant is a retail pool word: the hash
// of a node or entry name (the names are unknown). A search on a node found
// by an earlier search is a direct FUN_0013cc5c call: the FindSceneNode form
// orders the loads differently there (0x3C653C, 0x3D1B20, 0x3E4C4C, 0x3E0CC8).
#include "unsorted/SceneNodeCalls.h"

struct NodeHolder3C539C {
    unsigned char unknown0[0x8];
    SceneNode* root;  // +0x8
};

struct NodeUser3C539C {
    unsigned char unknown0[0x4];
    NodeHolder3C539C* holder;  // +0x4
};


// 0x3ac358
extern "C" void FUN_003ac358(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x80caec45u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3c539c
extern "C" void FUN_003c539c(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0xde5ba3c7u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3c54d8
extern "C" void FUN_003c54d8(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x5a25126u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3c653c
extern "C" void FUN_003c653c(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0xb7e24d3cu);
    node = FUN_0013cc5c(node, 0x91862ab7u, node->group);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3d1b20
extern "C" void FUN_003d1b20(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x10228dc9u);
    node = FUN_0013cc5c(node, 0x80caec45u, node->group);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3d1b74
extern "C" void FUN_003d1b74(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0xb7e24d3cu);
    node = FUN_0013cc5c(node, 0x91862ab7u, node->group);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3d3cac
extern "C" void FUN_003d3cac(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x6ec21e35u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3d7d18
extern "C" void FUN_003d7d18(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0xde5ba3c7u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3d7da4
extern "C" void FUN_003d7da4(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x80caec45u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3d80f4
extern "C" void FUN_003d80f4(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x27828d06u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3de228
extern "C" void FUN_003de228(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x9840224au);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// The usual "find the node, start the entry" body, inlined into 0x3E0CC8.
inline void StartOnBody3E0CC8(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* root = self->holder->root;
    FUN_0013cc0c(FUN_0013cc5c(root, 0x1ec61a25u, root->group), nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3e0cc8: keeps the holder, then starts a fixed entry.
extern "C" void FUN_003e0cc8(NodeUser3C539C* self, NodeHolder3C539C* holder) {
    self->holder = holder;
    StartOnBody3E0CC8(self, 0xe6d8a08eu);
}

// 0x3e1e5c
extern "C" void FUN_003e1e5c(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x9d31b87u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3e8878
extern "C" void FUN_003e8878(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0xde5ba3c7u);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

// 0x3e4c4c: the entry starts on a node below the first child of group 0.
extern "C" void FUN_003e4c4c(NodeUser3C539C* self, unsigned int nameHash) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x6cf2c041u);
    SceneNode* child = FUN_0013c9dc(node, 0);
    node = FUN_0013cc5c(child, 0x91862ab7u, child->group);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}
