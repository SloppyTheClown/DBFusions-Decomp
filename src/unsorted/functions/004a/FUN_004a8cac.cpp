#include "unsorted/LibraryCallees.h"

// 0x4A8CAC: lazily allocate a 0x9C8-byte object from the heap and initialize
// it via FUN_004a8dd8; the result is cached in the global DAT_006fbef8.

extern "C" int DAT_006fbef8;

extern "C" int FUN_004a8dd8(void* object, Heap* heap);

extern "C" void FUN_004a8cac(Heap* heap) {
    if (DAT_006fbef8 == 0) {
        void* object = operator new(0x9c8, heap);
        DAT_006fbef8 = FUN_004a8dd8(object, heap);
    }
}
