#include "unsorted/LibraryCallees.h"

// 0x41F1A0: lazy init — if the global is unset, allocate a 0x7E98-byte object
// from the heap and store the result of FUN_00421b44 into the global.

extern "C" int FUN_00421b44(void* obj, Heap* heap);

extern "C" int DAT_006fc140;

extern "C" void FUN_0041f1a0(Heap* heap) {
    if (DAT_006fc140 == 0) {
        void* obj = operator new(0x7e98, heap);
        DAT_006fc140 = FUN_00421b44(obj, heap);
    }
}
