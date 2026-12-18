// 0x3E9520: stores the address of DAT_006dc210 into the first field of the
// object, calls FUN_003e8964, then tail-calls FUN_0030089c with the object.

extern "C" int DAT_006dc210;

extern "C" void FUN_003e8964(void* p);
extern "C" void FUN_0030089c(void* p);

struct Object {
    int* field_00;  // +0x00, holds the address of DAT_006dc210
};

extern "C" void FUN_003e9520(Object* obj) {
    obj->field_00 = &DAT_006dc210;
    FUN_003e8964(obj);
    return FUN_0030089c(obj);
}
