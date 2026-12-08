#include "unsorted/LibraryCallees.h"
// 0x3CE324: find the node named 0x6CF2C041 under the owner's scene root and
// store two values in it (+0x4E8/+0x4EC; what they mean is not known yet).
struct ValueNode_3ce324 : SceneNode {
    unsigned char unknown68[0x4E8 - 0x68];
    int value4E8;  // +0x4e8
    int value4EC;  // +0x4ec
};
struct SceneHolder_3ce324 {
    int unknown0[2];
    SceneNode* root;  // +0x8
};
struct Owner_3ce324 {
    int unknown0;
    SceneHolder_3ce324* holder;  // +0x4
};
extern "C" void FUN_003ce324(Owner_3ce324* owner, int value4E8, int value4EC) {
    ValueNode_3ce324* node =
        (ValueNode_3ce324*)FindSceneNode(owner->holder->root, 0x6CF2C041u);
    node->value4E8 = value4E8;
    node->value4EC = value4EC;
}
