// Hand-matched (Opus 2026-11-29). 0x396AD0: finds the child scene node with name
// hash 0xB6B28D4F (retail pool word) in the holder's root node and calls that
// node's virtual at vtable +0x38 (slot 14) with `value`. Same code as 0x396D90
// (other hash). SceneNode in LibraryCallees.h models only the fields 0x13CC5C
// reads; its vtable pointer at +0 lives in that unknown area, so the node is
// viewed through SceneNodeObject396 for the call. Slots 0-13 only fix the offset.
#include "unsorted/LibraryCallees.h"

struct SceneNodeObject396 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void SetValue(int value); // vtable +0x38
};

struct NodeHolder396 {
    int unknown0[2];
    SceneNode* root;               // +0x08
};

struct Owner396AD0 {
    int unknown0;
    NodeHolder396* holder;         // +0x04
};

extern "C" void FUN_00396ad0(Owner396AD0* self, int value) {
    SceneNode* node = FindSceneNode(self->holder->root, 0xB6B28D4Fu);
    reinterpret_cast<SceneNodeObject396*>(node)->SetValue(value);
}

// 0x396D90: same as above with name hash 0x535EB1E1 (retail pool word).
extern "C" void FUN_00396d90(Owner396AD0* self, int value) {
    SceneNode* node = FindSceneNode(self->holder->root, 0x535EB1E1u);
    reinterpret_cast<SceneNodeObject396*>(node)->SetValue(value);
}