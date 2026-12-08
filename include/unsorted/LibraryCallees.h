// Prototypes for library functions that many game functions call
// (failure cluster R3, 2026-11-25). What each one does is from its retail
// listing; names stay FUN_<address> until the library is identified.
#ifndef UNSORTED_LIBRARYCALLEES_H
#define UNSORTED_LIBRARYCALLEES_H

struct Heap;
struct SceneNode;
namespace std { class bad_alloc; }

// 0x12ADF0: allocate `size` bytes from `heap` with the default alignment (the
// word at 0x6FECDC + 4), via the heap allocator 0x157214. Declared throwing,
// like the original: with --force_new_nothrow a new-expression on a
// non-throwing operator new gets a null check, and retail callers have none
// (0x4BA024 matches only with this exception spec).
void* operator new(unsigned int size, Heap* heap) throw(std::bad_alloc);

extern "C" {

// 0x13CC5C: depth-first search of a node tree. A node matches when its group
// (+0x64) equals `group` and its name hash (+0x58) equals `nameHash`; a node
// whose group differs is searched into only if its group is -1. Children are
// linked through +0x8 (first child) and +0xC (next sibling); both links point
// 4 bytes into the node. Returns 0 when nothing matches. Callers pass the
// root's own group.
SceneNode* FUN_0013cc5c(SceneNode* root, unsigned int nameHash, int group);

// 0x301E60: zero `size` bytes at word-aligned `dest` (RVCT __rt_memclr_w
// shape: stm of four zero registers, then the tail).
void FUN_00301e60(void* dest, unsigned int size);

// 0x501E54: the owner's heap: `owner->m40 >= 0 ? &owner->m44 : default heap`.
// Lazy singletons fall back to the heap at 0x6FECDC when it returns 0 (or owner is 0).
Heap* FUN_00501e54(void* owner);

}

// The fields of a node that 0x13CC5C reads.
struct SceneNode {
    unsigned char unknown0[0x58];
    unsigned int nameHash;   // +0x58
    unsigned char unknown5C[0x8];
    int group;               // +0x64
};

// Find the child of `root` called `nameHash` in root's own group.
inline SceneNode* FindSceneNode(SceneNode* root, unsigned int nameHash) {
    return FUN_0013cc5c(root, nameHash, root->group);
}

// Allocate a T from `heap` and zero it (no constructor run).
template <class T> inline T* NewZeroed(Heap* heap) {
    T* object = (T*)operator new(sizeof(T), heap);
    FUN_00301e60(object, sizeof(T));
    return object;
}

#endif
