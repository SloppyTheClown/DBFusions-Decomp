// Same code as FUN_0054ec44 (src/unsorted/functions/0054/FUN_0054ec44.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x550480: allocates a 0x254-byte object (size from the retail listing) on
// the owner's heap, initialises it with 0x54E5D8 (likely the base
// constructor), then sets its first word to 0x6DF9D4 (likely the derived
// class's vtable). Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Owner54EC44 {
    unsigned char unknown0[0x14];
    Heap* heap;  // +0x14
};

extern "C" void* FUN_0054e5d8(void* object, Owner54EC44* owner);
extern "C" int DAT_006dfbd0;

extern "C" void* FUN_00550480(Owner54EC44* owner) {
    void* object = FUN_0054e5d8(operator new(0x254, owner->heap), owner);
    *(void**)object = &DAT_006dfbd0;
    return object;
}
