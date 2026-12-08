#include "unsorted/LibraryCallees.h"

struct AllocatedObject_004ac10c {
    const void* ptr;
    unsigned char field_04[0xa8];
    unsigned char field_ac[0xa8];
    unsigned char field_154[0x150];
};

struct GlobalState_004ac10c {
    void* unknown_00;
    AllocatedObject_004ac10c* object;
};

extern "C" GlobalState_004ac10c DAT_006fbf00;
extern "C" const unsigned char DAT_006dcdb4;

extern "C" void FUN_004ac10c(Heap* heap) {
    if (DAT_006fbf00.object == 0) {
        AllocatedObject_004ac10c* obj = (AllocatedObject_004ac10c*)operator new(0x2a4, heap);
        obj->ptr = &DAT_006dcdb4;
        FUN_00301e60(&obj->field_04, 0xa8);
        FUN_00301e60(&obj->field_ac, 0xa8);
        DAT_006fbf00.object = obj;
    }
}
