#include "unsorted/LibraryCallees.h"

extern "C" void FUN_0013cc0c(SceneNode* node, int param2, int a, int b, int c);

extern "C" int DAT_006fe9b8;

struct Obj_003b7ad0_2 {
    char unknown_00[8];
    SceneNode* node;
};

struct Obj_003b7ad0 {
    char unknown_00[4];
    Obj_003b7ad0_2* p;
};

extern "C" void FUN_003b7ad0(Obj_003b7ad0* param1, int param2) {
    SceneNode* node = param1->p->node;
    SceneNode* result = FUN_0013cc5c(node, 0x91862ab7, node->group);
    FUN_0013cc0c(result, param2, 1, 0, DAT_006fe9b8);
}
