#include "unsorted/LibraryCallees.h"
struct RootHolder_3ddf50 {
    unsigned int unknown0[2];
    SceneNode* root;
};
struct VTable_3ddf50 {
    unsigned int unknown[14]; // 0x38 = 56 = 14*4
    void (*callback)(SceneNode* node, int value);
};

struct Context_3ddf50 {
    unsigned int unknown0;
    RootHolder_3ddf50* holder;
};

extern "C" void FUN_003ddf50(Context_3ddf50* ctx, int value) {
    SceneNode* node = FUN_0013cc5c(ctx->holder->root, 0xb959330u, ctx->holder->root->group);
    VTable_3ddf50* vtable = *(VTable_3ddf50**)node;
    vtable->callback(node, value);
    node = FUN_0013cc5c(ctx->holder->root, 0x6ec21e35u, ctx->holder->root->group);
    if (node == 0) return;
    vtable = *(VTable_3ddf50**)node;
    vtable->callback(node, value ^ 1);
}
