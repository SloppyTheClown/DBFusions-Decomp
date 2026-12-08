#include "unsorted/LibraryCallees.h"

extern "C" Heap* FUN_00111e78(void);
extern "C" void* FUN_00504948(void* ptr);

extern "C" void* DAT_006fd7e8;

extern "C" void FUN_00503274(void) {
    if (DAT_006fd7e8 == 0) {
        Heap* heap = FUN_00111e78();
        void* ptr = operator new(0x4780, heap);
        DAT_006fd7e8 = FUN_00504948(ptr);
    }
}
