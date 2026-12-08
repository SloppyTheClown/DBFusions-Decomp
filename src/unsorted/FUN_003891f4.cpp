#include "unsorted/SceneNodeCalls.h"

extern "C" void FUN_003c66bc();
extern "C" void FUN_00100094(void* dest, unsigned int size, void (*func)(), void* arg);

struct NodeHolder_3891f4 {
    int unknown0[2];
    SceneNode* node;
};

extern "C" void FUN_003891f4(NodeHolder_3891f4* holder, void* arg) {
    unsigned char buffer[0x40];
    FUN_00100094(buffer, 0x40, FUN_003c66bc, arg);
    FUN_0013cbe0(holder->node, buffer, 1, 0);
}
