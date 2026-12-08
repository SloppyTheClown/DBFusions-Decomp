// 0x38735C: allocates a 0x134-byte object (size from the retail listing) on
// the owner's heap and initialises it with 0x5118C0, which also gets the heap.
// The second argument is unused. Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Owner38735C {
    unsigned char unknown0[0x4];
    Heap* heap;  // +0x4
};

extern "C" void FUN_005118c0(void* object, int value, Heap* heap);

extern "C" void* FUN_0038735c(Owner38735C* owner, int unused, int value) {
    void* object = operator new(0x134, owner->heap);
    FUN_005118c0(object, value, owner->heap);
    return object;
}
