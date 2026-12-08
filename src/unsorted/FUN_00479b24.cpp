#include "unsorted/LibraryCallees.h"

extern "C" int FUN_0047b2d4(void* obj, Heap* heap);

extern "C" int DAT_006fd92c;

extern "C" void FUN_00479b24(Heap* heap) {
    if (DAT_006fd92c == 0) {
        void* obj = operator new(0x44, heap);
        DAT_006fd92c = FUN_0047b2d4(obj, heap);
    }
}
