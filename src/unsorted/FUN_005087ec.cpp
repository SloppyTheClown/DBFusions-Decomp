#include "unsorted/LibraryCallees.h"

// 0x5087EC: lazily allocate a 0x7b0-byte object from the heap and register
// it (FUN_00508b54), storing the result in the global at DAT_006fd7f0 + 4.
// The global is only initialized once; later calls just fall through.

extern "C" void* FUN_00508b54(void* object, Heap* heap);

extern "C" struct Global006fd7f0 {
    int unknown0;
    void* ptr;
} DAT_006fd7f0;

extern "C" void FUN_005087ec(Heap* heap) {
    if (DAT_006fd7f0.ptr == 0) {
        void* object = operator new(0x7b0, heap);
        DAT_006fd7f0.ptr = FUN_00508b54(object, heap);
    }
}
