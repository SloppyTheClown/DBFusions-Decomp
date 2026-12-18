#include "unsorted/LibraryCallees.h"

extern "C" int DAT_006df3f0;

struct InputObject_546210 {
    unsigned char unknown_00[0x14];
    Heap* heap;
    unsigned char unknown_18[0x1a8 - 0x18];
    int field_1a8;
    int field_1ac;
    int field_1b0;
};

struct ResultObject_546210 {
    void* field_00;
    unsigned char unknown_04[0x1a8 - 0x04];
    int field_1a8;
    int field_1ac;
    int field_1b0;
};

extern "C" void* FUN_0053c368(void* allocated, InputObject_546210* obj);

extern "C" void FUN_00546210(InputObject_546210* obj) {
    Heap* heap = obj->heap;
    void* allocated = operator new(0x1b4, heap);
    ResultObject_546210* result = (ResultObject_546210*)FUN_0053c368(allocated, obj);
    result->field_00 = &DAT_006df3f0;
    result->field_1a8 = obj->field_1a8;
    result->field_1ac = obj->field_1ac;
    result->field_1b0 = obj->field_1b0;
}
