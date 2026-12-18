// 0x38AEF0: if the pointer at +0x08 is set, hand it to FUN_004f863c and
// then clear the field.
struct Obj_38aef0 {
    int unknown_00;
    int unknown_04;
    void* field_08;
};

extern "C" void FUN_004f863c(void* ptr);

extern "C" void FUN_0038aef0(Obj_38aef0* obj) {
    if (obj->field_08 != 0) {
        FUN_004f863c(obj->field_08);
        obj->field_08 = 0;
    }
}
