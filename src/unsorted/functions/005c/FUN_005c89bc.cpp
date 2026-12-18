// Same code as FUN_003e9520 (src/unsorted/functions/003e/FUN_003e9520.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5C89BC: stores the address of DAT_006d41bc into the first field of the
// object, calls FUN_0012e020, then tail-calls FUN_00179844 with the object.

extern "C" int DAT_006d41bc;

extern "C" void FUN_0012e020(void* p);
extern "C" void FUN_00179844(void* p);

struct Object {
    int* field_00;  // +0x00, holds the address of DAT_006d41bc
};

extern "C" void FUN_005c89bc(Object* obj) {
    obj->field_00 = &DAT_006d41bc;
    FUN_0012e020(obj);
    return FUN_00179844(obj);
}
