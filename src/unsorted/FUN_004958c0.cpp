#include "unsorted/LibraryCallees.h"

struct GlobalBlock_4958c0 {
    int unknown0;
    void* field4;
};

extern "C" GlobalBlock_4958c0 DAT_006fbd30;

extern "C" void* FUN_0049a058(void* obj, Heap* heap);

extern "C" void FUN_004958c0(Heap* heap) {
    if (DAT_006fbd30.field4 == 0) {
        void* obj = operator new(0xf154, heap);
        DAT_006fbd30.field4 = FUN_0049a058(obj, heap);
    }
}
