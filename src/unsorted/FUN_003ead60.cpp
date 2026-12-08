// 0x3EAD60: finds the scene node with hash 0x03154790 under `node` (0x13CC54,
// any group) and starts `nameHash` on it (0x13CC0C with the shared table).
#include "unsorted/SceneNodeCalls.h"

// 0x13CC54: entry 8 bytes before 0x13CC5C; same search with an explicit
// group (-1 = any, as passed here).
extern "C" SceneNode* FUN_0013cc54(SceneNode* root, unsigned int nameHash, int group);

extern "C" void FUN_003ead60(SceneNode* node, unsigned int nameHash) {
    SceneNode* child = FUN_0013cc54(node, 0x3154790, -1);
    FUN_0013cc0c(child, nameHash, 1, 0, DAT_006fe9b8);
}
