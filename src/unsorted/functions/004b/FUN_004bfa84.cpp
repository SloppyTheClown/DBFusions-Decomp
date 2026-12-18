#include "unsorted/LibraryCallees.h"

// 0x4BFA84: lazily build the global object: if DAT_006fbf84 is still 0,
// allocate 0x100 bytes from the heap, run FUN_004c20c4 on it, and store the
// result in the global. Otherwise return immediately.

extern "C" int FUN_004c20c4(void* object, Heap* heap);

extern "C" int DAT_006fbf84;

extern "C" void FUN_004bfa84(Heap* heap) {
    if (DAT_006fbf84 == 0) {
        void* object = operator new(0x100, heap);
        DAT_006fbf84 = FUN_004c20c4(object, heap);
    }
}
