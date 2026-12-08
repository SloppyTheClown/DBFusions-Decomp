#include "unsorted/LibraryCallees.h"

extern "C" int FUN_00398a38(void* obj, void* param_1, Heap* heap);

extern "C" int DAT_006fdc24;

extern "C" void FUN_00397d4c(void* param_1, Heap* heap) {
    if (DAT_006fdc24 == 0) {
        void* obj = operator new(0x895c, heap);
        DAT_006fdc24 = FUN_00398a38(obj, param_1, heap);
    }
}
