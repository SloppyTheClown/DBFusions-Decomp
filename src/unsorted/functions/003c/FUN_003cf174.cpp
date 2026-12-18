#include "unsorted/LibraryCallees.h"

// 0x3CF174: walk a scene node tree twice (group at +0x64), then clear bit 0
// of the byte at +0x214 of the final match and OR in the second argument.

struct NodeHolder_3cf174 {
    int unknown0[2];
    SceneNode* node;
};

struct Outer_3cf174 {
    int unknown0;
    NodeHolder_3cf174* holder;
};

struct NodeWithFlag_3cf174 {
    unsigned char unknown0[0x214];
    unsigned char flag;
};

extern "C" void FUN_003cf174(Outer_3cf174* obj, int value) {
    SceneNode* node = obj->holder->node;
    node = FUN_0013cc5c(node, 0xa415d5c3u, node->group);
    if (node != 0) {
        node = FUN_0013cc5c(node, 0x16dd9ce5u, node->group);
        if (node != 0) {
            NodeWithFlag_3cf174* n = (NodeWithFlag_3cf174*)node;
            n->flag = (n->flag & ~1) | value;
        }
    }
}
