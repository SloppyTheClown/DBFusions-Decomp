#include "unsorted/LibraryCallees.h"

extern "C" void* FUN_0053c368(void* object, void* param);

extern "C" void* DAT_006df54c;

struct ParamObject_549158 {
    unsigned char unknown_00[0x14];
    Heap* heap;                          // +0x14
    unsigned char unknown_18[0x1a8 - 0x18];
    void* field_1a8;                     // +0x1a8
};

struct ResultObject_549158 {
    void* field_00;                      // +0x00
    unsigned char unknown_04[0x1a8 - 0x04];
    void* field_1a8;                     // +0x1a8
};

extern "C" void FUN_00549158(ParamObject_549158* param) {
    void* newObj = operator new(0x1ac, param->heap);
    ResultObject_549158* result = (ResultObject_549158*)FUN_0053c368(newObj, param);
    result->field_00 = &DAT_006df54c;
    result->field_1a8 = param->field_1a8;
}
