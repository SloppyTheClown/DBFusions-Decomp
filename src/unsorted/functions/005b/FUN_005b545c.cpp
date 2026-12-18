// Same code as FUN_0038aef0 (src/unsorted/functions/0038/FUN_0038aef0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5B545C: if the pointer at +0x08 is set, hand it to FUN_001a2750 and
// then clear the field.
struct Obj_5b545c {
    int unknown_00;
    int unknown_04;
    void* field_08;
};

extern "C" void FUN_001a2750(void* ptr);

extern "C" void FUN_005b545c(Obj_5b545c* obj) {
    if (obj->field_08 != 0) {
        FUN_001a2750(obj->field_08);
        obj->field_08 = 0;
    }
}
