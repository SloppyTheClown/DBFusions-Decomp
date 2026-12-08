#include "unsorted/LibraryCallees.h"

struct InnerObject_3d1bc8 {
    unsigned char unknown0[8];
    SceneNode* node;  // +0x8
};

struct OuterObject_3d1bc8 {
    unsigned char unknown0[4];
    InnerObject_3d1bc8* inner;  // +0x4
    unsigned char unknown8[0x544 - 8];
    signed char flag;  // +0x544
};

extern "C" void FUN_001257f4(SceneNode* node, int code, int unknown);

extern "C" void FUN_003d1bc8(OuterObject_3d1bc8* obj, int param_2) {
    if (obj->flag == param_2) return;
    obj->flag = (signed char)param_2;
    SceneNode* root = obj->inner->node;
    int group = root->group;
    SceneNode* result = FUN_0013cc5c(root, 0x10228dc9u, group);
    FUN_001257f4(result, param_2 == 0 ? 0xb : 0xa, 0);
}
