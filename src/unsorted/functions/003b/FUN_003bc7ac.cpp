#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Task3F4B94.h"

extern "C" void FUN_003bc7ac(Derived3F4B94* self, int param_2) {
    unsigned int hash;
    if (param_2 == 0) {
        hash = 0x12031c36;
    } else if (param_2 == 1) {
        hash = 0xf29ede17;
    } else if (param_2 == 2) {
        hash = 0x152be97d;
    } else {
        return;
    }
    Child3F4B94* child = FUN_003f2f10(self, 0xb4de68ab);
    SceneNode* node = (SceneNode*)child->handle_08;
    SceneNode* found = FUN_0013cc5c(node, 0x247da35f, node->group);
    SceneNode* found2 = FUN_0013cc5c(found, 0x3154790, found->group);
    if (found2 != 0) {
        FUN_0013cc0c(found2, hash, 1, 0, DAT_006fe9b8);
    }
}
