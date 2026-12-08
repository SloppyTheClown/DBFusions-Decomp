#include "unsorted/LibraryCallees.h"

extern "C" int FUN_004057b0(void* object, Heap* heap);

extern "C" int DAT_006fd810;

extern "C" void FUN_004051cc(Heap* heap) {
    if (DAT_006fd810 == 0) {
        void* object = operator new(0x1a0, heap);
        DAT_006fd810 = FUN_004057b0(object, heap);
    }
}
