#include "unsorted/LibraryCallees.h"

// 0x3CF120: searches a scene node tree twice (name hashes 0xB7E24D3C then
// 0x16DD9CE5), then clears bit 0 of the byte at +0x214 of the matched node
// and ORs in the caller's flag.

struct InnerNode_3cf120 {
    unsigned char unknown0[8];
    SceneNode* root;
};

struct OuterNode_3cf120 {
    unsigned char unknown0[4];
    InnerNode_3cf120* inner;
};

struct SceneNodeWithFlag_3cf120 : SceneNode {
    unsigned char unknown68[0x214 - sizeof(SceneNode)];
    unsigned char flag;
};

extern "C" void FUN_003cf120(OuterNode_3cf120* obj, int param2) {
    SceneNode* root = obj->inner->root;
    SceneNode* node = FUN_0013cc5c(root, 0xb7e24d3c, root->group);
    if (node != 0) {
        SceneNode* child = FUN_0013cc5c(node, 0x16dd9ce5, node->group);
        if (child != 0) {
            SceneNodeWithFlag_3cf120* f = (SceneNodeWithFlag_3cf120*)child;
            f->flag = (f->flag & ~1) | param2;
        }
    }
}
