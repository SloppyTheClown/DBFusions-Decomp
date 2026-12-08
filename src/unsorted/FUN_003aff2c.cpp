#include "unsorted/SceneNodeCalls.h"

struct SceneNodeOwner_3aff2c {
    unsigned char unknown_00[0x2b8];
    SceneNode* node;
    unsigned char unknown_2bc[0x380];
    unsigned char flag;
};

extern "C" SceneNode* FUN_0054cd88(SceneNode* node, int arg1, int group, int arg3);

extern "C" void FUN_003aff2c(SceneNodeOwner_3aff2c* self, unsigned int nameHash, unsigned char flag, int param_4) {
    SceneNode* node = self->node;
    if (node != 0) {
        SceneNode* child = FUN_0054cd88(node, 0xc, node->group, param_4);
        if (nameHash != 0) {
            FUN_0013cc0c(child, nameHash, 1, 0, DAT_006fe9b8);
        }
        self->flag = flag;
    }
}
