// 0x56986C: releases the pointer at +0x100 and clears the field.
struct Obj_56986c {
    int unknown_00[64];
    void* field_100;
};

extern "C" void FUN_00512920(void* p);

extern "C" void FUN_0056986c(Obj_56986c* obj) {
    if (obj->field_100 != 0) {
        FUN_00512920(obj->field_100);
    }
    obj->field_100 = 0;
}
