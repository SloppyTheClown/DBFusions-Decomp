// Same code as FUN_003e9520 (src/unsorted/functions/003e/FUN_003e9520.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x570FBC: stores the address of DAT_006e025c into the first field of the
// object, calls FUN_00570240, then tail-calls FUN_005702f0 with the object.

extern "C" int DAT_006e025c;

extern "C" void FUN_00570240(void* p);
extern "C" void FUN_005702f0(void* p);

struct Object {
    int* field_00;  // +0x00, holds the address of DAT_006e025c
};

extern "C" void FUN_00570fbc(Object* obj) {
    obj->field_00 = &DAT_006e025c;
    FUN_00570240(obj);
    return FUN_005702f0(obj);
}
