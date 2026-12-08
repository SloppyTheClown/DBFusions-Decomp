// 0x3E9548: stores the address of DAT_006dc210 into the first field of the
// object, calls FUN_003e8964, and returns the object.

extern "C" void* DAT_006dc210;

extern "C" void FUN_003e8964(void* obj);

struct Obj_3e9548 {
    void* field_00;
};

extern "C" Obj_3e9548* FUN_003e9548(Obj_3e9548* obj) {
    obj->field_00 = &DAT_006dc210;
    FUN_003e8964(obj);
    return obj;
}
