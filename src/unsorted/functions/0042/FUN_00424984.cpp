// 0x424984: allocates a 0xC48-byte object (size from the retail listing),
// initialises it with 0x42A48C and stores it at +0x1C of the global at
// 0x6FC1B4. Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Global6FC1B4 {
    unsigned char unknown0[0x1C];
    void* object1C;  // +0x1C
};

extern "C" Global6FC1B4 DAT_006fc1b4;
extern "C" void* FUN_0042a48c(void* object, Heap* heap);

extern "C" void FUN_00424984(Heap* heap) {
    DAT_006fc1b4.object1C = FUN_0042a48c(operator new(0xC48, heap), heap);
}
