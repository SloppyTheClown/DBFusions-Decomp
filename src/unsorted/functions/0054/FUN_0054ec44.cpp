// 0x54EC44: allocates a 0x254-byte object (size from the retail listing) on
// the owner's heap, initialises it with 0x54E5D8 (likely the base
// constructor), then sets its first word to 0x6DF9D4 (likely the derived
// class's vtable). Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Owner54EC44 {
    unsigned char unknown0[0x14];
    Heap* heap;  // +0x14
};

extern "C" void* FUN_0054e5d8(void* object, Owner54EC44* owner);
extern "C" int DAT_006df9d4;

extern "C" void* FUN_0054ec44(Owner54EC44* owner) {
    void* object = FUN_0054e5d8(operator new(0x254, owner->heap), owner);
    *(void**)object = &DAT_006df9d4;
    return object;
}
