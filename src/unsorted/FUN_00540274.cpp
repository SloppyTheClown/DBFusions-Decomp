// 0x540274: allocates a 0x7B8-byte object (size from the retail listing) on
// the owner's heap and initialises it with 0x5419C4 (likely its constructor).
// Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Owner540274 {
    unsigned char unknown0[0x14];
    Heap* heap;  // +0x14
};

extern "C" void FUN_005419c4(void* object, Owner540274* owner);

extern "C" void FUN_00540274(Owner540274* owner) {
    void* object = operator new(0x7B8, owner->heap);
    FUN_005419c4(object, owner);
}
