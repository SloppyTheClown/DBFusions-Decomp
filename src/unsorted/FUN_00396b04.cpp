#include "unsorted/LibraryCallees.h"

extern "C" void FUN_001257f4(SceneNode* node, int a, int b);

struct Inner_396b04 {
    int unknown0[2];
    SceneNode* root;
};

struct Outer_396b04 {
    int unknown0;
    Inner_396b04* inner;
};

struct CallbackHolder_396b04 {
    unsigned char unknown0[0x38];
    void (*callback)(SceneNode* node, int arg);
};

extern "C" void FUN_00396b04(Outer_396b04* param) {
    SceneNode* root = param->inner->root;
    SceneNode* node = FindSceneNode(root, 0xdd95577cu);
    CallbackHolder_396b04* holder = *(CallbackHolder_396b04**)node;
    holder->callback(node, 1);
    FUN_001257f4(node, 2, 0);
}
