#include "unsorted/LibraryCallees.h"

struct Out_3ce654 {
    int unknown0; // +0x0
    void* node;   // +0x4
    SceneNode* a; // +0x8
    SceneNode* b; // +0xc
    SceneNode* c; // +0x10
    SceneNode* d; // +0x14
    SceneNode* e; // +0x18
};

struct In_3ce654 {
    int unknown0[2]; // +0x0
    SceneNode* root; // +0x8
};

extern "C" void FUN_003ce654(Out_3ce654* out, In_3ce654* in) {
    out->node = in;
    out->a = FUN_0013cc5c(in->root, 0xb9fe731e, in->root->group);
    out->b = FUN_0013cc5c(in->root, 0x91862ab7, in->root->group);
    out->c = FUN_0013cc5c(in->root, 0x63ea58ee, in->root->group);
    out->d = FUN_0013cc5c(in->root, 0xe9a807a7, in->root->group);
    out->e = FUN_0013cc5c(in->root, 0xc8eb8654, in->root->group);
}
