#include "unsorted/LibraryCallees.h"

// 0x3D838C: ...

struct InnerObject_3d838c {
    int unknown0[2];
    SceneNode* root;
};

struct OuterObject_3d838c {
    int unknown0;
    InnerObject_3d838c* ptr4;
};

struct SceneNode_3d838c {
    char unknown_0000[0x20c];
    int value_20c;
};

extern "C" void FUN_003d838c(OuterObject_3d838c* self) {
    InnerObject_3d838c* inner = self->ptr4;
    if (inner == 0) return;
    SceneNode* root = inner->root;
    SceneNode* result = FindSceneNode(root, 0x16dd9ce5u);
    if (result != 0) {
        ((SceneNode_3d838c*)result)->value_20c = 0x41;
    }
}
