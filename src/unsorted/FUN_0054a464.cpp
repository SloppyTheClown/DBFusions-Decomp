#include "unsorted/LibraryCallees.h"

extern "C" void* FUN_0054e5d8(void* obj, void* param);

extern "C" void* DAT_006df680;

struct Param_54a464 {
    unsigned char unknown0[0x14];
    Heap* heap;
    unsigned char unknown18[0x254 - 0x18];
    int field254;
    int field258;
};

struct Obj_54a464 {
    void** field0;
    char unknown_04[0x254 - 0x4];
    int field254;
    int field258;
};

extern "C" void FUN_0054a464(Param_54a464* param) {
    void* obj = operator new(0x25c, param->heap);
    Obj_54a464* result = (Obj_54a464*)FUN_0054e5d8(obj, param);
    result->field0 = &DAT_006df680;
    result->field254 = param->field254;
    result->field258 = param->field258;
}
